// Struct_140cdca30 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>); sizeof = the block retail allocates them with (allocation site 0x140ff6ab3, 0x178 bytes, seen at run time by a skycase class_alloc capture). Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140cdca30 {
    void* entries;                            // 00  // src: GUESS (confidence: medium) (storage of the found records, searched for duplicates)
    uint32_t unk08;                           // 08  std::uint32_t
    uint32_t unk0C;                           // 0C  std::uint32_t
    uint32_t unk10;                           // 10  std::uint32_t
    uint32_t unk14;                           // 14  std::uint32_t
    uint32_t unk18;                           // 18  std::uint32_t
    uint32_t unk1C;                           // 1C  std::uint32_t
    uint32_t unk20;                           // 20  std::uint32_t
    unsigned char _pad_24[0x154];
};

static_assert(sizeof(Struct_140cdca30) == 0x178, "Struct_140cdca30 layout");
static_assert(offsetof(Struct_140cdca30, entries) == 0x00, "Struct_140cdca30 layout");
static_assert(offsetof(Struct_140cdca30, unk08) == 0x08, "Struct_140cdca30 layout");
static_assert(offsetof(Struct_140cdca30, unk0C) == 0x0C, "Struct_140cdca30 layout");
static_assert(offsetof(Struct_140cdca30, unk10) == 0x10, "Struct_140cdca30 layout");
static_assert(offsetof(Struct_140cdca30, unk14) == 0x14, "Struct_140cdca30 layout");
static_assert(offsetof(Struct_140cdca30, unk18) == 0x18, "Struct_140cdca30 layout");
static_assert(offsetof(Struct_140cdca30, unk1C) == 0x1C, "Struct_140cdca30 layout");
static_assert(offsetof(Struct_140cdca30, unk20) == 0x20, "Struct_140cdca30 layout");
