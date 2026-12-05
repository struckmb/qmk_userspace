#include "struckmb.h"

// draculad specific wrapper
#define DRACULAD_MAP(...) LAYOUT(__VA_ARGS__)

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = { //

    [_NOTED] = DRACULAD_MAP(        //
        NOTED_L5_TOP, NOTED_R5_TOP, //
        NOTED_L5_MID, NOTED_R5_MID, //
        NOTED_L5_BOT, NOTED_R5_BOT, //
        KC_MUTE, KC_MPLY,           // Encoders
        BASE_L3_TMB, KC_NO, BASE_RI_TMB),

#ifndef QWERTY_DISABLED
    [_QWERT] = DRACULAD_MAP(        //
        QWERT_L5_TOP, QWERT_R5_TOP, //
        QWERT_L5_MID, QWERT_R5_MID, //
        QWERT_L5_BOT, QWERT_R5_BOT, //
        KC_MUTE, KC_MPLY,           // Encoders
        BASE_L3_TMB, KC_NO, BASE_RI_TMB),
#endif

    [_NAVI] = DRACULAD_MAP(       //
        NAVI_L5_TOP, NAVI_R5_TOP, //
        NAVI_L5_MID, NAVI_R5_MID, //
        NAVI_L5_BOT, NAVI_R5_BOT, //
        KC_TRNS, KC_TRNS,         // Encoders
        NAVI_L3_TMB, KC_TRNS, NAVI_RI_TMB),

    [_NUMS] = DRACULAD_MAP(       //
        NUMS_L5_TOP, NUMS_R5_TOP, //
        NUMS_L5_MID, NUMS_R5_MID, //
        NUMS_L5_BOT, NUMS_R5_BOT, //
        KC_TRNS, KC_TRNS,         // Encoders
        NUMS_L3_TMB, KC_TRNS, NUMS_RI_TMB),

    [_PNTR] = DRACULAD_MAP(       //
        PNTR_L5_TOP, PNTR_R5_TOP, //
        PNTR_L5_MID, PNTR_R5_MID, //
        PNTR_L5_BOT, PNTR_R5_BOT, //
        KC_TRNS, KC_TRNS,         // Encoders
        PNTR_L3_TMB, KC_TRNS, PNTR_RI_TMB),

    [_SYMB] = DRACULAD_MAP(       //
        SYMB_L5_TOP, SYMB_R5_TOP, //
        SYMB_L5_MID, SYMB_R5_MID, //
        SYMB_L5_BOT, SYMB_R5_BOT, //
        KC_TRNS, KC_TRNS,         // Encoders
        SYMB_L3_TMB, KC_TRNS, SYMB_RI_TMB),

    [_CONF] = DRACULAD_MAP(       //
        CONF_L5_TOP, CONF_R5_TOP, //
        CONF_L5_MID, CONF_R5_MID, //
        CONF_L5_BOT, CONF_R5_BOT, //
        KC_TRNS, KC_TRNS,         // Encoders
        CONF_L3_TMB, KC_TRNS, CONF_RI_TMB)

};
