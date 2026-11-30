#include "struckmb.h"

#define CHARYBDIS_MAP(...) LAYOUT(__VA_ARGS__)

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

    [_NOTED] = CHARYBDIS_MAP(     //
        NOTED_L_TOP, NOTED_R_TOP, //
        NOTED_L_MID, NOTED_R_MID, //
        NOTED_L_BOT, NOTED_R_BOT, //
        BASE_L3_TMB, BASE_R2_TMB),

    [_QWERT] = CHARYBDIS_MAP(     //
        QWERT_L_TOP, QWERT_R_TOP, //
        QWERT_L_MID, QWERT_R_MID, //
        QWERT_L_BOT, QWERT_R_BOT, //
        BASE_L3_TMB, BASE_R2_TMB),

    [_NAVI] = CHARYBDIS_MAP(    //
        NAVI_L_TOP, NAVI_R_TOP, //
        NAVI_L_MID, NAVI_R_MID, //
        NAVI_L_BOT, NAVI_R_BOT, //
        NAVI_L3_TMB, NAVI_R2_TMB),

    [_NUMS] = CHARYBDIS_MAP(    //
        NUMS_L_TOP, NUMS_R_TOP, //
        NUMS_L_MID, NUMS_R_MID, //
        NUMS_L_BOT, NUMS_R_BOT, //
        NUMS_L3_TMB, NUMS_R2_TMB),

#ifdef POINTING_DEVICE_ENABLE
#    define CHARYBDIS_EMPTY_ROW KC_2NO, KC_2NO, KC_2NO
    [_PNTR] = CHARYBDIS_MAP(                                //
        KC_2NO, KC_NO, S_D_MOD, DPI_MOD, KC_NO,             //
        CHARYBDIS_EMPTY_ROW,                                //
        KC_NO, MS_BTN4, DRG_TOG, DRGSCRL, SNIPING, MS_BTN5, //
        OS_MEH, OS_LCTL, OS_LSFT, OS_LALT, OS_LGUI, KC_NO,  //
        CHARYBDIS_EMPTY_ROW,                                //
        KC_NO, SNIPING, DRGSCRL, DRG_TOG, KC_NO, KC_RCTL,   //
        KC_NO, MS_BTN1, MS_BTN2, MS_BTN1, MS_BTN3),
#endif // POINTING_DEVICE_ENABLE

    [_SYMB] = CHARYBDIS_MAP(    //
        SYMB_L_TOP, SYMB_R_TOP, //
        SYMB_L_MID, SYMB_R_MID, //
        SYMB_L_BOT, SYMB_R_BOT, //
        SYMB_L3_TMB, SYMB_R2_TMB),

    [_CONF] = CHARYBDIS_MAP(    //
        CONF_L_TOP, CONF_R_TOP, //
        CONF_L_MID, CONF_R_MID, //
        CONF_L_BOT, CONF_R_BOT, //
        CONF_L3_TMB, CONF_R2_TMB)};

#ifdef POINTING_DEVICE_ENABLE
#    define CHARYBDIS_AUTO_SNIPING_ON_LAYER _PNTR
#    ifdef CHARYBDIS_AUTO_SNIPING_ON_LAYER
layer_state_t layer_state_set_user(layer_state_t state) {
    charybdis_set_pointer_sniping_enabled(layer_state_cmp(state, CHARYBDIS_AUTO_SNIPING_ON_LAYER));
    return state;
}
#    endif // CHARYBDIS_AUTO_SNIPING_ON_LAYER
#endif     // POINTING_DEVICE_ENABLE
