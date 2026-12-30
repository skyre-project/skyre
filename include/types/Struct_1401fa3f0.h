// Struct_1401fa3f0 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_1401fa3f0; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1401fa3f0 {
    unsigned char _pad_0[0x30];
    void* unk30;                              // 30
    void* exteriorCellMap;                    // 38  // src: GUESS (confidence: medium) (made on first use, keyed by the world of the cell)
    uint32_t cellCount;                       // 40  std::uint32_t  // src: GUESS (confidence: medium) (raised for every added cell)
    unsigned char _pad_44[0x4];
};

static_assert(sizeof(Struct_1401fa3f0) == 0x48, "Struct_1401fa3f0 layout");
static_assert(offsetof(Struct_1401fa3f0, unk30) == 0x30, "Struct_1401fa3f0 layout");
static_assert(offsetof(Struct_1401fa3f0, exteriorCellMap) == 0x38, "Struct_1401fa3f0 layout");
static_assert(offsetof(Struct_1401fa3f0, cellCount) == 0x40, "Struct_1401fa3f0 layout");
