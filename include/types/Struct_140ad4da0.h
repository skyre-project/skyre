// Struct_140ad4da0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140ad4da0 {
    unsigned char _pad_0[0x10];
    void* groundNormals;                      // 10  // src: GUESS (confidence: low) (one vector per leg, added up and normalized)
    int32_t unk18;                            // 18  std::int32_t
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(Struct_140ad4da0) == 0x20, "Struct_140ad4da0 layout");
static_assert(offsetof(Struct_140ad4da0, groundNormals) == 0x10, "Struct_140ad4da0 layout");
static_assert(offsetof(Struct_140ad4da0, unk18) == 0x18, "Struct_140ad4da0 layout");
