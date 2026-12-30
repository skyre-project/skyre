// Struct_140243f50 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140243f50 {
    uint32_t rowCount;                        // 00  std::uint32_t  // src: GUESS (confidence: medium) (multiplied by the column count to get the buffer size)
    uint32_t unk04;                           // 04  std::uint32_t
    uint32_t unk08;                           // 08  std::uint32_t
    unsigned char _pad_C[0x4];
    void* unk10;                              // 10
    unsigned char _pad_18[0x8];
    char unk20;                               // 20
    unsigned char _pad_21[0x7];
};

static_assert(sizeof(Struct_140243f50) == 0x28, "Struct_140243f50 layout");
static_assert(offsetof(Struct_140243f50, rowCount) == 0x00, "Struct_140243f50 layout");
static_assert(offsetof(Struct_140243f50, unk04) == 0x04, "Struct_140243f50 layout");
static_assert(offsetof(Struct_140243f50, unk08) == 0x08, "Struct_140243f50 layout");
static_assert(offsetof(Struct_140243f50, unk10) == 0x10, "Struct_140243f50 layout");
static_assert(offsetof(Struct_140243f50, unk20) == 0x20, "Struct_140243f50 layout");
