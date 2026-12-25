// Struct_141533780 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141533780 {
    unsigned char _pad_0[0x8];
    uint32_t unk08;                           // 08  std::uint32_t
    unsigned char _pad_C[0x144];
    void* unk150;                             // 150
    unsigned char _pad_158[0x8];
    uint32_t unk160;                          // 160  std::uint32_t
    unsigned char _pad_164[0x4];
    void* unk168;                             // 168
};

static_assert(sizeof(Struct_141533780) == 0x170, "Struct_141533780 layout");
static_assert(offsetof(Struct_141533780, unk08) == 0x08, "Struct_141533780 layout");
static_assert(offsetof(Struct_141533780, unk150) == 0x150, "Struct_141533780 layout");
static_assert(offsetof(Struct_141533780, unk160) == 0x160, "Struct_141533780 layout");
static_assert(offsetof(Struct_141533780, unk168) == 0x168, "Struct_141533780 layout");
