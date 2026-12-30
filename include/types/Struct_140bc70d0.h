// Struct_140bc70d0 -- a plain struct without RTTI, found by its use: 3 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 3 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140bc70d0 {
    uint64_t unk00;                           // 00  std::uint64_t
    uint32_t capacity;                        // 08  std::uint32_t  // src: GUESS (confidence: medium) (bound of the walk through the table slots)
    uint32_t removedCount;                    // 0C  std::uint32_t  // src: GUESS (confidence: medium) (raised on removal, a high number starts a rebuild)
    uint32_t unk10;                           // 10  std::uint32_t
    uint32_t unk14;                           // 14  std::uint32_t
    uint32_t unk18;                           // 18  std::uint32_t
    uint32_t unk1C;                           // 1C  std::uint32_t
};

static_assert(sizeof(Struct_140bc70d0) == 0x20, "Struct_140bc70d0 layout");
static_assert(offsetof(Struct_140bc70d0, unk00) == 0x00, "Struct_140bc70d0 layout");
static_assert(offsetof(Struct_140bc70d0, capacity) == 0x08, "Struct_140bc70d0 layout");
static_assert(offsetof(Struct_140bc70d0, removedCount) == 0x0C, "Struct_140bc70d0 layout");
static_assert(offsetof(Struct_140bc70d0, unk10) == 0x10, "Struct_140bc70d0 layout");
static_assert(offsetof(Struct_140bc70d0, unk14) == 0x14, "Struct_140bc70d0 layout");
static_assert(offsetof(Struct_140bc70d0, unk18) == 0x18, "Struct_140bc70d0 layout");
static_assert(offsetof(Struct_140bc70d0, unk1C) == 0x1C, "Struct_140bc70d0 layout");
