// Copyright 2026 Dylan McAuliffe
// SPDX-License-Identifier: GPL-2.0-or-later

#pragma once

#ifdef OLED_ENABLE
#    define OLED_DISPLAY_128X64
#    define OLED_TIMEOUT 0
#    define OLED_SCROLL_TIMEOUT 30000

#    define OLED_FONT_H "yubi_font.c"
#endif
