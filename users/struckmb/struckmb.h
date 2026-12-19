
#pragma once

#ifdef COMBO_ENABLE
#    ifndef QWERTY_DISABLED
#        define COMBO_COUNT 6
#    else
#        define COMBO_COUNT 4
#    endif // QWERTY_DISABLED
#endif     // COMBO_ENABLE

#include QMK_KEYBOARD_H
#include "keymap_german_extended.h"

#define MC_NXTW G(DE_CIRC) // MAC: next window
enum custom_keycodes { SZ_COMBO = SAFE_RANGE, TC_MDOT, TS_SRQU, TA_LSQU, TG_RSQU };
enum custom_layers {
    _NOTED = 0,
#ifndef QWERTY_DISABLED
    _QWERT,
#endif
    _NAVI,
    _NUMS,
#ifndef MOUSEKEY_DISABLE
    _PNTR,
#endif // MOUSEKEY_DISABLE
    _SYMB,
    _CONF
};

#ifdef COMBO_ENABLE
#    define _BASE_CENTER_(kc) LT(_SYMB, kc)
#else
#    define _BASE_CENTER_(kc) kc
#endif
#ifndef MOUSEKEY_DISABLE
#    define PTR(kc) LT(_PNTR, kc)
#else
#    define PTR(kc) kc
#endif

#ifdef QWERTY_DISABLED
#    define TO_NOTE TO(_NOTED)
#    define TO_QWER TO(_NOTED)
#else
#    define TO_NOTE PDF(_NOTED)
#    define TO_QWER PDF(_QWERT)
#endif // QWERTY_DISABLED

#define KC_2NO KC_NO, KC_NO
#define ADD_TOP KC_BSPC
#define ADD_MID LT(_SYMB, KC_ESC)
#define ADD_BOT KC_LSFT

// ==================================================================================
// DIE GLOBALEN DAUMEN-BAUSTEINE
// ==================================================================================
#define BASE_L3_TMB LT(_NAVI, KC_ESC), LCTL_T(KC_ENT), LT(_NUMS, KC_TAB)
#define BASE_RI_TMB KC_SPC, LT(_NAVI, KC_BSPC)
#define BASE_R2_TMB LT(_NAVI, KC_BSPC), KC_SPC
#define BASE_RA_TMB LT(_NUMS, KC_DEL)
#define BASE_R3_TMB BASE_R2_TMB, BASE_RA_TMB
#define ADD_L3_TMB MO(_CONF), KC_TRNS, MO(_CONF)

// ==================================================================================
// DIE BASIS-EBENEN (3x5/6 ANORDNUNG)
// ==================================================================================

/* --- NOTED LAYER --- */
#define NOTED_L5_TOP DE_Z, DE_Y, DE_U, DE_A, DE_Q
#define NOTED_L5_MID LGUI_T(DE_C), LALT_T(DE_S), LSFT_T(DE_I), LCTL_T(DE_E), _BASE_CENTER_(DE_O)
#define NOTED_L5_BOT PTR(DE_V), DE_X, DE_UDIA, DE_ADIA, DE_ODIA
#define NOTED_R5_TOP DE_P, DE_B, DE_M, DE_L, DE_F
#define NOTED_R5_MID _BASE_CENTER_(DE_D), RCTL_T(DE_T), RSFT_T(DE_N), LALT_T(DE_R), RGUI_T(DE_H)
#define NOTED_R5_BOT DE_W, DE_G, DE_COMM, DE_DOT, PTR(DE_K)
#define NOTED_L_TOP ADD_TOP, NOTED_L5_TOP
#define NOTED_L_MID ADD_MID, NOTED_L5_MID
#define NOTED_L_BOT ADD_BOT, NOTED_L5_BOT
#define NOTED_R_TOP NOTED_R5_TOP, DE_J
#define NOTED_R_MID NOTED_R5_MID, LT(_SYMB, DE_SS)
#define NOTED_R_BOT NOTED_R5_BOT, RSFT_T(KC_APP)

