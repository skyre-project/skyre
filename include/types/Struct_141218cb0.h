// Struct_141218cb0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141218cb0 {
    unsigned char _pad_0[0x7C];
    uint32_t unk7C;                           // 7C  std::uint32_t
    uint32_t unk80;                           // 80  std::uint32_t
    uint32_t unk84;                           // 84  std::uint32_t
};

static_assert(sizeof(Struct_141218cb0) == 0x88, "Struct_141218cb0 layout");
static_assert(offsetof(Struct_141218cb0, unk7C) == 0x7C, "Struct_141218cb0 layout");
static_assert(offsetof(Struct_141218cb0, unk80) == 0x80, "Struct_141218cb0 layout");
static_assert(offsetof(Struct_141218cb0, unk84) == 0x84, "Struct_141218cb0 layout");
