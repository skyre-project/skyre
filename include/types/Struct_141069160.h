// Struct_141069160 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141069160 {
    uint32_t unk00;                           // 00  std::uint32_t
    unsigned char _pad_4[0x4];
    uint64_t childShapes;                     // 08  std::uint64_t  // src: GUESS (confidence: medium) (array of shape pointers a list shape is built from)
    uint32_t unk10;                           // 10  std::uint32_t
    uint32_t childShapeCapacity;              // 14  std::uint32_t  // src: GUESS (confidence: medium) (capacity of the shape array, sign bit means not owned)
    uint64_t unk18;                           // 18  std::uint64_t
    uint32_t unk20;                           // 20  std::uint32_t
    uint32_t unk24;                           // 24  std::uint32_t
};

static_assert(sizeof(Struct_141069160) == 0x28, "Struct_141069160 layout");
static_assert(offsetof(Struct_141069160, unk00) == 0x00, "Struct_141069160 layout");
static_assert(offsetof(Struct_141069160, childShapes) == 0x08, "Struct_141069160 layout");
static_assert(offsetof(Struct_141069160, unk10) == 0x10, "Struct_141069160 layout");
static_assert(offsetof(Struct_141069160, childShapeCapacity) == 0x14, "Struct_141069160 layout");
static_assert(offsetof(Struct_141069160, unk18) == 0x18, "Struct_141069160 layout");
static_assert(offsetof(Struct_141069160, unk20) == 0x20, "Struct_141069160 layout");
static_assert(offsetof(Struct_141069160, unk24) == 0x24, "Struct_141069160 layout");
