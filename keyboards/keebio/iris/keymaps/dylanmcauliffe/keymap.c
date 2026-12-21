// best viewed with tab size of 5
#include QMK_KEYBOARD_H

enum layers {
	_QWERTY = 0,
	_COLEMAK,
	_FUNCTION,
	_NAVIGATION,
	_NUMBER,
	_QUANTUM,
};

const uint8_t highest_base_layer_index = _COLEMAK;

#include "keymap.custom.c" // custom defines and functions moves here for readablity

/*
 * Layout mapping from absys/yubi's LAYOUT_ortho_5x12 (58 keys) to
 * keebio/iris's LAYOUT (56 keys):
 *
 *   iris  0..41  <- yubi 0..41   (rows 0-2, and row 3 left half)
 *   iris  42     <- yubi 42      (m4,5 left encoder press: M_RDESC)
 *   iris  43     <- yubi 43      (m9,5 right encoder press: KC_MPLY)
 *   iris  44..49 <- yubi 44..49  (row 3 right half)
 *   iris  50..55 <- yubi 51..56  (six remaining thumb keys)
 *
 * yubi's outermost thumb keys (m4,1 M_RDESC and m4,10 KC_MPLY) become the
 * encoder press keys at iris positions 42/43.  yubi's FN_F8/FN_F16
 * (_FUNCTION layer triggers) were at 42/43 and have no home on the iris yet.
 */
