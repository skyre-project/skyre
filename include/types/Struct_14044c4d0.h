// Struct_14044c4d0 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14044c4d0 {
    uint64_t unk00;                           // 00  std::uint64_t
    uint64_t unk08;                           // 08  std::uint64_t
    uint16_t dataSize;                        // 10  std::uint16_t  // src: FO4_PDB (confidence: medium) BGSPackageDataList::uiDataSize (old: unk10)
    unsigned char _pad_12[0x6];
};

static_assert(sizeof(Struct_14044c4d0) == 0x18, "Struct_14044c4d0 layout");
static_assert(offsetof(Struct_14044c4d0, unk00) == 0x00, "Struct_14044c4d0 layout");
static_assert(offsetof(Struct_14044c4d0, unk08) == 0x08, "Struct_14044c4d0 layout");
static_assert(offsetof(Struct_14044c4d0, dataSize) == 0x10, "Struct_14044c4d0 layout");
