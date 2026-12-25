// Struct_140210d70 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140210d70 {
    int64_t unk00;                            // 00  std::int64_t
    unsigned char _pad_8[0x1E8];
    int64_t unk1F0;                           // 1F0  std::int64_t
    int64_t unk1F8;                           // 1F8  std::int64_t
    unsigned char _pad_200[0x1FC];
    uint32_t unk3FC;                          // 3FC  std::uint32_t
};

static_assert(sizeof(Struct_140210d70) == 0x400, "Struct_140210d70 layout");
static_assert(offsetof(Struct_140210d70, unk00) == 0x00, "Struct_140210d70 layout");
static_assert(offsetof(Struct_140210d70, unk1F0) == 0x1F0, "Struct_140210d70 layout");
static_assert(offsetof(Struct_140210d70, unk1F8) == 0x1F8, "Struct_140210d70 layout");
static_assert(offsetof(Struct_140210d70, unk3FC) == 0x3FC, "Struct_140210d70 layout");
