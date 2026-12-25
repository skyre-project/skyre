// Struct_14055fcd0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14055fcd0 {
    uint64_t unk00;                           // 00  std::uint64_t
    unsigned char _pad_8[0x118];
    uint32_t unk120;                          // 120  std::uint32_t
    unsigned char _pad_124[0x4];
};

static_assert(sizeof(Struct_14055fcd0) == 0x128, "Struct_14055fcd0 layout");
static_assert(offsetof(Struct_14055fcd0, unk00) == 0x00, "Struct_14055fcd0 layout");
static_assert(offsetof(Struct_14055fcd0, unk120) == 0x120, "Struct_14055fcd0 layout");
