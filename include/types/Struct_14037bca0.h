// Struct_14037bca0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14037bca0 {
    unsigned char _pad_0[0x8];
    char isEnabled;                           // 08  // src: GUESS (confidence: medium) (toggled by the console command that prints on or off)
    unsigned char _pad_9[0x7];
};

static_assert(sizeof(Struct_14037bca0) == 0x10, "Struct_14037bca0 layout");
static_assert(offsetof(Struct_14037bca0, isEnabled) == 0x08, "Struct_14037bca0 layout");
