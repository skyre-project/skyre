// Struct_140ec8d00 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140ec8d00 {
    unsigned char _pad_0[0xC];
    int32_t unk0C;                            // 0C  std::int32_t
    uint32_t unk10;                           // 10  std::uint32_t
    unsigned char _pad_14[0xC];
    void* unk20;                              // 20
};

static_assert(sizeof(Struct_140ec8d00) == 0x28, "Struct_140ec8d00 layout");
static_assert(offsetof(Struct_140ec8d00, unk0C) == 0x0C, "Struct_140ec8d00 layout");
static_assert(offsetof(Struct_140ec8d00, unk10) == 0x10, "Struct_140ec8d00 layout");
static_assert(offsetof(Struct_140ec8d00, unk20) == 0x20, "Struct_140ec8d00 layout");
