// Struct_1415fad30 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1415fad30 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x4];
    int32_t unk0C;                            // 0C  std::int32_t
};

static_assert(sizeof(Struct_1415fad30) == 0x10, "Struct_1415fad30 layout");
static_assert(offsetof(Struct_1415fad30, unk00) == 0x00, "Struct_1415fad30 layout");
static_assert(offsetof(Struct_1415fad30, unk0C) == 0x0C, "Struct_1415fad30 layout");
