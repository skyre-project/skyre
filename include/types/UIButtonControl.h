// name: UIButtonControl  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1415f1da0
// UIButtonControl -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct UIButtonControl {
    unsigned char _pad_0[0x8];
    char isEnabled;                           // 08  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    char isPressed;                           // 09  // src: GUESS (confidence: medium) +0x9 (old: unk09)
    unsigned char _pad_A[0x6E];
    void* owner;                              // 78  // src: GUESS (confidence: medium) +0x78 (old: unk78)
    void* callback;                           // 80  // src: GUESS (confidence: medium) +0x80 (old: unk80)
    unsigned char _pad_88[0x8];
    int32_t soundType;                        // 90  std::int32_t  // src: GUESS (confidence: medium) (selects the OK, Cancel or Focus menu sound when the button activates)
    unsigned char _pad_94[0x4];
};

static_assert(sizeof(UIButtonControl) == 0x98, "UIButtonControl layout");
static_assert(offsetof(UIButtonControl, isEnabled) == 0x08, "UIButtonControl layout");
static_assert(offsetof(UIButtonControl, isPressed) == 0x09, "UIButtonControl layout");
static_assert(offsetof(UIButtonControl, owner) == 0x78, "UIButtonControl layout");
static_assert(offsetof(UIButtonControl, callback) == 0x80, "UIButtonControl layout");
static_assert(offsetof(UIButtonControl, soundType) == 0x90, "UIButtonControl layout");
