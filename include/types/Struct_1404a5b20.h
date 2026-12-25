// Struct_1404a5b20 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>); sizeof = the block retail allocates them with (allocation site 0x14044f6ce, 0x18 bytes, seen at run time by a skycase class_alloc capture). Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1404a5b20 {
    char unk00;                               // 00
    unsigned char _pad_1[0x7];
    uint64_t unk08;                           // 08  std::uint64_t
    unsigned char _pad_10[0x8];
};

static_assert(sizeof(Struct_1404a5b20) == 0x18, "Struct_1404a5b20 layout");
static_assert(offsetof(Struct_1404a5b20, unk00) == 0x00, "Struct_1404a5b20 layout");
static_assert(offsetof(Struct_1404a5b20, unk08) == 0x08, "Struct_1404a5b20 layout");
