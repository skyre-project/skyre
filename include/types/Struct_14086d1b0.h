// Struct_14086d1b0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14086d1b0 {
    int32_t unk00;                            // 00  std::int32_t
    int32_t unk04;                            // 04  std::int32_t
    int32_t unk08;                            // 08  std::int32_t
    unsigned char _pad_C[0x4];
    void* unk10;                              // 10
    unsigned char _pad_18[0x10];
    uint16_t unk28;                           // 28  std::uint16_t
    unsigned char _pad_2A[0x6];
};

static_assert(sizeof(Struct_14086d1b0) == 0x30, "Struct_14086d1b0 layout");
static_assert(offsetof(Struct_14086d1b0, unk00) == 0x00, "Struct_14086d1b0 layout");
static_assert(offsetof(Struct_14086d1b0, unk04) == 0x04, "Struct_14086d1b0 layout");
static_assert(offsetof(Struct_14086d1b0, unk08) == 0x08, "Struct_14086d1b0 layout");
static_assert(offsetof(Struct_14086d1b0, unk10) == 0x10, "Struct_14086d1b0 layout");
static_assert(offsetof(Struct_14086d1b0, unk28) == 0x28, "Struct_14086d1b0 layout");
