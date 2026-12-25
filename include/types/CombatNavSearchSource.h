// name: CombatNavSearchSource  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140888c10
// CombatNavSearchSource -- a plain struct, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct BSNavmesh;

struct CombatNavSearchSource {
    BSNavmesh* owner;                         // 00  (run time: BSNavmesh)  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    uint16_t navNodeIndex;                    // 08  std::uint16_t  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    unsigned char _pad_A[0x6];
    float posX;                               // 10  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    float posY;                               // 14  // src: GUESS (confidence: medium) +0x14 (old: unk14)
    float posZ;                               // 18  // src: GUESS (confidence: medium) +0x18 (old: unk18)
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(CombatNavSearchSource) == 0x20, "CombatNavSearchSource layout");
static_assert(offsetof(CombatNavSearchSource, owner) == 0x00, "CombatNavSearchSource layout");
static_assert(offsetof(CombatNavSearchSource, navNodeIndex) == 0x08, "CombatNavSearchSource layout");
static_assert(offsetof(CombatNavSearchSource, posX) == 0x10, "CombatNavSearchSource layout");
static_assert(offsetof(CombatNavSearchSource, posY) == 0x14, "CombatNavSearchSource layout");
static_assert(offsetof(CombatNavSearchSource, posZ) == 0x18, "CombatNavSearchSource layout");
