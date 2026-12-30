// Struct_140a23420 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_140a43b40;

struct Struct_140a23420 {
    unsigned char _pad_0[0x10];
    Struct_140a43b40* writePosition;          // 10  // src: GUESS (confidence: medium) (next byte is written through it, then it is advanced)
};

static_assert(sizeof(Struct_140a23420) == 0x18, "Struct_140a23420 layout");
static_assert(offsetof(Struct_140a23420, writePosition) == 0x10, "Struct_140a23420 layout");
