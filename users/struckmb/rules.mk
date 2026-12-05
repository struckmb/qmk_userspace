CAPS_WORD_ENABLE = yes
OS_DETECTION_ENABLE ?= yes

BOOTMAGIC_ENABLE = yes
INTROSPECTION_KEYMAP_C = $(USER_PATH)/struckmb.c
KEY_OVERRIDE_ENABLE ?= yes

# Erlaubt fortgeschrittene Hold-Tap-Filter-Regeln in der config.h
TAP_DANCE_ENABLE = no

# Optimiert die Firmware-Größe und entfernt ungenutzten Code
COMMAND_ENABLE = no
CONSOLE_ENABLE = no
GRAVE_ESC_ENABLE = no
MAGIC_ENABLE = no
SPACE_CADET_ENABLE = no

AVR_USE_MINIMAL_PRINTF = yes
LTO_ENABLE = yes
