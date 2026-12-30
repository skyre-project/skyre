// Struct_141590170 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141590170 {
    unsigned char _pad_0[0x8];
    void* vertices;                           // 08  // src: GUESS (confidence: medium) (array of points filled with the box corners)
};

static_assert(sizeof(Struct_141590170) == 0x10, "Struct_141590170 layout");
static_assert(offsetof(Struct_141590170, vertices) == 0x08, "Struct_141590170 layout");
