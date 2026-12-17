# Layout-Übersicht

Die Grafiken zeigen Haupt- und Daumentasten in einer allgemeinen,
geteilten Anordnung. Orange, gestrichelte Tasten markieren optionale äußere
Spalten und optionale dritte Daumentasten. Auf allen Ebenen liegt die
optionale Daumentaste außen.
Fehlt sie an der Tastatur, entfällt sie; die übrigen Tasten werden nicht
verschoben. Grau gestrichelte Tasten sind entweder unbelegt (`KC_NO`) oder
transparent (`KC_TRNS`); die Beschriftung in der Grafik unterscheidet beides.

`DE_*`-Keycodes bezeichnen Tasten des deutschen QWERTZ-Layouts. Die Darstellung
unten zeigt die ausgegebenen Zeichen bzw. Funktionen; Modifikatortasten bei
Tap-Hold-Belegungen sind zusätzlich erklärt.
Die gemeinsamen SVG-Styles liegen in `images/layout.css`; nach Änderungen
aktualisiert `python3 scripts/embed_svg_styles.py` die eingebetteten Styles.

## Grundebenen

`NOTED` und `QWERT` sind die beiden auswählbaren Grundebenen. Die aktive
Grundebene bleibt über einen Neustart hinweg gespeichert.

### NOTED

![NOTED-Ebene mit Haupt- und Daumentasten](images/noted.svg)

### QWERT

![QWERT-Ebene mit Haupt- und Daumentasten](images/qwert.svg)

In der mittleren Reihe sind pro Hand vier Tasten zugleich Modifikatortasten:
links GUI, Alt, Shift und Ctrl, rechts Ctrl, Shift, Alt und GUI. Beim Tippen
senden sie weiterhin den jeweiligen Buchstaben. Die linke Daumentaste mit
Enter sendet beim Halten Ctrl (mit aktivierter OS-Erkennung unter macOS/iOS
stattdessen GUI). Mit `COMBO_ENABLE` sind die
mit `**` markierten Mitteltasten als `LT(SYMB, Taste)` konfiguriert; sonst
senden sie nur den Buchstaben. Zusätzliche Buchstabenkombinationen sind in der
NOTED-Ebene L+F → J und R+H → ß, in der QWERT-Ebene O+P → Ü und L+Ö → Ä.

## Zusätzliche Ebenen

Diese Ebenen werden je nach Tastatur über die zugehörigen Daumentasten
aktiviert und verschwinden beim Loslassen.
Tastaturen mit Zeigegerät können zusätzlich die optionale `PNTR`-Ebene
bereitstellen.

### SYMB — Symbole

![SYMB-Ebene mit Haupt- und Daumentasten](images/symb.svg)

Mit `COMBO_ENABLE` sind zusätzlich `=`+`&` → `ſ` und `-`+`:` → `@`
konfiguriert.

### NAVI — Navigation und Satzzeichen

![NAVI-Ebene mit Haupt- und Daumentasten](images/navi.svg)

Die rechten Satzzeichentasten der mittleren Reihe geben beim Tippen `·`, `‚`,
`‘` und `’` aus. Gedrückt gehalten wirken sie als Ctrl, Shift, Alt bzw. GUI.

### NUMS — Zahlen und Funktionstasten

![NUMS-Ebene mit Haupt- und Daumentasten](images/nums.svg)

### PNTR — Zeigegerät (optional)

![PNTR-Ebene mit Zeigegeräte- und Maustasten](images/pntr.svg)

`PNTR` wird nur bereitgestellt, wenn die Firmware Mausunterstützung über
`MOUSEKEY_ENABLE` oder `POINTING_DEVICE_ENABLE` aktiviert und
`MOUSEKEY_DISABLE` nicht gesetzt hat. Die Ebene enthält
Trackball-/Maussteuerung, Maustasten und Modifikatortasten. Ihre konkrete
Belegung hängt von der jeweiligen Zeigegeräte-Konfiguration ab und ist nicht
für jede Tastatur Teil der Firmware.
Die Grafik zeigt die gemeinsame Userspace-Belegung; die Charybdis verwendet
eine tastaturspezifische PNTR-Belegung.

### CONF — Konfiguration

![CONF-Ebene mit Konfigurations- und Medientasten](images/conf.svg)

Die Konfigurationsebene bietet unter anderem RGB-Steuerung, Mediensteuerung,
das Löschen des EEPROMs und den Firmware-Bootloader. Die Tasten zum Wechseln
der Grundebene wählen NOTED oder QWERT dauerhaft aus. Ist `QWERTY_DISABLED`
gesetzt, führen beide Auswahlfelder zu NOTED.

## Daumenbelegungen

Die Daumengrafiken verwenden logische Positionen, keine verbindliche
Tastaturgeometrie. Zwei Daumentasten pro Seite sind als reguläre Positionen
gezeigt; die äußere dritte Taste ist optional für Tastaturen mit mindestens
drei Daumentasten auf der Seite. Die Positionen können je nach Layout fehlen
oder physisch anders angeordnet sein. Die Firmware ordnet die Funktionen den
vorhandenen Positionen der jeweiligen Tastatur zu.

## Schreibweise und Verhalten

- `LT(Ebene, Taste)`: Tippen sendet `Taste`; Halten aktiviert `Ebene`.
- `LGUI_T(X)`, `LALT_T(X)`, `LSFT_T(X)` und entsprechende rechte Varianten:
  Tippen sendet `X`; Halten aktiviert den jeweiligen Modifikator.
- `KC_TRNS` (transparent) lässt die darunterliegende Ebene durchscheinen;
  `KC_NO` hat keine Funktion.
- Die Taste zum Umschalten der Grundebene wechselt zwischen NOTED und QWERT
  und speichert die Auswahl dauerhaft.
