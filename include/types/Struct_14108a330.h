// Struct_14108a330 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14108a330 {
    unsigned char _pad_0[0x8];
    int64_t unk08;                            // 08  std::int64_t
    int64_t unk10;                            // 10  std::int64_t
    float unk18;                              // 18
    unsigned char _pad_1C[0x4];
    uint32_t unk20;                           // 20  std::uint32_t
    uint32_t unk24;                           // 24  std::uint32_t
    float unk28;                              // 28
    float unk2C;                              // 2C
    unsigned char _pad_30[0x10];
    uint64_t unk40;                           // 40  std::uint64_t
};

static_assert(sizeof(Struct_14108a330) == 0x48, "Struct_14108a330 layout");
static_assert(offsetof(Struct_14108a330, unk08) == 0x08, "Struct_14108a330 layout");
static_assert(offsetof(Struct_14108a330, unk10) == 0x10, "Struct_14108a330 layout");
static_assert(offsetof(Struct_14108a330, unk18) == 0x18, "Struct_14108a330 layout");
static_assert(offsetof(Struct_14108a330, unk20) == 0x20, "Struct_14108a330 layout");
static_assert(offsetof(Struct_14108a330, unk24) == 0x24, "Struct_14108a330 layout");
static_assert(offsetof(Struct_14108a330, unk28) == 0x28, "Struct_14108a330 layout");
static_assert(offsetof(Struct_14108a330, unk2C) == 0x2C, "Struct_14108a330 layout");
static_assert(offsetof(Struct_14108a330, unk40) == 0x40, "Struct_14108a330 layout");
