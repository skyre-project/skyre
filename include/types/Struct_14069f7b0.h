// Struct_14069f7b0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14069f7b0 {
    void* unk00;                              // 00
    void* unk08;                              // 08
    unsigned char _pad_10[0x28];
    void* unk38;                              // 38
};

static_assert(sizeof(Struct_14069f7b0) == 0x40, "Struct_14069f7b0 layout");
static_assert(offsetof(Struct_14069f7b0, unk00) == 0x00, "Struct_14069f7b0 layout");
static_assert(offsetof(Struct_14069f7b0, unk08) == 0x08, "Struct_14069f7b0 layout");
static_assert(offsetof(Struct_14069f7b0, unk38) == 0x38, "Struct_14069f7b0 layout");
