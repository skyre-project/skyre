// Struct_14122d340 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14122d340 {
    uint32_t unk00;                           // 00  std::uint32_t
    unsigned char _pad_4[0x4];
    int32_t obstacleCapacity;                 // 08  std::int32_t  // src: GUESS (confidence: low) (header of a small array: sign picks the storage inside the object)
    unsigned char _pad_C[0x4];
    uint8_t unk10[672];                       // 10  std::uint8_t [0x2A0]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint32_t unk2B0;                          // 2B0  std::uint32_t
    unsigned char _pad_2B4[0x4];
    int32_t result;                           // 2B8  std::int32_t  // src: FO4_PDB (confidence: medium) NavmeshBoundsBuildObstacleOperation::eResult (old: unk2B8)
    unsigned char _pad_2BC[0x2E];
    uint8_t unk2EA;                           // 2EA  std::uint8_t
    unsigned char _pad_2EB[0x5];
    uint64_t unk2F0;                          // 2F0  std::uint64_t
};

static_assert(sizeof(Struct_14122d340) == 0x2F8, "Struct_14122d340 layout");
static_assert(offsetof(Struct_14122d340, unk00) == 0x00, "Struct_14122d340 layout");
static_assert(offsetof(Struct_14122d340, obstacleCapacity) == 0x08, "Struct_14122d340 layout");
static_assert(offsetof(Struct_14122d340, unk10) == 0x10, "Struct_14122d340 layout");
static_assert(offsetof(Struct_14122d340, unk2B0) == 0x2B0, "Struct_14122d340 layout");
static_assert(offsetof(Struct_14122d340, result) == 0x2B8, "Struct_14122d340 layout");
static_assert(offsetof(Struct_14122d340, unk2EA) == 0x2EA, "Struct_14122d340 layout");
static_assert(offsetof(Struct_14122d340, unk2F0) == 0x2F0, "Struct_14122d340 layout");
