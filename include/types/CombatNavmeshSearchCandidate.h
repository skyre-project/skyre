// name: CombatNavmeshSearchCandidate  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1408cb8f0
// CombatNavmeshSearchCandidate -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 16 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct BSNavmesh;

struct CombatNavmeshSearchCandidate {
    unsigned char _pad_0[0x8];
    BSNavmesh* target;                        // 08  (run time: BSNavmesh)  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    uint16_t navTriangleIndex;                // 10  std::uint16_t  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    unsigned char _pad_12[0x6];
    float posX;                               // 18  // src: GUESS (confidence: medium) +0x18 (old: unk18)
    float posY;                               // 1C  // src: GUESS (confidence: medium) +0x1C (old: unk1C)
    float posZ;                               // 20  // src: GUESS (confidence: medium) +0x20 (old: unk20)
    unsigned char _pad_24[0x4];
};

static_assert(sizeof(CombatNavmeshSearchCandidate) == 0x28, "CombatNavmeshSearchCandidate layout");
static_assert(offsetof(CombatNavmeshSearchCandidate, target) == 0x08, "CombatNavmeshSearchCandidate layout");
static_assert(offsetof(CombatNavmeshSearchCandidate, navTriangleIndex) == 0x10, "CombatNavmeshSearchCandidate layout");
static_assert(offsetof(CombatNavmeshSearchCandidate, posX) == 0x18, "CombatNavmeshSearchCandidate layout");
static_assert(offsetof(CombatNavmeshSearchCandidate, posY) == 0x1C, "CombatNavmeshSearchCandidate layout");
static_assert(offsetof(CombatNavmeshSearchCandidate, posZ) == 0x20, "CombatNavmeshSearchCandidate layout");
