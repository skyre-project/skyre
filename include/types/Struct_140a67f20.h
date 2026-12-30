// Struct_140a67f20 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 8 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 8 functions, 8 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140a67f20 {
    unsigned char _pad_0[0x8];
    void* contentProvider;                    // 08  // src: GUESS (confidence: medium) (content requests are passed to it, default title without it)
    unsigned char _pad_10[0x34];
    int32_t unk44;                            // 44  std::int32_t
};

static_assert(sizeof(Struct_140a67f20) == 0x48, "Struct_140a67f20 layout");
static_assert(offsetof(Struct_140a67f20, contentProvider) == 0x08, "Struct_140a67f20 layout");
static_assert(offsetof(Struct_140a67f20, unk44) == 0x44, "Struct_140a67f20 layout");
