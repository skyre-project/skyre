// Struct_140fbc2a0 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140fbc2a0 {
    unsigned char _pad_0[0x7C];
    uint16_t unk7C;                           // 7C  std::uint16_t
    unsigned char _pad_7E[0x12];
    uint64_t unk90;                           // 90  std::uint64_t
};

static_assert(sizeof(Struct_140fbc2a0) == 0x98, "Struct_140fbc2a0 layout");
static_assert(offsetof(Struct_140fbc2a0, unk7C) == 0x7C, "Struct_140fbc2a0 layout");
static_assert(offsetof(Struct_140fbc2a0, unk90) == 0x90, "Struct_140fbc2a0 layout");
