// Struct_141235c30 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141235c30 {
    unsigned char _pad_0[0x8];
    void* entries;                            // 08  // src: GUESS (confidence: medium) (array storage of the idles compared in the loop)
    unsigned char _pad_10[0x8];
    uint32_t unk18;                           // 18  std::uint32_t
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(Struct_141235c30) == 0x20, "Struct_141235c30 layout");
static_assert(offsetof(Struct_141235c30, entries) == 0x08, "Struct_141235c30 layout");
static_assert(offsetof(Struct_141235c30, unk18) == 0x18, "Struct_141235c30 layout");
