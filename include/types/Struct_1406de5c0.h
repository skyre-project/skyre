// Struct_1406de5c0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 6 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 6 functions, 30 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1406de5c0 {
    unsigned char _pad_0[0x1];
    char isReequipAllowed;                    // 01  // src: GUESS (confidence: low) (must be set before the previous hand items are equipped again)
    unsigned char _pad_2[0x6];
};

static_assert(sizeof(Struct_1406de5c0) == 0x8, "Struct_1406de5c0 layout");
static_assert(offsetof(Struct_1406de5c0, isReequipAllowed) == 0x01, "Struct_1406de5c0 layout");
