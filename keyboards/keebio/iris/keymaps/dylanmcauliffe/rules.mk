# Copyright 2026 Dylan McAuliffe
# SPDX-License-Identifier: GPL-2.0-or-later

# Features the yubi enables at keyboard level that keebio/iris/rev6 does not.
CAPS_WORD_ENABLE = yes
MOUSEKEY_ENABLE = no
NKRO_ENABLE = no
SEND_STRING_ENABLE = yes

# Trimmed: ATmega32u4 has 32 KB flash; the yubi is RP2040.
CONSOLE_ENABLE = no
LAYER_LOCK_ENABLE = no

# Keymap-scoped features (these may not be set at keyboard level).
# Listed in full for reference, matching the yubi feature matrix.
COMBO_ENABLE = yes
DIP_SWITCH_MAP_ENABLE = no
ENCODER_MAP_ENABLE = yes
TAP_DANCE_ENABLE = no
VIA_ENABLE = no
