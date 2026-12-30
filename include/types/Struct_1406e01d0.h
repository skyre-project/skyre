// Struct_1406e01d0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 5 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1406e01d0 {
    unsigned char _pad_0[0x8];
    void* package;                            // 08  // src: FO4_PDB (confidence: high) ActorPackage::pPackage (old: unk08)
    void* packageData;                        // 10  // src: GUESS (confidence: medium) (replaced by the set package data function, holds execution state)
    uint32_t unk18;                           // 18  std::uint32_t
    uint32_t currentProcedureIndex;           // 1C  std::uint32_t  // src: FO4_PDB (confidence: high) ActorPackage::iCurrentProcedureIndex (old: unk1C)
    uint32_t packageStartTime;                // 20  std::uint32_t  // src: FO4_PDB (confidence: high) ActorPackage::fPackageStartTime (old: unk20)
    uint32_t modifiedPackageFlag;             // 24  std::uint32_t  // src: FO4_PDB (confidence: medium) ActorPackage::iModifiedPackageFlag (old: unk24)
};

static_assert(sizeof(Struct_1406e01d0) == 0x28, "Struct_1406e01d0 layout");
static_assert(offsetof(Struct_1406e01d0, package) == 0x08, "Struct_1406e01d0 layout");
static_assert(offsetof(Struct_1406e01d0, packageData) == 0x10, "Struct_1406e01d0 layout");
static_assert(offsetof(Struct_1406e01d0, unk18) == 0x18, "Struct_1406e01d0 layout");
static_assert(offsetof(Struct_1406e01d0, currentProcedureIndex) == 0x1C, "Struct_1406e01d0 layout");
static_assert(offsetof(Struct_1406e01d0, packageStartTime) == 0x20, "Struct_1406e01d0 layout");
static_assert(offsetof(Struct_1406e01d0, modifiedPackageFlag) == 0x24, "Struct_1406e01d0 layout");
