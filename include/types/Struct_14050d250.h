// Struct_14050d250 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>); sizeof = the block retail allocates them with (allocation site 0x140ef1adf, 0x160 bytes, seen at run time by a skycase class_alloc capture). Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14050d250 {
    uint8_t unk00;                            // 00  std::uint8_t
    unsigned char _pad_1[0x3];
    int32_t unk04;                            // 04  std::int32_t
    unsigned char _pad_8[0x4];
    int32_t unk0C;                            // 0C  std::int32_t
    unsigned char _pad_10[0x10];
    void* unk20;                              // 20
    unsigned char _pad_28[0x138];
};

static_assert(sizeof(Struct_14050d250) == 0x160, "Struct_14050d250 layout");
static_assert(offsetof(Struct_14050d250, unk00) == 0x00, "Struct_14050d250 layout");
static_assert(offsetof(Struct_14050d250, unk04) == 0x04, "Struct_14050d250 layout");
static_assert(offsetof(Struct_14050d250, unk0C) == 0x0C, "Struct_14050d250 layout");
static_assert(offsetof(Struct_14050d250, unk20) == 0x20, "Struct_14050d250 layout");
