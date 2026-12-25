// Struct_1415d4dc0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1415d4dc0 {
    unsigned char _pad_0[0x8];
    int32_t unk08;                            // 08  std::int32_t
    unsigned char _pad_C[0x8];
    uint32_t unk14;                           // 14  std::uint32_t
    uint32_t unk18;                           // 18  std::uint32_t
    unsigned char _pad_1C[0x4];
    int64_t unk20;                            // 20  std::int64_t
};

static_assert(sizeof(Struct_1415d4dc0) == 0x28, "Struct_1415d4dc0 layout");
static_assert(offsetof(Struct_1415d4dc0, unk08) == 0x08, "Struct_1415d4dc0 layout");
static_assert(offsetof(Struct_1415d4dc0, unk14) == 0x14, "Struct_1415d4dc0 layout");
static_assert(offsetof(Struct_1415d4dc0, unk18) == 0x18, "Struct_1415d4dc0 layout");
static_assert(offsetof(Struct_1415d4dc0, unk20) == 0x20, "Struct_1415d4dc0 layout");
