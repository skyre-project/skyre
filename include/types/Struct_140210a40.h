// Struct_140210a40 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140210a40 {
    unsigned char _pad_0[0x1F0];
    int64_t unk1F0;                           // 1F0  std::int64_t
    unsigned char _pad_1F8[0x204];
    uint32_t unk3FC;                          // 3FC  std::uint32_t
};

static_assert(sizeof(Struct_140210a40) == 0x400, "Struct_140210a40 layout");
static_assert(offsetof(Struct_140210a40, unk1F0) == 0x1F0, "Struct_140210a40 layout");
static_assert(offsetof(Struct_140210a40, unk3FC) == 0x3FC, "Struct_140210a40 layout");
