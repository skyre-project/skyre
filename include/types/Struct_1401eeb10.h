// Struct_1401eeb10 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 35 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 35 functions, 36 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1401eeb10 {
    void* firstChild;                         // 00  // src: GUESS (confidence: medium) (first entry of a node's children array)
    void* unk08;                              // 08
    unsigned char _pad_10[0x28];
    void* unk38;                              // 38
};

static_assert(sizeof(Struct_1401eeb10) == 0x40, "Struct_1401eeb10 layout");
static_assert(offsetof(Struct_1401eeb10, firstChild) == 0x00, "Struct_1401eeb10 layout");
static_assert(offsetof(Struct_1401eeb10, unk08) == 0x08, "Struct_1401eeb10 layout");
static_assert(offsetof(Struct_1401eeb10, unk38) == 0x38, "Struct_1401eeb10 layout");
