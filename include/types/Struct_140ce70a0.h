// Struct_140ce70a0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140ce70a0 {
    unsigned char _pad_0[0x10];
    uint64_t unk10;                           // 10  std::uint64_t
    unsigned char _pad_18[0x8];
    void* storeEnd;                           // 20  // src: GUESS (confidence: medium) (upper limit of the block addresses in the store)
    uint64_t unk28;                           // 28  std::uint64_t
    unsigned char _pad_30[0x228];
    uint64_t unk258;                          // 258  std::uint64_t
    unsigned char _pad_260[0x28];
    uint64_t unk288;                          // 288  std::uint64_t
};

static_assert(sizeof(Struct_140ce70a0) == 0x290, "Struct_140ce70a0 layout");
static_assert(offsetof(Struct_140ce70a0, unk10) == 0x10, "Struct_140ce70a0 layout");
static_assert(offsetof(Struct_140ce70a0, storeEnd) == 0x20, "Struct_140ce70a0 layout");
static_assert(offsetof(Struct_140ce70a0, unk28) == 0x28, "Struct_140ce70a0 layout");
static_assert(offsetof(Struct_140ce70a0, unk258) == 0x258, "Struct_140ce70a0 layout");
static_assert(offsetof(Struct_140ce70a0, unk288) == 0x288, "Struct_140ce70a0 layout");
