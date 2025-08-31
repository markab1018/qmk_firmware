/*
This is the c configuration file for the keymap

Copyright 2025 Mark Bragg <email@markbragg.com>

This program is free software: you can redistribute it and/or modify
it under the terms of the GNU General Public License as published by
the Free Software Foundation, either version 2 of the License, or
(at your option) any later version.

This program is distributed in the hope that it will be useful,
but WITHOUT ANY WARRANTY; without even the implied warranty of
MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
GNU General Public License for more details.

You should have received a copy of the GNU General Public License
along with this program.  If not, see <http://www.gnu.org/licenses/>.
*/
#pragma once

// ─────────────────────────────
// Split Keyboard Configuration
// ─────────────────────────────

// RP2040 double-tap BOOTSEL reset into bootloader mode
#define RP2040_BOOTLOADER_DOUBLE_TAP_RESET

// ─────────────────────────────
// Matrix Configuration
// ─────────────────────────────

// 6 rows for both left and right side
#define MATRIX_ROWS 6
// 6 cols on left and 8 cols on right for total of 14
#define MATRIX_COLS 14

#define MATRIX_COL_PINS   { GP29, GP12, GP11, GP10, GP9, GP8, GP0, GP1, GP2, GP3, GP4, GP5, GP6, GP7 }
#define MATRIX_ROW_PINS   { GP28, GP27, GP26, GP15, GP14, GP13 }

// Diodes are oriented COL2ROW per your wiring
#define DIODE_DIRECTION COL2ROW
