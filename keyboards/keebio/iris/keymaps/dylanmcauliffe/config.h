// Copyright 2026 Dylan McAuliffe
// SPDX-License-Identifier: GPL-2.0-or-later

#pragma once

// Moved from absys/yubi's keyboard.json blocks (tapping, caps_word, oneshot).
// These are keyboard-level settings on the yubi; the iris does not define them.

#define BOTH_SHIFTS_TURNS_ON_CAPS_WORD

#define ONESHOT_TIMEOUT 5000
#define ONESHOT_TAP_TOGGLE 5

#define HOLD_ON_OTHER_KEY_PRESS_PER_KEY
#define PERMISSIVE_HOLD
#define TAPPING_TERM 200
#define TAPPING_TOGGLE 2
#define TAPPING_FORCE_HOLD_PER_KEY

#define QUICK_TAP_TERM_PER_KEY

// Encoder: match absys/yubi's pulse count, and reverse the rotation direction.
// The iris rev6's encoder wired A=B3/B=B2 reads opposite to the yubi's.
#define ENCODER_RESOLUTION 2
#define ENCODER_DIRECTION_FLIP

//#define ENABLE_COMPILE_KEYCODE
