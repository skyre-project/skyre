// Struct_140d192f0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 13 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 13 functions, 46 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d192f0 {
    unsigned char _pad_0[0x10];
    void* unk10;                              // 10
    void* unk18;                              // 18
    uint64_t unk20;                           // 20  std::uint64_t
    unsigned char _pad_28[0x8];
    void* unk30;                              // 30
    int32_t unk38;                            // 38  std::int32_t
    unsigned char _pad_3C[0xB4];
    void* stringContext;                      // F0  // src: GUESS (confidence: medium) (string context that leads to heap and string manager)
};

static_assert(sizeof(Struct_140d192f0) == 0xF8, "Struct_140d192f0 layout");
static_assert(offsetof(Struct_140d192f0, unk10) == 0x10, "Struct_140d192f0 layout");
static_assert(offsetof(Struct_140d192f0, unk18) == 0x18, "Struct_140d192f0 layout");
static_assert(offsetof(Struct_140d192f0, unk20) == 0x20, "Struct_140d192f0 layout");
static_assert(offsetof(Struct_140d192f0, unk30) == 0x30, "Struct_140d192f0 layout");
static_assert(offsetof(Struct_140d192f0, unk38) == 0x38, "Struct_140d192f0 layout");
static_assert(offsetof(Struct_140d192f0, stringContext) == 0xF0, "Struct_140d192f0 layout");
