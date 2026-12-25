// Struct_140a0b040 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140a0b040 {
    int64_t unk00;                            // 00  std::int64_t
    float unk08;                              // 08
    char unk0C;                               // 0C
    unsigned char _pad_D[0x3];
};

static_assert(sizeof(Struct_140a0b040) == 0x10, "Struct_140a0b040 layout");
static_assert(offsetof(Struct_140a0b040, unk00) == 0x00, "Struct_140a0b040 layout");
static_assert(offsetof(Struct_140a0b040, unk08) == 0x08, "Struct_140a0b040 layout");
static_assert(offsetof(Struct_140a0b040, unk0C) == 0x0C, "Struct_140a0b040 layout");
