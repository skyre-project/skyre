// Struct_140895f20 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140895f20 {
    unsigned char _pad_0[0x40];
    uint32_t unk40;                           // 40  std::uint32_t
    unsigned char _pad_44[0x4];
};

static_assert(sizeof(Struct_140895f20) == 0x48, "Struct_140895f20 layout");
static_assert(offsetof(Struct_140895f20, unk40) == 0x40, "Struct_140895f20 layout");
