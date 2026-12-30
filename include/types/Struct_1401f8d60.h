// Struct_1401f8d60 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_1401f8d60; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1401f8d60 {
    unsigned char _pad_0[0x8];
    uint8_t unk08[40];                        // 08  std::uint8_t [0x28]
    int32_t constructFlags;                   // 30  std::int32_t  // src: GUESS (confidence: low) (bits collected from the forms added to the map)
    unsigned char _pad_34[0x4];
};

static_assert(sizeof(Struct_1401f8d60) == 0x38, "Struct_1401f8d60 layout");
static_assert(offsetof(Struct_1401f8d60, unk08) == 0x08, "Struct_1401f8d60 layout");
static_assert(offsetof(Struct_1401f8d60, constructFlags) == 0x30, "Struct_1401f8d60 layout");
