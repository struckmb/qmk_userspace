#include "struckmb.h"

#define CANTOR_MAP(...) LAYOUT_split_3x6_3(__VA_ARGS__)

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

    [_NOTED] = CANTOR_MAP(        //
        NOTED_L_TOP, NOTED_R_TOP, //
        NOTED_L_MID, NOTED_R_MID, //
        NOTED_L_BOT, NOTED_R_BOT, //
        BASE_L3_TMB, BASE_R3_TMB),

    [_QWERT] = CANTOR_MAP(        //
        QWERT_L_TOP, QWERT_R_TOP, //
        QWERT_L_MID, QWERT_R_MID, //
        QWERT_L_BOT, QWERT_R_BOT, //
        BASE_L3_TMB, BASE_R3_TMB),

    [_NAVI] = CANTOR_MAP(       //
        NAVI_L_TOP, NAVI_R_TOP, //
        NAVI_L_MID, NAVI_R_MID, //
        NAVI_L_BOT, NAVI_R_BOT, //
        NAVI_L3_TMB, NAVI_R3_TMB),

    [_NUMS] = CANTOR_MAP(       //
        NUMS_L_TOP, NUMS_R_TOP, //
        NUMS_L_MID, NUMS_R_MID, //
        NUMS_L_BOT, NUMS_R_BOT, //
        NUMS_L3_TMB, NUMS_R3_TMB),

#if defined(MOUSEKEY_ENABLE) || defined(POINTING_DEVICE_ENABLE)
    [_PNTR] = CANTOR_MAP(       //
        PNTR_L_TOP, PNTR_R_TOP, //
        PNTR_L_MID, PNTR_R_MID, //
        PNTR_L_BOT, PNTR_R_BOT, //
        PNTR_L3_TMB, PNTR_R3_TMB),
#endif

    [_SYMB] = CANTOR_MAP(       //
        SYMB_L_TOP, SYMB_R_TOP, //
        SYMB_L_MID, SYMB_R_MID, //
        SYMB_L_BOT, SYMB_R_BOT, //
        SYMB_L3_TMB, SYMB_R3_TMB),

    [_CONF] = CANTOR_MAP(       //
        CONF_L_TOP, CONF_R_TOP, //
        CONF_L_MID, CONF_R_MID, //
        CONF_L_BOT, CONF_R_BOT, //
        CONF_L3_TMB, CONF_R3_TMB)};
