// Struct_140469c20 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140469c20 {
    unsigned char _pad_0[0x8];
    void* location;                           // 08  // src: GUESS (confidence: medium) (world location checked for validity and reach by the procedure)
    void* unk10;                              // 10
};

static_assert(sizeof(Struct_140469c20) == 0x18, "Struct_140469c20 layout");
static_assert(offsetof(Struct_140469c20, location) == 0x08, "Struct_140469c20 layout");
static_assert(offsetof(Struct_140469c20, unk10) == 0x10, "Struct_140469c20 layout");
