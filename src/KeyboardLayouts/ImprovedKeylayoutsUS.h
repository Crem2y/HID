/*
Copyright (c) 2014-2015 NicoHood
See the readme for credit to other people.

Permission is hereby granted, free of charge, to any person obtaining a copy
of this software and associated documentation files (the "Software"), to deal
in the Software without restriction, including without limitation the rights
to use, copy, modify, merge, publish, distribute, sublicense, and/or sell
copies of the Software, and to permit persons to whom the Software is
furnished to do so, subject to the following conditions:

The above copyright notice and this permission notice shall be included in
all copies or substantial portions of the Software.

THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE
AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER
LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM,
OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN
THE SOFTWARE.
*/

// Include guard
#pragma once

#include "ImprovedKeylayouts.h"

static const uint16_t _asciimap[] PROGMEM =
{
    KEY_RESERVED,                       // NUL
    KEY_RESERVED,                       // SOH
    KEY_RESERVED,                       // STX
    KEY_RESERVED,                       // ETX
    KEY_RESERVED,                       // EOT
    KEY_RESERVED,                       // ENQ
    KEY_RESERVED,                       // ACK
    KEY_RESERVED,                       // BEL
    KEY_BACKSPACE,                      // BS   Backspace
    KEY_TAB,                            // TAB  Tab
    KEY_ENTER,                          // LF   Enter
    KEY_RESERVED,                       // VT
    KEY_RESERVED,                       // FF
    KEY_RESERVED,                       // CR
    KEY_RESERVED,                       // SO
    KEY_RESERVED,                       // SI
    KEY_RESERVED,                       // DEL
    KEY_RESERVED,                       // DC1
    KEY_RESERVED,                       // DC2
    KEY_RESERVED,                       // DC3
    KEY_RESERVED,                       // DC4
    KEY_RESERVED,                       // NAK
    KEY_RESERVED,                       // SYN
    KEY_RESERVED,                       // ETB
    KEY_RESERVED,                       // CAN
    KEY_RESERVED,                       // EM
    KEY_RESERVED,                       // SUB
    KEY_RESERVED,                       // ESC
    KEY_RESERVED,                       // FS
    KEY_RESERVED,                       // GS
    KEY_RESERVED,                       // RS
    KEY_RESERVED,                       // US   0x1F

    KEY_SPACE,                          // ' ' Space
    KEY_1|MOD_LEFT_SHIFT,               // !
    KEY_QUOTE|MOD_LEFT_SHIFT,           // "
    KEY_3|MOD_LEFT_SHIFT,               // #
    KEY_4|MOD_LEFT_SHIFT,               // $
    KEY_5|MOD_LEFT_SHIFT,               // %
    KEY_7|MOD_LEFT_SHIFT,               // &
    KEY_QUOTE,                          // '
    KEY_9|MOD_LEFT_SHIFT,               // (
    KEY_0|MOD_LEFT_SHIFT,               // )
    KEY_8|MOD_LEFT_SHIFT,               // *
    KEY_EQUAL|MOD_LEFT_SHIFT,           // +
    KEY_COMMA,                          // ,
    KEY_MINUS,                          // -
    KEY_PERIOD,                         // .
    KEY_SLASH,                          // /
    KEY_0,                              // 0
    KEY_1,                              // 1
    KEY_2,                              // 2
    KEY_3,                              // 3
    KEY_4,                              // 4
    KEY_5,                              // 5
    KEY_6,                              // 6
    KEY_7,                              // 7
    KEY_8,                              // 8
    KEY_9,                              // 9
    KEY_SEMICOLON|MOD_LEFT_SHIFT,       // :
    KEY_SEMICOLON,                      // ;
    KEY_COMMA|MOD_LEFT_SHIFT,           // <
    KEY_EQUAL,                          // =
    KEY_PERIOD|MOD_LEFT_SHIFT,          // >
    KEY_SLASH|MOD_LEFT_SHIFT,           // ?
    KEY_2|MOD_LEFT_SHIFT,               // @
    KEY_A|MOD_LEFT_SHIFT,               // A
    KEY_B|MOD_LEFT_SHIFT,               // B
    KEY_C|MOD_LEFT_SHIFT,               // C
    KEY_D|MOD_LEFT_SHIFT,               // D
    KEY_E|MOD_LEFT_SHIFT,               // E
    KEY_F|MOD_LEFT_SHIFT,               // F
    KEY_G|MOD_LEFT_SHIFT,               // G
    KEY_H|MOD_LEFT_SHIFT,               // H
    KEY_I|MOD_LEFT_SHIFT,               // I
    KEY_J|MOD_LEFT_SHIFT,               // J
    KEY_K|MOD_LEFT_SHIFT,               // K
    KEY_L|MOD_LEFT_SHIFT,               // L
    KEY_M|MOD_LEFT_SHIFT,               // M
    KEY_N|MOD_LEFT_SHIFT,               // N
    KEY_O|MOD_LEFT_SHIFT,               // O
    KEY_P|MOD_LEFT_SHIFT,               // P
    KEY_Q|MOD_LEFT_SHIFT,               // Q
    KEY_R|MOD_LEFT_SHIFT,               // R
    KEY_S|MOD_LEFT_SHIFT,               // S
    KEY_T|MOD_LEFT_SHIFT,               // T
    KEY_U|MOD_LEFT_SHIFT,               // U
    KEY_V|MOD_LEFT_SHIFT,               // V
    KEY_W|MOD_LEFT_SHIFT,               // W
    KEY_X|MOD_LEFT_SHIFT,               // X
    KEY_Y|MOD_LEFT_SHIFT,               // Y
    KEY_Z|MOD_LEFT_SHIFT,               // Z
    KEY_LEFT_BRACE,                     // [
    KEY_BACKSLASH,                      // bslash
    KEY_RIGHT_BRACE,                    // ]
    KEY_6|MOD_LEFT_SHIFT,               // ^
    KEY_MINUS|MOD_LEFT_SHIFT,           // _
    KEY_TILDE,                          // `
    KEY_A,                              // a
    KEY_B,                              // b
    KEY_C,                              // c
    KEY_D,                              // d
    KEY_E,                              // e
    KEY_F,                              // f
    KEY_G,                              // g
    KEY_H,                              // h
    KEY_I,                              // i
    KEY_J,                              // j
    KEY_K,                              // k
    KEY_L,                              // l
    KEY_M,                              // m
    KEY_N,                              // n
    KEY_O,                              // o
    KEY_P,                              // p
    KEY_Q,                              // q
    KEY_R,                              // r
    KEY_S,                              // s
    KEY_T,                              // t
    KEY_U,                              // u
    KEY_V,                              // v
    KEY_W,                              // w
    KEY_X,                              // x
    KEY_Y,                              // y
    KEY_Z,                              // z
    KEY_LEFT_BRACE|MOD_LEFT_SHIFT,      // {
    KEY_BACKSLASH|MOD_LEFT_SHIFT,       // |
    KEY_RIGHT_BRACE|MOD_LEFT_SHIFT,     // }
    KEY_TILDE|MOD_LEFT_SHIFT,           // ~
    KEY_RESERVED,                       // DEL
    // 7-bit ASCII codes end here

    // The following characters belong to <keyboard.h> in arduino default lib.
    KEY_LEFT_CTRL,                      // 128(80) Ctrl (left)
    KEY_LEFT_SHIFT,                     // 129(81) Shift (left)
    KEY_LEFT_ALT,                       // 130(82) Alt (left)
    KEY_LEFT_GUI,                       // 131(83) GUI (left)
    KEY_RIGHT_CTRL,                     // 132(84) Ctrl (right)
    KEY_RIGHT_SHIFT,                    // 133(85) Shift (right)
    KEY_RIGHT_ALT,                      // 134(86) Alt (right)
    KEY_RIGHT_GUI,                      // 135(87) GUI (right)
    KEY_RESERVED,                       // 136(88) - Unused
    KEY_RESERVED,                       // 137(89) - Unused
    KEY_RESERVED,                       // 138(8A) - Unused
    KEY_RESERVED,                       // 139(8B) - Unused
    KEY_RESERVED,                       // 140(8C) - Unused
    KEY_RESERVED,                       // 141(8D) - Unused
    KEY_RESERVED,                       // 142(8E) - Unused
    KEY_RESERVED,                       // 143(8F) - Unused
    KEY_RESERVED,                       // 144(90) - Unused
    KEY_RESERVED,                       // 145(91) - Unused
    KEY_RESERVED,                       // 146(92) - Unused
    KEY_RESERVED,                       // 147(93) - Unused
    KEY_RESERVED,                       // 148(94) - Unused
    KEY_RESERVED,                       // 149(95) - Unused
    KEY_RESERVED,                       // 150(96) - Unused
    KEY_RESERVED,                       // 151(97) - Unused
    KEY_RESERVED,                       // 152(98) - Unused
    KEY_RESERVED,                       // 153(99) - Unused
    KEY_RESERVED,                       // 154(9A) - Unused
    KEY_RESERVED,                       // 155(9B) - Unused
    KEY_RESERVED,                       // 156(9C) - Unused
    KEY_RESERVED,                       // 157(9D) - Unused
    KEY_RESERVED,                       // 158(9E) - Unused
    KEY_RESERVED,                       // 159(9F) - Unused
    KEY_RESERVED,                       // 160(A0) - Unused
    KEY_RESERVED,                       // 161(A1) - Unused
    KEY_RESERVED,                       // 162(A2) - Unused
    KEY_RESERVED,                       // 163(A3) - Unused
    KEY_RESERVED,                       // 164(A4) - Unused
    KEY_RESERVED,                       // 165(A5) - Unused
    KEY_RESERVED,                       // 166(A6) - Unused
    KEY_RESERVED,                       // 167(A7) - Unused
    KEY_RESERVED,                       // 168(A8) - Unused
    KEY_RESERVED,                       // 169(A9) - Unused
    KEY_RESERVED,                       // 170(AA) - Unused
    KEY_RESERVED,                       // 171(AB) - Unused
    KEY_RESERVED,                       // 172(AC) - Unused
    KEY_RESERVED,                       // 173(AD) - Unused
    KEY_RESERVED,                       // 174(AE) - Unused
    KEY_RESERVED,                       // 175(AF) - Unused
    KEY_RETURN,                         // 176(B0) Enter
    KEY_ESC,                            // 177(B1) ESC
    KEY_BACKSPACE,                      // 178(B2) Backspace
    KEY_TAB,                            // 179(B3) Tab
    KEY_RESERVED,                       // 180(B4) - Unused
    KEY_RESERVED,                       // 181(B5) - Unused
    KEY_RESERVED,                       // 182(B6) - Unused
    KEY_RESERVED,                       // 183(B7) - Unused
    KEY_RESERVED,                       // 184(B8) - Unused
    KEY_RESERVED,                       // 185(B9) - Unused
    KEY_RESERVED,                       // 186(BA) - Unused
    KEY_RESERVED,                       // 187(BB) - Unused
    KEY_RESERVED,                       // 188(BC) - Unused
    KEY_RESERVED,                       // 189(BD) - Unused
    KEY_RESERVED,                       // 190(BE) - Unused
    KEY_RESERVED,                       // 191(BF) - Unused
    KEY_RESERVED,                       // 192(C0) - Unused
    KEY_CAPS_LOCK,                      // 193(C1) Caps Lock
    KEY_F1,                             // 194(C2) F1
    KEY_F2,                             // 195(C3) F2
    KEY_F3,                             // 196(C4) F3
    KEY_F4,                             // 197(C5) F4
    KEY_F5,                             // 198(C6) F5
    KEY_F6,                             // 199(C7) F6
    KEY_F7,                             // 200(C8) F7
    KEY_F8,                             // 201(C9) F8
    KEY_F9,                             // 202(CA) F9
    KEY_F10,                            // 203(CB) F10
    KEY_F11,                            // 204(CC) F11
    KEY_F12,                            // 205(CD) F12
    KEY_PRINTSCREEN,                    // 206(CE) Printscreen
    KEY_SCROLL_LOCK,                    // 207(CF) Scroll Lock
    KEY_PAUSE,                          // 208(D0) Pause
    KEY_INSERT,                         // 207(D1) Insert
    KEY_HOME,                           // 210(D2) Home
    KEY_PAGE_UP,                        // 211(D3) Page Up
    KEY_DELETE,                         // 212(D4) Delete
    KEY_END,                            // 213(D5) End
    KEY_PAGE_DOWN,                      // 214(D6) Page Down
    KEY_RIGHT_ARROW,                    // 215(D7) Right Arrow
    KEY_LEFT_ARROW,                     // 216(D8) Left Arrow
    KEY_DOWN_ARROW,                     // 217(D9) Down Arrow
    KEY_UP_ARROW,                       // 218(DA) Up Arrow
    KEY_NUM_LOCK,                       // 219(DB) Num Lock
    KEYPAD_DIVIDE,                      // 220(DC) keypad /
    KEYPAD_MULTIPLY,                    // 221(DD) keypad *
    KEYPAD_SUBTRACT,                    // 222(DE) keypad -
    KEYPAD_ADD,                         // 223(DF) keypad +
    KEYPAD_ENTER,                       // 224(E0) keypad Enter
    KEYPAD_1,                           // 225(E1) keypad 1
    KEYPAD_2,                           // 226(E2) keypad 2
    KEYPAD_3,                           // 227(E3) keypad 3
    KEYPAD_4,                           // 228(E4) keypad 4
    KEYPAD_5,                           // 229(E5) keypad 5
    KEYPAD_6,                           // 230(E6) keypad 6
    KEYPAD_7,                           // 231(E7) keypad 7
    KEYPAD_8,                           // 232(E8) keypad 8
    KEYPAD_9,                           // 233(E9) keypad 9
    KEYPAD_0,                           // 234(EA) keypad 0
    KEYPAD_DOT,                         // 235(EB) keypad .
    KEY_RESERVED,                       // 236(EC) - Unused
    KEY_RESERVED,                       // 237(ED) - Unused
    KEY_RESERVED,                       // 238(EE) - Unused
    KEY_RESERVED,                       // 239(EF) - Unused
    KEY_F13,                            // 240(F0) F13
    KEY_F14,                            // 241(F1) F14
    KEY_F15,                            // 242(F2) F15
    KEY_F16,                            // 243(F3) F16
    KEY_F17,                            // 244(F4) F17
    KEY_F18,                            // 245(F5) F18
    KEY_F19,                            // 246(F6) F19
    KEY_F20,                            // 247(F7) F20
    KEY_F21,                            // 248(F8) F21
    KEY_F22,                            // 249(F9) F22
    KEY_F23,                            // 250(FA) F23
    KEY_F24,                            // 251(FB) F24
    KEY_RESERVED,                       // 252(FC) - Unused
    KEY_RESERVED,                       // 253(FD) - Unused
    KEY_RESERVED,                       // 254(FE) - Unused
    KEY_RESERVED,                       // 255(FF) - Unused
};
