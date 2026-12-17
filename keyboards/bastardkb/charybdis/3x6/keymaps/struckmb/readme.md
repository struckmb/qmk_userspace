# Charybdis Mini (3x6) keymap

Handedness is stored per half. Flash each controller with its matching side:
`./mmb -f -l charybdis` for the left half and `./mmb -f -r charybdis` for the
right half.

The POINTER layer is altered to meet charybdis' needs and special keys.
Hold a `PTR(...)` key on a base layer to activate it; tapping sends the letter:

## Pointer (Mouse, only if enabled)

* CSC: CTL(/GUI)+Shift+Click

```
 (⌥)│   │SD-│DD-│DD+│SD+          │Snp│Drg│DrT│   │(⌥)
 ─── ───┼───┼───┼───┼───       ───┼───┼───┼───┼─── ───
 (⌃)│Bt4│DrT│Drg│Snp│Bt5       Meh│Sft│ ⌃ │ ⌥ │ ⌘ │(⌃)
 ─── ───┼───┼───┼───┼───       ───┼───┼───┼───┼─── ───
 (⌘)│Tb←│Cut│Cpy│Pst│             │   │CSC│AGr│Tb→│(⌘)
              ┌───┬───┬───┐ ┌───┬───┐
              │CSC│Bt1│Bt2│ │Bt3│Bt1│
              └───┴───┴───┘ └───┴─⇧─┘
```

(all the rest is like my [standard layout](/README.md):)
