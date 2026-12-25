// Struct_140581480 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140581480 {
    unsigned char _pad_0[0x28];
    uint32_t unk28;                           // 28  std::uint32_t
    uint32_t unk2C;                           // 2C  std::uint32_t
};

static_assert(sizeof(Struct_140581480) == 0x30, "Struct_140581480 layout");
static_assert(offsetof(Struct_140581480, unk28) == 0x28, "Struct_140581480 layout");
static_assert(offsetof(Struct_140581480, unk2C) == 0x2C, "Struct_140581480 layout");
