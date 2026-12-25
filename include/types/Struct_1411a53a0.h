// Struct_1411a53a0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1411a53a0 {
    unsigned char _pad_0[0x10];
    uint64_t unk10;                           // 10  std::uint64_t
    unsigned char _pad_18[0x70];
    void* unk88;                              // 88
};

static_assert(sizeof(Struct_1411a53a0) == 0x90, "Struct_1411a53a0 layout");
static_assert(offsetof(Struct_1411a53a0, unk10) == 0x10, "Struct_1411a53a0 layout");
static_assert(offsetof(Struct_1411a53a0, unk88) == 0x88, "Struct_1411a53a0 layout");
