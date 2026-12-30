// Struct_141203070 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141203070 {
    uint64_t unk00;                           // 00  std::uint64_t
    unsigned char _pad_8[0x4];
    uint32_t unk0C;                           // 0C  std::uint32_t
    unsigned char _pad_10[0x8];
    void* unk18;                              // 18
    unsigned char _pad_20[0x8];
    void* unk28;                              // 28
    int64_t unk30;                            // 30  std::int64_t
    void* unk38;                              // 38
    unsigned char _pad_40[0x8];
    uint32_t navmeshCount;                    // 48  std::uint32_t  // src: GUESS (confidence: medium) (loop limit over the array of navmeshes)
    unsigned char _pad_4C[0x8];
    int32_t unk54;                            // 54  std::int32_t
    int32_t unk58;                            // 58  std::int32_t
    unsigned char _pad_5C[0x4];
};

static_assert(sizeof(Struct_141203070) == 0x60, "Struct_141203070 layout");
static_assert(offsetof(Struct_141203070, unk00) == 0x00, "Struct_141203070 layout");
static_assert(offsetof(Struct_141203070, unk0C) == 0x0C, "Struct_141203070 layout");
static_assert(offsetof(Struct_141203070, unk18) == 0x18, "Struct_141203070 layout");
static_assert(offsetof(Struct_141203070, unk28) == 0x28, "Struct_141203070 layout");
static_assert(offsetof(Struct_141203070, unk30) == 0x30, "Struct_141203070 layout");
static_assert(offsetof(Struct_141203070, unk38) == 0x38, "Struct_141203070 layout");
static_assert(offsetof(Struct_141203070, navmeshCount) == 0x48, "Struct_141203070 layout");
static_assert(offsetof(Struct_141203070, unk54) == 0x54, "Struct_141203070 layout");
static_assert(offsetof(Struct_141203070, unk58) == 0x58, "Struct_141203070 layout");
