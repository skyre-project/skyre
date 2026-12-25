// Struct_1406f9370 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 13 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1406f9370 {
    int64_t unk00;                            // 00  std::int64_t
    int64_t unk08;                            // 08  std::int64_t
    int32_t unk10;                            // 10  std::int32_t
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(Struct_1406f9370) == 0x18, "Struct_1406f9370 layout");
static_assert(offsetof(Struct_1406f9370, unk00) == 0x00, "Struct_1406f9370 layout");
static_assert(offsetof(Struct_1406f9370, unk08) == 0x08, "Struct_1406f9370 layout");
static_assert(offsetof(Struct_1406f9370, unk10) == 0x10, "Struct_1406f9370 layout");
