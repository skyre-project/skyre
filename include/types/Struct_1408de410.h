// Struct_1408de410 -- a plain struct without RTTI, found by its use: 3 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 3 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1408de410 {
    void* unk00;                              // 00
    uint8_t startLocation[42];                // 08  std::uint8_t [0x2A]  // src: GUESS (confidence: medium) (first pathing location, stands before the end location)
    uint8_t flags;                            // 32  std::uint8_t  // src: GUESS (confidence: medium) +0x32 (old: unk32)
    unsigned char _pad_33[0x5];
    uint8_t endLocation[42];                  // 38  std::uint8_t [0x2A]  // src: FO4_PDB (confidence: medium) CombatRayCastPath::EndLocation (old: unk38)
    uint8_t unk62;                            // 62  std::uint8_t
    unsigned char _pad_63[0x5];
    uint32_t result;                          // 68  std::uint32_t  // src: FO4_PDB (confidence: high) CombatRayCastPath::eResult (old: unk68)
    unsigned char _pad_6C[0x4];
    uint64_t resultPath;                      // 70  std::uint64_t  // src: GUESS (confidence: medium) (array the found path is copied into)
    unsigned char _pad_78[0x8];
    uint32_t unk80;                           // 80  std::uint32_t
    unsigned char _pad_84[0x4];
};

static_assert(sizeof(Struct_1408de410) == 0x88, "Struct_1408de410 layout");
static_assert(offsetof(Struct_1408de410, unk00) == 0x00, "Struct_1408de410 layout");
static_assert(offsetof(Struct_1408de410, startLocation) == 0x08, "Struct_1408de410 layout");
static_assert(offsetof(Struct_1408de410, flags) == 0x32, "Struct_1408de410 layout");
static_assert(offsetof(Struct_1408de410, endLocation) == 0x38, "Struct_1408de410 layout");
static_assert(offsetof(Struct_1408de410, unk62) == 0x62, "Struct_1408de410 layout");
static_assert(offsetof(Struct_1408de410, result) == 0x68, "Struct_1408de410 layout");
static_assert(offsetof(Struct_1408de410, resultPath) == 0x70, "Struct_1408de410 layout");
static_assert(offsetof(Struct_1408de410, unk80) == 0x80, "Struct_1408de410 layout");
