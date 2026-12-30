// Struct_1414b40e0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 5 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1414b40e0 {
    unsigned char _pad_0[0x8];
    void* typeInfo;                           // 08  // src: GUESS (confidence: medium) (counted type information of the script object, used to find properties)
};

static_assert(sizeof(Struct_1414b40e0) == 0x10, "Struct_1414b40e0 layout");
static_assert(offsetof(Struct_1414b40e0, typeInfo) == 0x08, "Struct_1414b40e0 layout");
