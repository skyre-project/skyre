// Struct_14020bed0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 5 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14020bed0 {
    unsigned char _pad_0[0x120];
    uint32_t unk120;                          // 120  std::uint32_t
    unsigned char _pad_124[0x34];
    uint32_t unk158;                          // 158  std::uint32_t
    unsigned char _pad_15C[0x4];
    void* unk160;                             // 160
};

static_assert(sizeof(Struct_14020bed0) == 0x168, "Struct_14020bed0 layout");
static_assert(offsetof(Struct_14020bed0, unk120) == 0x120, "Struct_14020bed0 layout");
static_assert(offsetof(Struct_14020bed0, unk158) == 0x158, "Struct_14020bed0 layout");
static_assert(offsetof(Struct_14020bed0, unk160) == 0x160, "Struct_14020bed0 layout");
