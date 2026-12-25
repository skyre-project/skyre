// Struct_140d56a90 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d56a90 {
    unsigned char _pad_0[0xA0];
    void* unkA0;                              // A0
    unsigned char _pad_A8[0x190];
    uint64_t unk238;                          // 238  std::uint64_t
    unsigned char _pad_240[0x18];
    void* unk258;                             // 258
};

static_assert(sizeof(Struct_140d56a90) == 0x260, "Struct_140d56a90 layout");
static_assert(offsetof(Struct_140d56a90, unkA0) == 0xA0, "Struct_140d56a90 layout");
static_assert(offsetof(Struct_140d56a90, unk238) == 0x238, "Struct_140d56a90 layout");
static_assert(offsetof(Struct_140d56a90, unk258) == 0x258, "Struct_140d56a90 layout");
