// name: MenuCursorState  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1405b7c80
// MenuCursorState -- a plain struct, found by its use: the same objects reach
// variables of 9 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 9 functions, 10 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct MenuCursorState {
    unsigned char _pad_0[0x4];
    float cursorX;                            // 04  // src: GUESS (confidence: medium) +0x4 (old: unk04)
    float cursorY;                            // 08  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    float minCursorX;                         // 0C  // src: GUESS (confidence: high) (lower clamp of cursorX and left end of the centre average)
    float minCursorY;                         // 10  // src: GUESS (confidence: high) (lower clamp of cursorY and top end of the centre average)
    float maxCursorX;                         // 14  // src: GUESS (confidence: high) (upper clamp of cursorX, set to the cursor area's right edge)
    float maxCursorY;                         // 18  // src: GUESS (confidence: high) (upper clamp of cursorY, set to the cursor area's bottom edge)
    float cursorSpeedScale;                   // 1C  // src: GUESS (confidence: high) (1.0 or the gamepad map sensitivity; multiplies the mouse delta speed)
    unsigned char _pad_20[0x8];
    float widthSpeedScale;                    // 28  // src: GUESS (confidence: medium) (width of the cursor area divided by 1280, a factor of mouse delta speed)
    int32_t cursorVisible;                    // 2C  std::int32_t  // src: GUESS (confidence: medium) +0x2C (old: unk2C)
};

static_assert(sizeof(MenuCursorState) == 0x30, "MenuCursorState layout");
static_assert(offsetof(MenuCursorState, cursorX) == 0x04, "MenuCursorState layout");
static_assert(offsetof(MenuCursorState, cursorY) == 0x08, "MenuCursorState layout");
static_assert(offsetof(MenuCursorState, minCursorX) == 0x0C, "MenuCursorState layout");
static_assert(offsetof(MenuCursorState, minCursorY) == 0x10, "MenuCursorState layout");
static_assert(offsetof(MenuCursorState, maxCursorX) == 0x14, "MenuCursorState layout");
static_assert(offsetof(MenuCursorState, maxCursorY) == 0x18, "MenuCursorState layout");
static_assert(offsetof(MenuCursorState, cursorSpeedScale) == 0x1C, "MenuCursorState layout");
static_assert(offsetof(MenuCursorState, widthSpeedScale) == 0x28, "MenuCursorState layout");
static_assert(offsetof(MenuCursorState, cursorVisible) == 0x2C, "MenuCursorState layout");
