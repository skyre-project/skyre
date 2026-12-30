// Struct_14015f7f0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>); sizeof = the block retail allocates them with (allocation site 0x1402e75ee, 0x10 bytes, seen at run time by a skycase class_alloc capture). Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct LightFlickerState;

struct Struct_14015f7f0 {
    LightFlickerState* flickerState;          // 00  // src: GUESS (confidence: medium) (flicker state of the light with its fade value)
    unsigned char _pad_8[0x8];
};

static_assert(sizeof(Struct_14015f7f0) == 0x10, "Struct_14015f7f0 layout");
static_assert(offsetof(Struct_14015f7f0, flickerState) == 0x00, "Struct_14015f7f0 layout");
