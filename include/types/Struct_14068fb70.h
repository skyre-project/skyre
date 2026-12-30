// Struct_14068fb70 -- a plain struct without RTTI, found by its use: 4 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 4 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14068fb70 {
    uint32_t unk00;                           // 00  std::uint32_t
    uint32_t crimeType;                       // 04  std::uint32_t  // src: GUESS (confidence: medium) (kind of crime, decides the bounty and who helps)
    uint32_t crimetargetHandle;               // 08  std::uint32_t  // src: FO4_PDB (confidence: medium) Crime::hCrimetarget (old: unk08)
    uint32_t criminalHandle;                  // 0C  std::uint32_t  // src: GUESS (confidence: medium) (handle of the criminal, compared with the player)
    uint8_t breported;                        // 10  std::uint8_t  // src: FO4_PDB (confidence: medium) Crime::breported (old: unk10)
    unsigned char _pad_11[0x17];
    uint64_t unk28;                           // 28  std::uint64_t
    uint32_t unk30;                           // 30  std::uint32_t
    unsigned char _pad_34[0x4];
    uint32_t unk38;                           // 38  std::uint32_t
    unsigned char _pad_3C[0x4];
    void* unk40;                              // 40  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    uint32_t unk48;                           // 48  std::uint32_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    uint8_t bguardrespond;                    // 4C  std::uint8_t  // src: FO4_PDB (confidence: medium) Crime::bguardrespond (old: unk4C)
    unsigned char _pad_4D[0xB];
    uint32_t unk58;                           // 58  std::uint32_t
    unsigned char _pad_5C[0x4];
    uint64_t crimeFaction;                    // 60  std::uint64_t  // src: FO4_PDB (confidence: medium) Crime::pCrimeFaction (old: faction)
};

static_assert(sizeof(Struct_14068fb70) == 0x68, "Struct_14068fb70 layout");
static_assert(offsetof(Struct_14068fb70, unk00) == 0x00, "Struct_14068fb70 layout");
static_assert(offsetof(Struct_14068fb70, crimeType) == 0x04, "Struct_14068fb70 layout");
static_assert(offsetof(Struct_14068fb70, crimetargetHandle) == 0x08, "Struct_14068fb70 layout");
static_assert(offsetof(Struct_14068fb70, criminalHandle) == 0x0C, "Struct_14068fb70 layout");
static_assert(offsetof(Struct_14068fb70, breported) == 0x10, "Struct_14068fb70 layout");
static_assert(offsetof(Struct_14068fb70, unk28) == 0x28, "Struct_14068fb70 layout");
static_assert(offsetof(Struct_14068fb70, unk30) == 0x30, "Struct_14068fb70 layout");
static_assert(offsetof(Struct_14068fb70, unk38) == 0x38, "Struct_14068fb70 layout");
static_assert(offsetof(Struct_14068fb70, unk40) == 0x40, "Struct_14068fb70 layout");
static_assert(offsetof(Struct_14068fb70, unk48) == 0x48, "Struct_14068fb70 layout");
static_assert(offsetof(Struct_14068fb70, bguardrespond) == 0x4C, "Struct_14068fb70 layout");
static_assert(offsetof(Struct_14068fb70, unk58) == 0x58, "Struct_14068fb70 layout");
static_assert(offsetof(Struct_14068fb70, crimeFaction) == 0x60, "Struct_14068fb70 layout");
