// Struct_14068c5e0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14068c5e0 {
    unsigned char _pad_0[0x40];
    void* unk40;                              // 40
    unsigned char _pad_48[0x1BC];
    uint32_t unk204;                          // 204  std::uint32_t
};

static_assert(sizeof(Struct_14068c5e0) == 0x208, "Struct_14068c5e0 layout");
static_assert(offsetof(Struct_14068c5e0, unk40) == 0x40, "Struct_14068c5e0 layout");
static_assert(offsetof(Struct_14068c5e0, unk204) == 0x204, "Struct_14068c5e0 layout");
