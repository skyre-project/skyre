// Struct_1411bb8d0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1411bb8d0 {
    float unk00;                              // 00
    float unk04;                              // 04
    float unk08;                              // 08
    unsigned char _pad_C[0x4];
};

static_assert(sizeof(Struct_1411bb8d0) == 0x10, "Struct_1411bb8d0 layout");
static_assert(offsetof(Struct_1411bb8d0, unk00) == 0x00, "Struct_1411bb8d0 layout");
static_assert(offsetof(Struct_1411bb8d0, unk04) == 0x04, "Struct_1411bb8d0 layout");
static_assert(offsetof(Struct_1411bb8d0, unk08) == 0x08, "Struct_1411bb8d0 layout");
