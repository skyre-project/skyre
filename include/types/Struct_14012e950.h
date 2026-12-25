// Struct_14012e950 -- a plain struct without RTTI, found by its use: 7 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 7 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14012e950 {
    uint64_t unk00;                           // 00  std::uint64_t
    unsigned char _pad_8[0x8];
    uint64_t unk10;                           // 10  std::uint64_t
    uint64_t unk18;                           // 18  std::uint64_t
};

static_assert(sizeof(Struct_14012e950) == 0x20, "Struct_14012e950 layout");
static_assert(offsetof(Struct_14012e950, unk00) == 0x00, "Struct_14012e950 layout");
static_assert(offsetof(Struct_14012e950, unk10) == 0x10, "Struct_14012e950 layout");
static_assert(offsetof(Struct_14012e950, unk18) == 0x18, "Struct_14012e950 layout");
