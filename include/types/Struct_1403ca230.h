// Struct_1403ca230 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1403ca230 {
    void* unk00;                              // 00
    void* unk08;                              // 08
    uint8_t unk10;                            // 10  std::uint8_t
    unsigned char _pad_11[0x7];
};

static_assert(sizeof(Struct_1403ca230) == 0x18, "Struct_1403ca230 layout");
static_assert(offsetof(Struct_1403ca230, unk00) == 0x00, "Struct_1403ca230 layout");
static_assert(offsetof(Struct_1403ca230, unk08) == 0x08, "Struct_1403ca230 layout");
static_assert(offsetof(Struct_1403ca230, unk10) == 0x10, "Struct_1403ca230 layout");
