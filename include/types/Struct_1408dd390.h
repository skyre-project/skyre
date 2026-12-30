// Struct_1408dd390 -- a plain struct without RTTI, found by its use: 3 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 3 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1408dd390 {
    void* unk00;                              // 00
    void* unk08;                              // 08
    void* pathingSolution;                    // 10  // src: GUESS (confidence: medium) (ref-counted path solution destroyed on the last release)
};

static_assert(sizeof(Struct_1408dd390) == 0x18, "Struct_1408dd390 layout");
static_assert(offsetof(Struct_1408dd390, unk00) == 0x00, "Struct_1408dd390 layout");
static_assert(offsetof(Struct_1408dd390, unk08) == 0x08, "Struct_1408dd390 layout");
static_assert(offsetof(Struct_1408dd390, pathingSolution) == 0x10, "Struct_1408dd390 layout");
