// Struct_1408b3f80 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1408b3f80 {
    unsigned char _pad_0[0x10];
    void* item;                               // 10  // src: GUESS (confidence: low) (shout or potion copied from the inventory item to the context)
    unsigned char _pad_18[0x8];
    int64_t unk20;                            // 20  std::int64_t
};

static_assert(sizeof(Struct_1408b3f80) == 0x28, "Struct_1408b3f80 layout");
static_assert(offsetof(Struct_1408b3f80, item) == 0x10, "Struct_1408b3f80 layout");
static_assert(offsetof(Struct_1408b3f80, unk20) == 0x20, "Struct_1408b3f80 layout");
