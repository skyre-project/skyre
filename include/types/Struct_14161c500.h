// Struct_14161c500 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14161c500 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x4];
    int32_t unk0C;                            // 0C  std::int32_t
};

static_assert(sizeof(Struct_14161c500) == 0x10, "Struct_14161c500 layout");
static_assert(offsetof(Struct_14161c500, unk00) == 0x00, "Struct_14161c500 layout");
static_assert(offsetof(Struct_14161c500, unk0C) == 0x0C, "Struct_14161c500 layout");
