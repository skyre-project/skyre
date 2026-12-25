// Struct_1403e2a00 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>); sizeof = the block retail allocates them with (allocation site 0x1403cebef, 0x60 bytes, seen at run time by a skycase class_alloc capture). Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1403e2a00 {
    char unk00;                               // 00
    unsigned char _pad_1[0xF];
    uint32_t unk10;                           // 10  std::uint32_t
    int32_t unk14;                            // 14  std::int32_t
    unsigned char _pad_18[0x48];
};

static_assert(sizeof(Struct_1403e2a00) == 0x60, "Struct_1403e2a00 layout");
static_assert(offsetof(Struct_1403e2a00, unk00) == 0x00, "Struct_1403e2a00 layout");
static_assert(offsetof(Struct_1403e2a00, unk10) == 0x10, "Struct_1403e2a00 layout");
static_assert(offsetof(Struct_1403e2a00, unk14) == 0x14, "Struct_1403e2a00 layout");
