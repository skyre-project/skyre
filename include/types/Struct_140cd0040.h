// Struct_140cd0040 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140cd0040 {
    int32_t unk00;                            // 00  std::int32_t
    int32_t unk04;                            // 04  std::int32_t
    int32_t unk08;                            // 08  std::int32_t
    unsigned char _pad_C[0x4];
    int64_t unk10;                            // 10  std::int64_t
    void* unk18;                              // 18
    int32_t unk20;                            // 20  std::int32_t
    int32_t unk24;                            // 24  std::int32_t
    int32_t unk28;                            // 28  std::int32_t
    unsigned char _pad_2C[0x4];
    Struct_140cd0040* unk30;                  // 30
    Struct_140cd0040* unk38;                  // 38
};

static_assert(sizeof(Struct_140cd0040) == 0x40, "Struct_140cd0040 layout");
static_assert(offsetof(Struct_140cd0040, unk00) == 0x00, "Struct_140cd0040 layout");
static_assert(offsetof(Struct_140cd0040, unk04) == 0x04, "Struct_140cd0040 layout");
static_assert(offsetof(Struct_140cd0040, unk08) == 0x08, "Struct_140cd0040 layout");
static_assert(offsetof(Struct_140cd0040, unk10) == 0x10, "Struct_140cd0040 layout");
static_assert(offsetof(Struct_140cd0040, unk18) == 0x18, "Struct_140cd0040 layout");
static_assert(offsetof(Struct_140cd0040, unk20) == 0x20, "Struct_140cd0040 layout");
static_assert(offsetof(Struct_140cd0040, unk24) == 0x24, "Struct_140cd0040 layout");
static_assert(offsetof(Struct_140cd0040, unk28) == 0x28, "Struct_140cd0040 layout");
static_assert(offsetof(Struct_140cd0040, unk30) == 0x30, "Struct_140cd0040 layout");
static_assert(offsetof(Struct_140cd0040, unk38) == 0x38, "Struct_140cd0040 layout");
