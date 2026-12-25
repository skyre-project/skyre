// Struct_140be0b90 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140be0b90 {
    unsigned char _pad_0[0x108];
    void* unk108;                             // 108
    uint16_t unk110;                          // 110  std::uint16_t
    uint16_t unk112;                          // 112  std::uint16_t
    unsigned char _pad_114[0x4];
};

static_assert(sizeof(Struct_140be0b90) == 0x118, "Struct_140be0b90 layout");
static_assert(offsetof(Struct_140be0b90, unk108) == 0x108, "Struct_140be0b90 layout");
static_assert(offsetof(Struct_140be0b90, unk110) == 0x110, "Struct_140be0b90 layout");
static_assert(offsetof(Struct_140be0b90, unk112) == 0x112, "Struct_140be0b90 layout");
