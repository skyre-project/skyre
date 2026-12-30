// Struct_14055ebd0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 142 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 142 functions, 178 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14055ebd0 {
    void* buffer;                             // 00  // src: GUESS (confidence: medium) (base address, slot offsets are added to reach stored blocks)
    uint32_t unk08;                           // 08  std::uint32_t
    uint32_t unk0C;                           // 0C  std::uint32_t
    unsigned char _pad_10[0x110];
    uint32_t currentOffset;                   // 120  std::uint32_t  // src: GUESS (confidence: low) (offset in the buffer of the node object in use)
    unsigned char _pad_124[0x4];
    void* unk128;                             // 128  // src: SHAPE (gap member: 2 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_130[0x8];
    void* unk138;                             // 138
};

static_assert(sizeof(Struct_14055ebd0) == 0x140, "Struct_14055ebd0 layout");
static_assert(offsetof(Struct_14055ebd0, buffer) == 0x00, "Struct_14055ebd0 layout");
static_assert(offsetof(Struct_14055ebd0, unk08) == 0x08, "Struct_14055ebd0 layout");
static_assert(offsetof(Struct_14055ebd0, unk0C) == 0x0C, "Struct_14055ebd0 layout");
static_assert(offsetof(Struct_14055ebd0, currentOffset) == 0x120, "Struct_14055ebd0 layout");
static_assert(offsetof(Struct_14055ebd0, unk128) == 0x128, "Struct_14055ebd0 layout");
static_assert(offsetof(Struct_14055ebd0, unk138) == 0x138, "Struct_14055ebd0 layout");
