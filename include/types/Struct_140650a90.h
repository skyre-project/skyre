// Struct_140650a90 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 30 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140650a90 {
    unsigned char _pad_0[0x9];
    char isPaused;                            // 09  // src: GUESS (confidence: low) (set when waiting or moving the player starts, cleared at the end)
    unsigned char _pad_A[0x6];
};

static_assert(sizeof(Struct_140650a90) == 0x10, "Struct_140650a90 layout");
static_assert(offsetof(Struct_140650a90, isPaused) == 0x09, "Struct_140650a90 layout");