#ifndef QWERTY_DISABLED
/* --- QWERT LAYER --- */
#    define QWERT_L5_TOP DE_Q, DE_W, DE_E, DE_R, DE_T
#    define QWERT_L5_MID LGUI_T(DE_A), LALT_T(DE_S), LSFT_T(DE_D), LCTL_T(DE_F), _BASE_CENTER_(DE_G)
#    define QWERT_L5_BOT PTR(DE_Y), DE_X, DE_C, DE_V, DE_B
#    define QWERT_R5_TOP DE_Z, DE_U, DE_I, DE_O, DE_P
#    define QWERT_R5_MID _BASE_CENTER_(DE_H), RCTL_T(DE_J), RSFT_T(DE_K), LALT_T(DE_L), RGUI_T(DE_ODIA)
#    define QWERT_R5_BOT DE_N, DE_M, DE_COMM, DE_DOT, PTR(DE_SS)
#    define QWERT_L_TOP ADD_TOP, QWERT_L5_TOP
#    define QWERT_L_MID ADD_MID, QWERT_L5_MID
#    define QWERT_L_BOT ADD_BOT, QWERT_L5_BOT
#    define QWERT_R_TOP QWERT_R5_TOP, DE_UDIA
#    define QWERT_R_MID QWERT_R5_MID, LT(_SYMB, DE_ADIA)
#    define QWERT_R_BOT QWERT_R5_BOT, RSFT_T(KC_APP)
#endif

// ==================================================================================
// ZUSÄTZLICHE EBENEN
// ==================================================================================

/* --- NUMBERS LAYER --- */
#define NUMS_L5_TOP KC_F1, KC_F2, KC_F3, KC_F4, KC_F5
#define NUMS_L5_MID LGUI_T(KC_F6), LALT_T(KC_F7), LSFT_T(KC_F8), LCTL_T(KC_F9), KC_F10
#define NUMS_L5_BOT KC_F11, KC_F12, KC_F13, KC_F14, KC_F15
#define NUMS_R5_TOP DE_ASTR, DE_7, DE_8, DE_9, DE_SLSH
#define NUMS_R5_MID DE_PLUS, RCTL_T(DE_4), RSFT_T(DE_5), LALT_T(DE_6), RGUI_T(DE_MINS)
#define NUMS_R5_BOT DE_COLN, DE_1, DE_2, DE_3, DE_SCLN
#define NUMS_L_TOP ADD_TOP, NUMS_L5_TOP
#define NUMS_L_MID ADD_MID, NUMS_L5_MID
#define NUMS_L_BOT ADD_BOT, NUMS_L5_BOT
#define NUMS_R_TOP NUMS_R5_TOP, DE_PND
#define NUMS_R_MID NUMS_R5_MID, DE_EURO
#define NUMS_R_BOT NUMS_R5_BOT, DE_CENT
// Thumbs
#define NUMS_L3_TMB ADD_L3_TMB
#define NUMS_RI_TMB DE_0, DE_DOT
#define NUMS_R2_TMB DE_DOT, DE_0
#define NUMS_RA_TMB DE_COMM
#define NUMS_R3_TMB NUMS_R2_TMB, NUMS_RA_TMB

/* --- NAVIGATION LAYER --- */
#define NAVI_L5_TOP KC_PGUP, KC_BSPC, KC_UP, KC_DEL, KC_PGDN
#define NAVI_L5_MID KC_HOME, KC_LEFT, KC_DOWN, KC_RGHT, KC_END
#define NAVI_L5_BOT KC_CAPS, KC_INS, CW_TOGG, KC_APP, KC_PSCR
#define NAVI_R5_TOP DE_LDAQ, DE_LSAQ, DE_RSAQ, DE_RDAQ, DE_ACUT
#define NAVI_R5_MID DE_DEG, TC_MDOT, TS_SRQU, TA_LSQU, TG_RSQU
#define NAVI_R5_BOT DE_NDSH, DE_MDSH, DE_DLQU, DE_LDQU, DE_RDQU
#define NAVI_L_TOP ADD_TOP, NAVI_L5_TOP
#define NAVI_L_MID ADD_MID, NAVI_L5_MID
#define NAVI_L_BOT ADD_BOT, NAVI_L5_BOT
#define NAVI_R_TOP NAVI_R5_TOP, KC_NO
#define NAVI_R_MID NAVI_R5_MID, KC_NO
#define NAVI_R_BOT NAVI_R5_BOT, KC_NO
// Thumbs
#define NAVI_L3_TMB ADD_L3_TMB
#define NAVI_RI_TMB OS_RALT, DE_SECT
#define NAVI_R2_TMB DE_SECT, OS_RALT
#define NAVI_RA_TMB DE_SLNG
#define NAVI_R3_TMB NAVI_R2_TMB, NAVI_RA_TMB

