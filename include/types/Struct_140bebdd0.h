// Struct_140bebdd0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>); sizeof = the block retail allocates them with (allocation site 0x140ee13b3, 0x128 bytes, seen at run time by a skycase class_alloc capture). Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140bebdd0 {
    void* unk00;                              // 00
    uint32_t unk08;                           // 08  std::uint32_t
    unsigned char _pad_C[0x4];
    uint32_t entryCount;                      // 10  std::uint32_t  // src: GUESS (confidence: medium) (array size, zeroed after the storage is freed)
    unsigned char _pad_14[0x4];
    void* unk18;                              // 18
    uint64_t unk20;                           // 20  std::uint64_t
    void* unk28;                              // 28
    unsigned char _pad_30[0xF8];
};

static_assert(sizeof(Struct_140bebdd0) == 0x128, "Struct_140bebdd0 layout");
static_assert(offsetof(Struct_140bebdd0, unk00) == 0x00, "Struct_140bebdd0 layout");
static_assert(offsetof(Struct_140bebdd0, unk08) == 0x08, "Struct_140bebdd0 layout");
static_assert(offsetof(Struct_140bebdd0, entryCount) == 0x10, "Struct_140bebdd0 layout");
static_assert(offsetof(Struct_140bebdd0, unk18) == 0x18, "Struct_140bebdd0 layout");
static_assert(offsetof(Struct_140bebdd0, unk20) == 0x20, "Struct_140bebdd0 layout");
static_assert(offsetof(Struct_140bebdd0, unk28) == 0x28, "Struct_140bebdd0 layout");
