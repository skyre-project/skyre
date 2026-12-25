// Struct_1404a7690 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1404a7690 {
    unsigned char _pad_0[0x8];
    uint64_t unk08;                           // 08  std::uint64_t
    uint32_t unk10;                           // 10  std::uint32_t
    uint32_t unk14;                           // 14  std::uint32_t
    uint8_t unk18[24];                        // 18  std::uint8_t [0x18]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint8_t unk30;                            // 30  std::uint8_t
    uint8_t unk31;                            // 31  std::uint8_t
    unsigned char _pad_32[0x6];
};

static_assert(sizeof(Struct_1404a7690) == 0x38, "Struct_1404a7690 layout");
static_assert(offsetof(Struct_1404a7690, unk08) == 0x08, "Struct_1404a7690 layout");
static_assert(offsetof(Struct_1404a7690, unk10) == 0x10, "Struct_1404a7690 layout");
static_assert(offsetof(Struct_1404a7690, unk14) == 0x14, "Struct_1404a7690 layout");
static_assert(offsetof(Struct_1404a7690, unk18) == 0x18, "Struct_1404a7690 layout");
static_assert(offsetof(Struct_1404a7690, unk30) == 0x30, "Struct_1404a7690 layout");
static_assert(offsetof(Struct_1404a7690, unk31) == 0x31, "Struct_1404a7690 layout");
