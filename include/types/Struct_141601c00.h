// Struct_141601c00 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141601c00 {
    unsigned char _pad_0[0xC];
    uint32_t unk0C;                           // 0C  std::uint32_t
};

static_assert(sizeof(Struct_141601c00) == 0x10, "Struct_141601c00 layout");
static_assert(offsetof(Struct_141601c00, unk0C) == 0x0C, "Struct_141601c00 layout");
