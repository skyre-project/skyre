// Struct_1408c98c0 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct NavMeshSearchLOSContext;

struct Struct_1408c98c0 {
    uint32_t unk00;                           // 00  std::uint32_t
    unsigned char _pad_4[0x4];
    void* LOSGridMap;                         // 08  // src: FO4_PDB (confidence: medium) CombatPathingGoalPolicySearch::spLOSGridMap (old: unk08)
    uint8_t unk10[16];                        // 10  std::uint8_t [0x10]
    uint8_t unk20[8];                         // 20  std::uint8_t [0x8]
    uint64_t unk28;                           // 28  std::uint64_t
    uint32_t unk30;                           // 30  std::uint32_t
    unsigned char _pad_34[0x4];
    NavMeshSearchLOSContext* LOSMap;          // 38  (retail code: NavMeshSearchLOSContext)  // src: FO4_PDB (confidence: medium) CombatPathingGoalPolicySearch::spLOSMap (old: unk38)
};

static_assert(sizeof(Struct_1408c98c0) == 0x40, "Struct_1408c98c0 layout");
static_assert(offsetof(Struct_1408c98c0, unk00) == 0x00, "Struct_1408c98c0 layout");
static_assert(offsetof(Struct_1408c98c0, LOSGridMap) == 0x08, "Struct_1408c98c0 layout");
static_assert(offsetof(Struct_1408c98c0, unk10) == 0x10, "Struct_1408c98c0 layout");
static_assert(offsetof(Struct_1408c98c0, unk20) == 0x20, "Struct_1408c98c0 layout");
static_assert(offsetof(Struct_1408c98c0, unk28) == 0x28, "Struct_1408c98c0 layout");
static_assert(offsetof(Struct_1408c98c0, unk30) == 0x30, "Struct_1408c98c0 layout");
static_assert(offsetof(Struct_1408c98c0, LOSMap) == 0x38, "Struct_1408c98c0 layout");
