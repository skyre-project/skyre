// Struct_1407bb900 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>); sizeof = the block retail allocates them with (allocation site 0x1407bb1ec, 0x20 bytes, seen at run time by a skycase class_alloc capture). Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1407bb900 {
    void* records;                            // 00  // src: GUESS (confidence: medium) (storage of the 36-byte records indexed by number)
    uint32_t unk08;                           // 08  std::uint32_t  // src: SHAPE (gap member: 2 accesses in 2 functions, width from our code; no class evidence)
    unsigned char _pad_C[0x4];
    uint32_t count;                           // 10  std::uint32_t  // src: GUESS (confidence: medium) (set to the wanted number of records after resizing)
    unsigned char _pad_14[0xC];
};

static_assert(sizeof(Struct_1407bb900) == 0x20, "Struct_1407bb900 layout");
static_assert(offsetof(Struct_1407bb900, records) == 0x00, "Struct_1407bb900 layout");
static_assert(offsetof(Struct_1407bb900, unk08) == 0x08, "Struct_1407bb900 layout");
static_assert(offsetof(Struct_1407bb900, count) == 0x10, "Struct_1407bb900 layout");
