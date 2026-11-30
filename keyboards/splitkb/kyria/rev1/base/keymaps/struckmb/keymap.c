#include "struckmb.h"

#define KYRIA_MAP(...) LAYOUT(__VA_ARGS__)

#define KYRIA_THUMBS(l, r) KC_TRNS, l, KC_TRNS, KC_TRNS, r, KC_TRNS

#define KYRIA_BASE_EXTRAS(l, r) l, DE_LBRC, KC_CAPS, MO(_NUMS), DE_RBRC, r
#define KYRIA_FUNC_EXTRAS(l, r) l, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, r

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

    [_NOTED] = KYRIA_MAP(                            //
        NOTED_L_TOP, NOTED_R_TOP,                    //
        NOTED_L_MID, NOTED_R_MID,                    //
        KYRIA_BASE_EXTRAS(NOTED_L_BOT, NOTED_R_BOT), //
        KYRIA_THUMBS(BASE_L3_TMB, BASE_R3_TMB)),

#ifndef QWERTY_DISABLED
    [_QWERT] = KYRIA_MAP(                            //
        QWERT_L_TOP, QWERT_R_TOP,                    //
        QWERT_L_MID, QWERT_R_MID,                    //
        KYRIA_BASE_EXTRAS(QWERT_L_BOT, QWERT_R_BOT), //
        KYRIA_THUMBS(BASE_L3_TMB, BASE_R3_TMB)),
#endif

    [_NAVI] = KYRIA_MAP(                           //
        NAVI_L_TOP, NAVI_R_TOP,                    //
        NAVI_L_MID, NAVI_R_MID,                    //
        KYRIA_FUNC_EXTRAS(NAVI_L_BOT, NAVI_R_BOT), //
        KYRIA_THUMBS(NAVI_L3_TMB, NAVI_R3_TMB)),

    [_NUMS] = KYRIA_MAP(                           //
        NUMS_L_TOP, NUMS_R_TOP,                    //
        NUMS_L_MID, NUMS_R_MID,                    //
        KYRIA_FUNC_EXTRAS(NUMS_L_BOT, NUMS_R_BOT), //
        KYRIA_THUMBS(NUMS_L3_TMB, NUMS_R3_TMB)),

    [_SYMB] = KYRIA_MAP(                           //
        SYMB_L_TOP, SYMB_R_TOP,                    //
        SYMB_L_MID, SYMB_R_MID,                    //
        KYRIA_FUNC_EXTRAS(SYMB_L_BOT, SYMB_R_BOT), //
        KYRIA_THUMBS(SYMB_L3_TMB, SYMB_R3_TMB)),

    [_CONF] = KYRIA_MAP(                           //
        CONF_L_TOP, CONF_R_TOP,                    //
        CONF_L_MID, CONF_R_MID,                    //
        KYRIA_FUNC_EXTRAS(CONF_L_BOT, CONF_R_BOT), //
        KYRIA_THUMBS(CONF_L3_TMB, CONF_R3_TMB))};

#ifdef ENCODER_ENABLE
bool encoder_update_user(uint8_t index, bool clockwise) {
    if (index == 0) {
        tap_code(clockwise ? KC_VOLU : KC_VOLD);
    } else if (index == 1) {
        tap_code(clockwise ? KC_PGDN : KC_PGUP);
    }
    return false;
}
#endif
