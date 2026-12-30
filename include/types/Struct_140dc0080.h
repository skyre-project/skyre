// Struct_140dc0080 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140dc0080 {
    unsigned char _pad_0[0x10];
    int32_t refCount;                         // 10  std::int32_t  // src: GUESS (confidence: medium) (raised when stored, lowered by one before release)
    unsigned char _pad_14[0xC];
    void* unk20;                              // 20
};

static_assert(sizeof(Struct_140dc0080) == 0x28, "Struct_140dc0080 layout");
static_assert(offsetof(Struct_140dc0080, refCount) == 0x10, "Struct_140dc0080 layout");
static_assert(offsetof(Struct_140dc0080, unk20) == 0x20, "Struct_140dc0080 layout");
