// Struct_140e8cd20 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140e8cd20 {
    void* unk00;                              // 00
    uint32_t unk08;                           // 08  std::uint32_t
    uint32_t unk0C;                           // 0C  std::uint32_t
    uint32_t unk10;                           // 10  std::uint32_t
    uint32_t unk14;                           // 14  std::uint32_t
};

static_assert(sizeof(Struct_140e8cd20) == 0x18, "Struct_140e8cd20 layout");
static_assert(offsetof(Struct_140e8cd20, unk00) == 0x00, "Struct_140e8cd20 layout");
static_assert(offsetof(Struct_140e8cd20, unk08) == 0x08, "Struct_140e8cd20 layout");
static_assert(offsetof(Struct_140e8cd20, unk0C) == 0x0C, "Struct_140e8cd20 layout");
static_assert(offsetof(Struct_140e8cd20, unk10) == 0x10, "Struct_140e8cd20 layout");
static_assert(offsetof(Struct_140e8cd20, unk14) == 0x14, "Struct_140e8cd20 layout");
