#pragma once

#include_next "config.h"

#define QWERTY_DISABLED

// ==================================================================================
// GENERAL SPLIT & OLED SETTINGS (Immer aktiv, wenn das Display läuft)
// ==================================================================================
#ifdef OLED_ENABLE
// Aktiviert das vertikale Display-Profil im Userspace
#    define OLED_LAYOUT_VERTICAL

// Zwingend erforderlich, damit der Slave die Tastenanschläge für Bongo Cat sieht!
#    define SPLIT_TRANSPORT_MIRROR

// Font-Dimensionen für das vertikale Layout
#    define OLED_FONT_WIDTH 6
#    define OLED_FONT_HEIGHT 8
#endif

// ==================================================================================
// TRACKBALL / POINTING DEVICE SETTINGS (Nur aktiv, wenn in rules.mk eingeschaltet)
// ==================================================================================
#ifdef POINTING_DEVICE_ENABLE
#    define SPLIT_POINTING_ENABLE
#    define PIMORONI_TRACKBALL_SCALE 5
#    define PIMORONI_TRACKBALL_ADDRESS 0x0A
#    define POINTING_DEVICE_RIGHT
// #    define POINTING_DEVICE_COMBINED
// #    define POINTING_DEVICE_ROTATION_90
// #    define POINTING_DEVICE_ROTATION_180
#    define POINTING_DEVICE_ROTATION_270
#endif

#ifdef RGBLIGHT_ENABLE
#    define RGBLIGHT_EFFECT_BREATHING
#    define RGBLIGHT_DEFAULT_ON true
#    define RGBLIGHT_DEFAULT_HUE 0
#    define RGBLIGHT_DEFAULT_SAT 255
#    define RGBLIGHT_DEFAULT_VAL 200
#    define RGBLIGHT_DEFAULT_MODE RGBLIGHT_MODE_STATIC_LIGHT
// #    define RGBLIGHT_EFFECT_RAINBOW_MOOD
// #    define RGBLIGHT_EFFECT_RAINBOW_SWIRL
// #    define RGBLIGHT_EFFECT_SNAKE
// #    define RGBLIGHT_EFFECT_KNIGHT
// #    define RGBLIGHT_EFFECT_CHRISTMAS
#    define RGBLIGHT_EFFECT_STATIC_GRADIENT
// #    define RGBLIGHT_EFFECT_ALTERNATING
// #    define RGBLIGHT_EFFECT_TWINKLE
// #    define RGBLIGHT_HUE_STEP 8
// #    define RGBLIGHT_SAT_STEP 8
// #    define RGBLIGHT_VAL_STEP 8
// #    ifndef RGBLIGHT_LIMIT_VAL
// #        define RGBLIGHT_LIMIT_VAL 150
// #    endif
#endif
