// Struct_140ff4150 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 12 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 12 functions, 12 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140ff4150 {
    unsigned char _pad_0[0xC];
    uint16_t unk0C;                           // 0C  std::uint16_t
    unsigned char _pad_E[0x2];
};

static_assert(sizeof(Struct_140ff4150) == 0x10, "Struct_140ff4150 layout");
static_assert(offsetof(Struct_140ff4150, unk0C) == 0x0C, "Struct_140ff4150 layout");
