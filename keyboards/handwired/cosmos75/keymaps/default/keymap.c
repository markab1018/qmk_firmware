// Copyright 2025 email@markbragg.dev (@markab1018)
// SPDX-License-Identifier: GPL-2.0-or-later

#include QMK_KEYBOARD_H

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [0] = LAYOUT(
        MO(1)  , KC_F1  , KC_F2  , KC_F3  , KC_F4  , KC_F5 ,                         KC_F6 , KC_F7  , KC_F8 , KC_F9 ,KC_F10 ,KC_HOME,KC_END ,KC_DEL ,
        KC_GRV , KC_1   , KC_2   , KC_3   , KC_4   , KC_5  ,                         KC_6  , KC_7   , KC_8  , KC_9  , KC_0  ,KC_MINS,KC_EQL ,KC_BSPC,
        KC_TAB , KC_Q   , KC_W   , KC_E   , KC_R   , KC_T  ,                         KC_Y  , KC_U   , KC_I  , KC_O  , KC_P  ,KC_LBRC,KC_RBRC,KC_BSLS,
        KC_ESC , KC_A   , KC_S   , KC_D   , KC_F   , KC_G  ,                         KC_H  , KC_J   , KC_K  , KC_L  ,KC_SCLN,KC_QUOT,KC_ENT ,KC_PGUP,
        KC_LSFT, KC_Z   , KC_X   , KC_C   , KC_V   , KC_B  ,                         KC_N  , KC_M   ,KC_COMM,KC_DOT ,KC_SLSH,KC_RSFT,KC_UP  ,KC_PGDN,
        MO(1)  , KC_LCTL, KC_BSPC, KC_LWIN, KC_LALT, KC_SPC,                         KC_SPC, KC_RALT,KC_APP ,MO(1)  ,KC_RCTL,KC_LEFT,KC_DOWN,KC_RGHT
    ),

    [1] = LAYOUT(
        QK_BOOT,KC_TRNS,KC_TRNS,KC_TRNS,KC_TRNS,KC_TRNS,                            KC_TRNS,KC_TRNS,KC_TRNS,KC_TRNS,KC_TRNS,KC_F11 ,KC_F12 ,KC_F13 ,
        KC_TRNS,KC_TRNS,KC_TRNS,KC_TRNS,KC_TRNS,KC_TRNS,                            KC_TRNS,KC_TRNS,KC_TRNS,KC_TRNS,KC_TRNS,KC_TRNS,KC_TRNS,KC_TRNS,
        KC_TRNS,KC_TRNS,MS_BTN1,MS_UP  ,MS_BTN2,KC_TRNS,                            KC_TRNS,KC_TRNS,KC_TRNS,KC_TRNS,KC_TRNS,KC_TRNS,KC_TRNS,KC_TRNS,
        KC_TRNS,KC_TRNS,MS_LEFT,MS_DOWN,MS_RGHT,KC_TRNS,                            KC_TRNS,KC_TRNS,KC_TRNS,KC_TRNS,KC_TRNS,KC_TRNS,KC_TRNS,KC_TRNS,
        KC_TRNS,KC_TRNS,KC_TRNS,KC_TRNS,KC_TRNS,KC_TRNS,                            KC_TRNS,KC_TRNS,KC_TRNS,KC_TRNS,KC_TRNS,KC_TRNS,KC_TRNS,KC_TRNS,
        KC_TRNS,KC_TRNS,KC_TRNS,KC_TRNS,KC_TRNS,KC_BSPC,                            KC_BSPC,KC_TRNS,KC_TRNS,KC_TRNS,KC_TRNS,KC_TRNS,KC_TRNS,KC_TRNS
    )
};

void keyboard_post_init_user(void) {
    debug_enable = true;
    debug_matrix = true;
}