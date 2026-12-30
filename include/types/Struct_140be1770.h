// Struct_140be1770 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140be1770 {
    unsigned char _pad_0[0x10];
    void* unk10;                              // 10
    int32_t entryCount;                       // 18  std::int32_t  // src: GUESS (confidence: medium) (loop limit, nothing is done when it is zero)
    unsigned char _pad_1C[0x14];
    void* unk30;                              // 30
    int32_t unk38;                            // 38  std::int32_t
    unsigned char _pad_3C[0x4];
    int64_t unk40;                            // 40  std::int64_t
};

static_assert(sizeof(Struct_140be1770) == 0x48, "Struct_140be1770 layout");
static_assert(offsetof(Struct_140be1770, unk10) == 0x10, "Struct_140be1770 layout");
static_assert(offsetof(Struct_140be1770, entryCount) == 0x18, "Struct_140be1770 layout");
static_assert(offsetof(Struct_140be1770, unk30) == 0x30, "Struct_140be1770 layout");
static_assert(offsetof(Struct_140be1770, unk38) == 0x38, "Struct_140be1770 layout");
static_assert(offsetof(Struct_140be1770, unk40) == 0x40, "Struct_140be1770 layout");
