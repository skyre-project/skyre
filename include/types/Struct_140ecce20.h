// Struct_140ecce20 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140ecce20 {
    unsigned char _pad_0[0x128];
    uint32_t unk128;                          // 128  std::uint32_t
    unsigned char _pad_12C[0x8];
    uint32_t unk134;                          // 134  std::uint32_t
    unsigned char _pad_138[0x1E8];
    int64_t unk320;                           // 320  std::int64_t
    int64_t unk328;                           // 328  std::int64_t
    unsigned char _pad_330[0xCC];
    uint32_t unk3FC;                          // 3FC  std::uint32_t
};

static_assert(sizeof(Struct_140ecce20) == 0x400, "Struct_140ecce20 layout");
static_assert(offsetof(Struct_140ecce20, unk128) == 0x128, "Struct_140ecce20 layout");
static_assert(offsetof(Struct_140ecce20, unk134) == 0x134, "Struct_140ecce20 layout");
static_assert(offsetof(Struct_140ecce20, unk320) == 0x320, "Struct_140ecce20 layout");
static_assert(offsetof(Struct_140ecce20, unk328) == 0x328, "Struct_140ecce20 layout");
static_assert(offsetof(Struct_140ecce20, unk3FC) == 0x3FC, "Struct_140ecce20 layout");
