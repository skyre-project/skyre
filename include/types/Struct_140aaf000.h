// Struct_140aaf000 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 21 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140aaf000 {
    unsigned char _pad_0[0x10];
    void* stream;                             // 10  // src: GUESS (confidence: medium) (text is written through it)
};

static_assert(sizeof(Struct_140aaf000) == 0x18, "Struct_140aaf000 layout");
static_assert(offsetof(Struct_140aaf000, stream) == 0x10, "Struct_140aaf000 layout");
