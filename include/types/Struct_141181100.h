// Struct_141181100 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 7 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 7 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141181100 {
    unsigned char _pad_0[0x18];
    void* textDefaults;                       // 18  // src: GUESS (confidence: low) (holds the default text style used when none is given)
    void* heap;                               // 20  // src: GUESS (confidence: medium) (memory heap the text objects are allocated from)
};

static_assert(sizeof(Struct_141181100) == 0x28, "Struct_141181100 layout");
static_assert(offsetof(Struct_141181100, textDefaults) == 0x18, "Struct_141181100 layout");
static_assert(offsetof(Struct_141181100, heap) == 0x20, "Struct_141181100 layout");