#ifndef MOUSEKEY_DISABLE
/* --- MOUSE LAYER --- */
#    define PNTR_L5_TOP MS_WHLD, MS_BTN4, MS_UP, MS_BTN5, MS_WHLU
#    define PNTR_L5_MID MS_WHLL, MS_LEFT, MS_DOWN, MS_RGHT, MS_WHLR
#    define PNTR_L5_BOT KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS
#    define PNTR_R5_TOP KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS
#    define PNTR_R5_MID KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS
#    define PNTR_R5_BOT KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS
#    define PNTR_L_TOP ADD_TOP, PNTR_L5_TOP
#    define PNTR_L_MID ADD_MID, PNTR_L5_MID
#    define PNTR_L_BOT ADD_BOT, PNTR_L5_BOT
#    define PNTR_R_TOP PNTR_R5_TOP, KC_NO
#    define PNTR_R_MID PNTR_R5_MID, KC_NO
#    define PNTR_R_BOT PNTR_R5_BOT, KC_NO
// Thumbs
#    define PNTR_L3_TMB MS_BTN3, MS_BTN1, MS_BTN2
#    define PNTR_RI_TMB MS_BTN3, MS_BTN1
#    define PNTR_R2_TMB MS_BTN1, MS_BTN3
#    define PNTR_RA_TMB MS_BTN2
#    define PNTR_R3_TMB PNTR_R2_TMB, PNTR_RA_TMB
#endif

/* --- SYMBOL LAYER --- */
#define SYMB_L5_TOP DE_ELLP, DE_UNDS, DE_LBRC, DE_RBRC, DE_CIRC
#define SYMB_L5_MID DE_BSLS, DE_SLSH, DE_LCBR, DE_RCBR, DE_ASTR
#define SYMB_L5_BOT DE_HASH, DE_DLR, DE_PIPE, DE_TILD, DE_GRV
#define SYMB_R5_TOP DE_EXLM, DE_LABK, DE_RABK, DE_EQL, DE_AMPR
#define SYMB_R5_MID DE_QUES, DE_LPRN, DE_RPRN, DE_MINS, DE_COLN
#define SYMB_R5_BOT DE_PLUS, DE_PERC, DE_DQUO, DE_QUOT, DE_SCLN
#define SYMB_L_TOP ADD_TOP, SYMB_L5_TOP
#define SYMB_L_MID KC_CAPS, SYMB_L5_MID
#define SYMB_L_BOT CW_TOGG, SYMB_L5_BOT
#define SYMB_R_TOP SYMB_R5_TOP, DE_SLNG
#define SYMB_R_MID SYMB_R5_MID, DE_AT
#define SYMB_R_BOT SYMB_R5_BOT, DE_SECT
// Thumbs
#define SYMB_L3_TMB KC_ESC, KC_ENT, MC_NXTW
#define SYMB_RI_TMB KC_SPC, DE_AT
#define SYMB_R2_TMB DE_AT, KC_SPC
#define SYMB_RA_TMB DE_SECT
#define SYMB_R3_TMB SYMB_R2_TMB, SYMB_RA_TMB

/* --- CONFIGURATION LAYER --- */
#define CONF_L5_TOP UG_VALU, UG_SATU, UG_HUEU, UG_NEXT, UG_TOGG
#define CONF_L5_MID KC_NO, KC_NO, TO_QWER, TO_NOTE, KC_LSFT
#define CONF_L5_BOT KC_NO, KC_NO, KC_NO, EE_CLR, QK_BOOT
#define CONF_R5_TOP KC_MRWD, KC_MPRV, KC_MPLY, KC_MNXT, KC_MFFD
#define CONF_R5_MID KC_EJCT, KC_VOLD, KC_MUTE, KC_VOLU, KC_CPNL
#define CONF_R5_BOT QK_BOOT, EE_CLR, KC_NO, KC_NO, KC_NO
#define CONF_L_TOP QK_BOOT, CONF_L5_TOP
#define CONF_L_MID EE_CLR, CONF_L5_MID
#define CONF_L_BOT KC_LSFT, CONF_L5_BOT
#define CONF_R_TOP CONF_R5_TOP, QK_BOOT
#define CONF_R_MID CONF_R5_MID, EE_CLR
#define CONF_R_BOT CONF_R5_BOT, KC_RSFT
// Thumbs
#define CONF_L3_TMB KC_NO, KC_NO, KC_NO
#define CONF_RI_TMB KC_BRID, KC_BRIU
#define CONF_R2_TMB KC_BRID, KC_BRIU
#define CONF_RA_TMB KC_NO
#define CONF_R3_TMB KC_BRID, KC_NO, KC_BRIU

#ifdef COMBO_ENABLE
bool combo_should_trigger(uint16_t combo_index, combo_t *combo, uint16_t keycode, keyrecord_t *record);
#endif

#ifdef OLED_ENABLE
bool            oled_task_user(void);
oled_rotation_t oled_init_user(oled_rotation_t rotation);
#endif
