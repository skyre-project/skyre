// Struct_140d0da30 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d0da30 {
    unsigned char _pad_0[0x10];
    uint32_t unk10;                           // 10  std::uint32_t
    unsigned char _pad_14[0x24];
    void* setterFunction;                     // 38  // src: GUESS (confidence: medium) (function called with the new value of the property)
    void* unk40;                              // 40
};

static_assert(sizeof(Struct_140d0da30) == 0x48, "Struct_140d0da30 layout");
static_assert(offsetof(Struct_140d0da30, unk10) == 0x10, "Struct_140d0da30 layout");
static_assert(offsetof(Struct_140d0da30, setterFunction) == 0x38, "Struct_140d0da30 layout");
static_assert(offsetof(Struct_140d0da30, unk40) == 0x40, "Struct_140d0da30 layout");
