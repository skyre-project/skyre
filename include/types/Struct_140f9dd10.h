// Struct_140f9dd10 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140f9dd10 {
    unsigned char _pad_0[0x7C];
    uint16_t unk7C;                           // 7C  std::uint16_t
    unsigned char _pad_7E[0x12];
    void* unk90;                              // 90
    unsigned char _pad_98[0x10];
    void* unkA8;                              // A8
};

static_assert(sizeof(Struct_140f9dd10) == 0xB0, "Struct_140f9dd10 layout");
static_assert(offsetof(Struct_140f9dd10, unk7C) == 0x7C, "Struct_140f9dd10 layout");
static_assert(offsetof(Struct_140f9dd10, unk90) == 0x90, "Struct_140f9dd10 layout");
static_assert(offsetof(Struct_140f9dd10, unkA8) == 0xA8, "Struct_140f9dd10 layout");
