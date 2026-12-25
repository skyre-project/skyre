// Struct_140347260 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140347260 {
    unsigned char _pad_0[0x200];
    uint32_t unk200;                          // 200  std::uint32_t
    uint8_t unk204;                           // 204  std::uint8_t
    unsigned char _pad_205[0x7];
    uint32_t unk20C;                          // 20C  std::uint32_t
    uint64_t unk210;                          // 210  std::uint64_t
};

static_assert(sizeof(Struct_140347260) == 0x218, "Struct_140347260 layout");
static_assert(offsetof(Struct_140347260, unk200) == 0x200, "Struct_140347260 layout");
static_assert(offsetof(Struct_140347260, unk204) == 0x204, "Struct_140347260 layout");
static_assert(offsetof(Struct_140347260, unk20C) == 0x20C, "Struct_140347260 layout");
static_assert(offsetof(Struct_140347260, unk210) == 0x210, "Struct_140347260 layout");
