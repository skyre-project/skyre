// Struct_140ef4390 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 5 functions, 8 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140ef4390 {
    unsigned char _pad_0[0x2C];
    uint32_t unk2C;                           // 2C  std::uint32_t
    unsigned char _pad_30[0x28];
    uint64_t unk58;                           // 58  std::uint64_t
    uint32_t unk60;                           // 60  std::uint32_t
    unsigned char _pad_64[0x4];
};

static_assert(sizeof(Struct_140ef4390) == 0x68, "Struct_140ef4390 layout");
static_assert(offsetof(Struct_140ef4390, unk2C) == 0x2C, "Struct_140ef4390 layout");
static_assert(offsetof(Struct_140ef4390, unk58) == 0x58, "Struct_140ef4390 layout");
static_assert(offsetof(Struct_140ef4390, unk60) == 0x60, "Struct_140ef4390 layout");
