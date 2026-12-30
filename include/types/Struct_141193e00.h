// Struct_141193e00 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141193e00 {
    uint64_t unk00;                           // 00  std::uint64_t
    Struct_141193e00* next;                   // 08  // src: GUESS (confidence: medium) (next segment of the chain)
    uint64_t unk10;                           // 10  std::uint64_t
    uint32_t unk18;                           // 18  std::uint32_t
    int32_t unk1C;                            // 1C  std::int32_t
    uint64_t unk20;                           // 20  std::uint64_t
    int64_t unk28;                            // 28  std::int64_t
    uint64_t unk30;                           // 30  std::uint64_t
    uint64_t memoryStart;                     // 38  std::uint64_t  // src: GUESS (confidence: medium) (start address of the segment memory)
};

static_assert(sizeof(Struct_141193e00) == 0x40, "Struct_141193e00 layout");
static_assert(offsetof(Struct_141193e00, unk00) == 0x00, "Struct_141193e00 layout");
static_assert(offsetof(Struct_141193e00, next) == 0x08, "Struct_141193e00 layout");
static_assert(offsetof(Struct_141193e00, unk10) == 0x10, "Struct_141193e00 layout");
static_assert(offsetof(Struct_141193e00, unk18) == 0x18, "Struct_141193e00 layout");
static_assert(offsetof(Struct_141193e00, unk1C) == 0x1C, "Struct_141193e00 layout");
static_assert(offsetof(Struct_141193e00, unk20) == 0x20, "Struct_141193e00 layout");
static_assert(offsetof(Struct_141193e00, unk28) == 0x28, "Struct_141193e00 layout");
static_assert(offsetof(Struct_141193e00, unk30) == 0x30, "Struct_141193e00 layout");
static_assert(offsetof(Struct_141193e00, memoryStart) == 0x38, "Struct_141193e00 layout");
