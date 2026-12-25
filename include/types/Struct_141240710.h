// Struct_141240710 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141240710 {
    unsigned char _pad_0[0x10];
    uint32_t unk10;                           // 10  std::uint32_t  // src: SHAPE (gap member: 2 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_14[0x2C];
    uint32_t unk40;                           // 40  std::uint32_t
    uint8_t unk44[12];                        // 44  std::uint8_t [0xC]  // src: SHAPE (embedded object: its address taken at 2 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint32_t unk50;                           // 50  std::uint32_t
    unsigned char _pad_54[0x1C];
    uint32_t unk70;                           // 70  std::uint32_t
    unsigned char _pad_74[0xC];
    uint64_t unk80;                           // 80  std::uint64_t
};

static_assert(sizeof(Struct_141240710) == 0x88, "Struct_141240710 layout");
static_assert(offsetof(Struct_141240710, unk10) == 0x10, "Struct_141240710 layout");
static_assert(offsetof(Struct_141240710, unk40) == 0x40, "Struct_141240710 layout");
static_assert(offsetof(Struct_141240710, unk44) == 0x44, "Struct_141240710 layout");
static_assert(offsetof(Struct_141240710, unk50) == 0x50, "Struct_141240710 layout");
static_assert(offsetof(Struct_141240710, unk70) == 0x70, "Struct_141240710 layout");
static_assert(offsetof(Struct_141240710, unk80) == 0x80, "Struct_141240710 layout");
