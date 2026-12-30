// Struct_140da29b0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140da29b0 {
    unsigned char _pad_0[0x4F8];
    void* unk4F8;                             // 4F8
    unsigned char _pad_500[0x20];
    void* heap;                               // 520  // src: GUESS (confidence: medium) (memory heap script objects are allocated from)
};

static_assert(sizeof(Struct_140da29b0) == 0x528, "Struct_140da29b0 layout");
static_assert(offsetof(Struct_140da29b0, unk4F8) == 0x4F8, "Struct_140da29b0 layout");
static_assert(offsetof(Struct_140da29b0, heap) == 0x520, "Struct_140da29b0 layout");
