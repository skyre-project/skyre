// Struct_141181d70 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 5 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141181d70 {
    unsigned char _pad_0[0x10];
    uint64_t unk10;                           // 10  std::uint64_t
    void* unk18;                              // 18
    void* heap;                               // 20  // src: GUESS (confidence: medium) (passed as the memory heap to the string constructors)
};

static_assert(sizeof(Struct_141181d70) == 0x28, "Struct_141181d70 layout");
static_assert(offsetof(Struct_141181d70, unk10) == 0x10, "Struct_141181d70 layout");
static_assert(offsetof(Struct_141181d70, unk18) == 0x18, "Struct_141181d70 layout");
static_assert(offsetof(Struct_141181d70, heap) == 0x20, "Struct_141181d70 layout");
