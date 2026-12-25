// Struct_140e0c700 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140e0c700 {
    void* unk00;                              // 00
    uint64_t unk08;                           // 08  std::uint64_t
    void* unk10;                              // 10
    unsigned char _pad_18[0x8];
    uint64_t unk20;                           // 20  std::uint64_t
    uint64_t unk28;                           // 28  std::uint64_t
};

static_assert(sizeof(Struct_140e0c700) == 0x30, "Struct_140e0c700 layout");
static_assert(offsetof(Struct_140e0c700, unk00) == 0x00, "Struct_140e0c700 layout");
static_assert(offsetof(Struct_140e0c700, unk08) == 0x08, "Struct_140e0c700 layout");
static_assert(offsetof(Struct_140e0c700, unk10) == 0x10, "Struct_140e0c700 layout");
static_assert(offsetof(Struct_140e0c700, unk20) == 0x20, "Struct_140e0c700 layout");
static_assert(offsetof(Struct_140e0c700, unk28) == 0x28, "Struct_140e0c700 layout");
