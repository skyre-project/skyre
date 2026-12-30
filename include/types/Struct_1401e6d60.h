// Struct_1401e6d60 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_1401e3350;

struct Struct_1401e6d60 {
    unsigned char _pad_0[0xC];
    int32_t unk0C;                            // 0C  std::int32_t
    void* unk10;                              // 10
    unsigned char _pad_18[0x10];
    Struct_1401e3350* entries;                // 28  (retail code: Struct_1401e3350)  // src: GUESS (confidence: medium) (entry memory of the form map, freed on teardown)
};

static_assert(sizeof(Struct_1401e6d60) == 0x30, "Struct_1401e6d60 layout");
static_assert(offsetof(Struct_1401e6d60, unk0C) == 0x0C, "Struct_1401e6d60 layout");
static_assert(offsetof(Struct_1401e6d60, unk10) == 0x10, "Struct_1401e6d60 layout");
static_assert(offsetof(Struct_1401e6d60, entries) == 0x28, "Struct_1401e6d60 layout");
