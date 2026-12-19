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
        PNTR_L3_TMB, KC_TRNS, PNTR_R2_TMB),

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

#ifdef POINTING_DEVICE_ENABLE
report_mouse_t pointing_device_task_user(report_mouse_t mouse_report) {
    static int16_t scroll_buffer_x     = 0;
    static int16_t scroll_buffer_y     = 0;
    static int16_t sniping_remainder_x = 0;
    static int16_t sniping_remainder_y = 0;

    if (layer_state_cmp(layer_state, _NUMS) || layer_state_cmp(layer_state, _NAVI)) {
        sniping_remainder_x = 0;
        sniping_remainder_y = 0;
        scroll_buffer_x += mouse_report.x;
        scroll_buffer_y -= mouse_report.y;
        mouse_report.x = 0;
        mouse_report.y = 0;

        if (scroll_buffer_x > 6 || scroll_buffer_x < -6) {
            mouse_report.h  = scroll_buffer_x > 0 ? 1 : -1;
            scroll_buffer_x = 0;
        }
        if (scroll_buffer_y > 6 || scroll_buffer_y < -6) {
            mouse_report.v  = scroll_buffer_y > 0 ? 1 : -1;
            scroll_buffer_y = 0;
        }
    } else if (layer_state_cmp(layer_state, _PNTR)) {
        scroll_buffer_x = 0;
        scroll_buffer_y = 0;
        sniping_remainder_x += mouse_report.x;
        sniping_remainder_y += mouse_report.y;
        mouse_report.x = sniping_remainder_x / 2;
        mouse_report.y = sniping_remainder_y / 2;
        sniping_remainder_x %= 2;
        sniping_remainder_y %= 2;
    } else {
        scroll_buffer_x     = 0;
        scroll_buffer_y     = 0;
        sniping_remainder_x = 0;
        sniping_remainder_y = 0;
    }

    return mouse_report;
}
#endif // POINTING_DEVICE_ENABLE
