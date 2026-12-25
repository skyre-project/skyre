// Struct_140473620 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct IAIWorldLocation;

struct Struct_140473620 {
    unsigned char _pad_0[0x8];
    IAIWorldLocation* unk08;                  // 08  (run time: IAIWorldLocation)
    void* unk10;                              // 10
};

static_assert(sizeof(Struct_140473620) == 0x18, "Struct_140473620 layout");
static_assert(offsetof(Struct_140473620, unk08) == 0x08, "Struct_140473620 layout");
static_assert(offsetof(Struct_140473620, unk10) == 0x10, "Struct_140473620 layout");
