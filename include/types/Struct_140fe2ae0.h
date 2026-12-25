// Struct_140fe2ae0 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140fe2ae0 {
    unsigned char _pad_0[0xC];
    uint8_t boundExtent[16];                  // 0C  std::uint8_t [0x10]  // src: FO4_PDB (confidence: medium) BSMultiStreamInstanceTriShape::GroupHeader::BoundExtent (old: unk0C)
    uint32_t unk1C;                           // 1C  std::uint32_t
    uint32_t unk20;                           // 20  std::uint32_t
    unsigned char _pad_24[0x4];
};

static_assert(sizeof(Struct_140fe2ae0) == 0x28, "Struct_140fe2ae0 layout");
static_assert(offsetof(Struct_140fe2ae0, boundExtent) == 0x0C, "Struct_140fe2ae0 layout");
static_assert(offsetof(Struct_140fe2ae0, unk1C) == 0x1C, "Struct_140fe2ae0 layout");
static_assert(offsetof(Struct_140fe2ae0, unk20) == 0x20, "Struct_140fe2ae0 layout");
