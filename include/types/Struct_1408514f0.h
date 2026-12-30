// Struct_1408514f0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1408514f0 {
    unsigned char _pad_0[0x14];
    uint32_t unk14;                           // 14  std::uint32_t
    void* unk18;                              // 18
    unsigned char _pad_20[0x8];
    uint64_t unk28;                           // 28  std::uint64_t
    void* entries;                            // 30  // src: GUESS (confidence: low) (array storage freed and cleared together with its size)
};

static_assert(sizeof(Struct_1408514f0) == 0x38, "Struct_1408514f0 layout");
static_assert(offsetof(Struct_1408514f0, unk14) == 0x14, "Struct_1408514f0 layout");
static_assert(offsetof(Struct_1408514f0, unk18) == 0x18, "Struct_1408514f0 layout");
static_assert(offsetof(Struct_1408514f0, unk28) == 0x28, "Struct_1408514f0 layout");
static_assert(offsetof(Struct_1408514f0, entries) == 0x30, "Struct_1408514f0 layout");
