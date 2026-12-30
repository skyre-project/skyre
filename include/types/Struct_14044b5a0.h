// Struct_14044b5a0 -- a plain struct without RTTI, found by its use: 5 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 5 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14044b5a0 {
    uint64_t dataA;                           // 00  std::uint64_t  // src: FO4_PDB (confidence: high) BGSPackageDataList::pDataA (old: unk00)
    uint64_t UIDsA;                           // 08  std::uint64_t  // src: FO4_PDB (confidence: high) BGSPackageDataList::pUIDsA (old: unk08)
    uint16_t itemCount;                       // 10  std::uint16_t  // src: GUESS (confidence: medium) (number of package items and of their ids)
    uint8_t nextUID;                          // 12  std::uint8_t  // src: FO4_PDB (confidence: high) BGSPackageDataList::ucNextUID (old: unk12)
    unsigned char _pad_13[0x5];
};

static_assert(sizeof(Struct_14044b5a0) == 0x18, "Struct_14044b5a0 layout");
static_assert(offsetof(Struct_14044b5a0, dataA) == 0x00, "Struct_14044b5a0 layout");
static_assert(offsetof(Struct_14044b5a0, UIDsA) == 0x08, "Struct_14044b5a0 layout");
static_assert(offsetof(Struct_14044b5a0, itemCount) == 0x10, "Struct_14044b5a0 layout");
static_assert(offsetof(Struct_14044b5a0, nextUID) == 0x12, "Struct_14044b5a0 layout");
