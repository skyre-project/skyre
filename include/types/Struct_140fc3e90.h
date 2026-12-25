// Struct_140fc3e90 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140fc3e90 {
    uint32_t unk00;                           // 00  std::uint32_t
    uint32_t unk04;                           // 04  std::uint32_t
    void* unk08;                              // 08
    uint32_t unk10;                           // 10  std::uint32_t
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(Struct_140fc3e90) == 0x18, "Struct_140fc3e90 layout");
static_assert(offsetof(Struct_140fc3e90, unk00) == 0x00, "Struct_140fc3e90 layout");
static_assert(offsetof(Struct_140fc3e90, unk04) == 0x04, "Struct_140fc3e90 layout");
static_assert(offsetof(Struct_140fc3e90, unk08) == 0x08, "Struct_140fc3e90 layout");
static_assert(offsetof(Struct_140fc3e90, unk10) == 0x10, "Struct_140fc3e90 layout");
