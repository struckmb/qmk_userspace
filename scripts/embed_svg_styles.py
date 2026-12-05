#!/usr/bin/env python3
"""Embed images/layout.css into every SVG so README previews stay self-contained."""

import argparse
import re
import sys
from pathlib import Path


ROOT = Path(__file__).resolve().parents[1]
IMAGES = ROOT / "images"
STYLESHEET = IMAGES / "layout.css"
STYLE_BLOCK = re.compile(r"  <style>\n.*?  </style>", re.DOTALL)


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument(
        "--check",
        action="store_true",
        help="fail if an SVG does not contain the current shared stylesheet",
    )
    args = parser.parse_args()

    css = STYLESHEET.read_text(encoding="utf-8").strip()
    style = "  <style>\n" + "\n".join(
        f"    {line}" if line else "" for line in css.splitlines()
    ) + "\n  </style>"
    stale = []

    for svg in sorted(IMAGES.glob("*.svg")):
        contents = svg.read_text(encoding="utf-8")
        blocks = list(STYLE_BLOCK.finditer(contents))
        if len(blocks) != 1:
            raise ValueError(f"{svg.relative_to(ROOT)} must contain exactly one style block")

        updated = STYLE_BLOCK.sub(lambda _: style, contents, count=1)
        if updated == contents:
            continue
        if args.check:
            stale.append(svg.relative_to(ROOT))
        else:
            svg.write_text(updated, encoding="utf-8")

    if stale:
        print("SVG styles need updating: " + ", ".join(map(str, stale)), file=sys.stderr)
        return 1
    print(f"SVG styles are synchronized in {len(list(IMAGES.glob('*.svg')))} files.")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
