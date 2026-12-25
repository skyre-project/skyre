// Struct_1403d0aa0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1403d0aa0 {
    unsigned char _pad_0[0x15];
    char unk15;                               // 15
    unsigned char _pad_16[0x2];
    int64_t unk18;                            // 18  std::int64_t
};

static_assert(sizeof(Struct_1403d0aa0) == 0x20, "Struct_1403d0aa0 layout");
static_assert(offsetof(Struct_1403d0aa0, unk15) == 0x15, "Struct_1403d0aa0 layout");
static_assert(offsetof(Struct_1403d0aa0, unk18) == 0x18, "Struct_1403d0aa0 layout");