const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
	[_QWERTY] = LAYOUT (
		KC_ESC,	KC_1,	KC_2,	KC_3,	KC_4,	KC_5,					KC_6,	KC_7,	KC_8,	KC_9,	KC_0,	KC_GRV,
		KC_TAB,	KC_Q,	KC_W,	KC_E,	KC_R,	KC_T,					KC_Y,	KC_U,	KC_I,	KC_O,	KC_P,	KC_BSLS,
		LA_TAB,	KC_A,	KC_S,	KC_D,	KC_F,	KC_G,					KC_H,	KC_J,	KC_K,	KC_L,	KC_SCLN,	RA_QUOT,
		LC_MINS,	KC_Z,	KC_X,	KC_C,	KC_V,	KC_B,	M_RDESC,	KC_MPLY,	KC_N,	KC_M,	KC_COMM,	KC_DOT,	KC_SLSH,	RC_EQL,
										KC_LGUI,	NV_BSPC,	LS_DEL,	RS_ENT,	NM_SPC,	KC_RGUI
	),

	[_COLEMAK] = LAYOUT (
		_______,	_______,	_______,	_______,	_______,	_______,					_______,	_______,	_______,	_______,	_______,	_______,
		_______,	_______,	_______,	KC_F,	KC_P,	KC_G,					KC_J,	KC_L,	KC_U,	KC_Y,	KC_SCLN,	_______,
		_______,	_______,	KC_R,	KC_S,	KC_T,	KC_D,					_______,	KC_N,	KC_E,	KC_I,	KC_O,	_______,
		_______,	_______,	_______,	_______,	_______,	_______,	_______,	_______,	KC_K,	_______,	_______,	_______,	_______,	_______,
										_______,	_______,	_______,	_______,	_______,	_______
	),

	[_FUNCTION] = LAYOUT (
		KC_F11,	KC_F1,	KC_F2,	KC_F3,	KC_F4,	KC_F5,					KC_F6,	KC_F7,	KC_F8,	KC_F9,	KC_F10,	KC_F12,
		KC_NUM,	DF_QWTY,	_______,	_______,	_______,	_______,					_______,	_______,	_______,	_______,	_______,	KC_PAUS,
		LA_CAPS,	_______,	_______,	_______,	_______,	_______,					_______,	_______,	_______,	_______,	_______,	RA_SCRL,
		_______,	_______,	_______,	DF_CLMK,	_______,	_______,	_______,	_______,	_______,	_______,	_______,	_______,	_______,	RC_PSCR,
										_______,	_______,	LS_INS,	_______,	_______,	RG_APP
	),

	[_NAVIGATION] = LAYOUT (
		_______,	_______,	_______,	_______,	_______,	_______,					_______,	_______,	_______,	_______,	_______,	_______,
		_______,	KC_HOME,	KC_PGDN,	KC_PGUP,	KC_END,	_______,					_______,	_______,	_______,	_______,	_______,	_______,
		_______,	KC_LEFT,	KC_DOWN,	KC_UP,	KC_RGHT,	KC_ENT,					_______,	_______,	_______,	_______,	_______,	_______,
		_______,	M_UNDO,	M_CUT,	M_COPY,	M_PASTE,	M_REDO,					_______,	_______,	_______,	_______,	_______,	_______,	_______,	_______,
										_______,	_______,	_______,	_______,	_______,	_______
	),

	[_NUMBER] = LAYOUT (
		_______,	_______,	_______,	_______,	_______,	_______,					_______,	_______,	_______,	_______,	_______,	KC_TILD,
		_______,	KC_EXLM,	KC_AT,	KC_HASH,	KC_DLR,	KC_PERC,					KC_CIRC,	KC_AMPR,	KC_ASTR,	KC_LPRN,	KC_RPRN,	KC_PIPE,
		_______,	KC_1,	KC_2,	KC_3,	KC_4,	KC_5,					KC_6,	KC_7,	KC_8,	KC_9,	KC_0,	KC_DQUO,
		KC_UNDS,	KC_LBRC,	KC_LCBR,	KC_RCBR,	KC_RBRC,	_______,	_______,	_______,	_______,	_______,	_______,	_______,	KC_QUES,	KC_PLUS,
										_______,	_______,	_______,	_______,	_______,	_______
	),

	[_QUANTUM] = LAYOUT (
		QK_BOOT,	_______,	_______,	_______,	_______,	_______,					_______,	_______,	_______,	_______,	_______,	_______,
		_______,	PD_QWTY,	_______,	_______,	_______,	_______,					_______,	_______,	_______,	_______,	_______,	_______,
		_______,	_______,	_______,	_______,	_______,	DB_TOGG,					_______,	NK_TOGG,	EE_CLR,	_______,	_______,	_______,
		QK_RBT,	_______,	_______,	PD_CLMK,	_______,	_______,	_______,	TG_QNTM,	_______,	_______,	_______,	_______,	_______,	UG_TOGG,
										_______,	_______,	_______,	_______,	_______,	_______
	),

};

#if defined(ENCODER_MAP_ENABLE)
const uint16_t PROGMEM encoder_map[][NUM_ENCODERS][NUM_DIRECTIONS] = {
	[_QWERTY]     = { ENCODER_CCW_CW( M_NAVL,  M_NAVR ),  ENCODER_CCW_CW( KC_MPRV, KC_MNXT ) },
	[_COLEMAK]    = { ENCODER_CCW_CW( _______, _______ ), ENCODER_CCW_CW( _______, _______ ) },
	[_FUNCTION]   = { ENCODER_CCW_CW( _______, _______ ), ENCODER_CCW_CW( KC_VOLD, KC_VOLU ) },
	[_NAVIGATION] = { ENCODER_CCW_CW( _______, _______ ), ENCODER_CCW_CW( MS_WHLD, MS_WHLU ) },
	[_NUMBER]     = { ENCODER_CCW_CW( _______, _______ ), ENCODER_CCW_CW( _______, _______ ) },
	[_QUANTUM]    = { ENCODER_CCW_CW( UG_PREV, UG_NEXT ), ENCODER_CCW_CW( UG_VALD, UG_VALU ) },
};
#endif

void keyboard_post_init_user(void) {
  // Customise these values to desired behaviour
  debug_enable =	false;
  debug_matrix =	false;
  debug_keyboard =	false;
  debug_mouse =	false;
}
