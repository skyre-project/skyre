// Struct_140131480 -- a plain struct without RTTI, found by its use: 3 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 3 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140131480 {
    void* unk00;                              // 00
    void* end;                                // 08  // src: GUESS (confidence: medium) (new element is built there, then it is advanced)
    uint64_t unk10;                           // 10  std::uint64_t
};

static_assert(sizeof(Struct_140131480) == 0x18, "Struct_140131480 layout");
static_assert(offsetof(Struct_140131480, unk00) == 0x00, "Struct_140131480 layout");
static_assert(offsetof(Struct_140131480, end) == 0x08, "Struct_140131480 layout");
static_assert(offsetof(Struct_140131480, unk10) == 0x10, "Struct_140131480 layout");
