// Struct_1412dd9e0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 6 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 6 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1412dd9e0 {
    unsigned char _pad_0[0x8];
    int activeQueueIndex;                     // 08  // src: GUESS (confidence: medium) (selects which of the two 64-byte queues is used)
    unsigned char _pad_C[0x4];
    unsigned char queues[64];                 // 10  // src: GUESS (confidence: medium) (two 64-byte queues, each starting with its lock)
    unsigned char unk50[8];                   // 50
};

static_assert(sizeof(Struct_1412dd9e0) == 0x58, "Struct_1412dd9e0 layout");
static_assert(offsetof(Struct_1412dd9e0, activeQueueIndex) == 0x08, "Struct_1412dd9e0 layout");
static_assert(offsetof(Struct_1412dd9e0, queues) == 0x10, "Struct_1412dd9e0 layout");
static_assert(offsetof(Struct_1412dd9e0, unk50) == 0x50, "Struct_1412dd9e0 layout");
