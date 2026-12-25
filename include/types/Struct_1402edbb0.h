// Struct_1402edbb0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 10 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1402edbb0 {
    void* unk00;                              // 00
    uint32_t unk08;                           // 08  std::uint32_t
    uint32_t unk0C;                           // 0C  std::uint32_t
    uint32_t unk10;                           // 10  std::uint32_t
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(Struct_1402edbb0) == 0x18, "Struct_1402edbb0 layout");
static_assert(offsetof(Struct_1402edbb0, unk00) == 0x00, "Struct_1402edbb0 layout");
static_assert(offsetof(Struct_1402edbb0, unk08) == 0x08, "Struct_1402edbb0 layout");
static_assert(offsetof(Struct_1402edbb0, unk0C) == 0x0C, "Struct_1402edbb0 layout");
static_assert(offsetof(Struct_1402edbb0, unk10) == 0x10, "Struct_1402edbb0 layout");
