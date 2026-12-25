// Struct_140d8e120 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 12 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d8e120 {
    int32_t unk00;                            // 00  std::int32_t
    unsigned char _pad_4[0x4];
    void* unk08;                              // 08
};

static_assert(sizeof(Struct_140d8e120) == 0x10, "Struct_140d8e120 layout");
static_assert(offsetof(Struct_140d8e120, unk00) == 0x00, "Struct_140d8e120 layout");
static_assert(offsetof(Struct_140d8e120, unk08) == 0x08, "Struct_140d8e120 layout");
