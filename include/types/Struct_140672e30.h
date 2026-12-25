// Struct_140672e30 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140672e30 {
    int32_t unk00;                            // 00  std::int32_t
    char unk04;                               // 04
    unsigned char _pad_5[0x3];
    int32_t unk08;                            // 08  std::int32_t
    unsigned char _pad_C[0x4];
};

static_assert(sizeof(Struct_140672e30) == 0x10, "Struct_140672e30 layout");
static_assert(offsetof(Struct_140672e30, unk00) == 0x00, "Struct_140672e30 layout");
static_assert(offsetof(Struct_140672e30, unk04) == 0x04, "Struct_140672e30 layout");
static_assert(offsetof(Struct_140672e30, unk08) == 0x08, "Struct_140672e30 layout");
