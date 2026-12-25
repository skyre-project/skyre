// name: CombatNavmeshSearchFilter  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_14085d8c0
// CombatNavmeshSearchFilter -- a plain struct, found by its use: the same objects reach
// variables of 14 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 14 functions, 14 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct CombatNavmeshSearchFilter {
    unsigned char _pad_0[0x8];
    void* data;                               // 08  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    unsigned char _pad_10[0x8];
    uint32_t count;                           // 18  std::uint32_t  // src: GUESS (confidence: medium) +0x18 (old: unk18)
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(CombatNavmeshSearchFilter) == 0x20, "CombatNavmeshSearchFilter layout");
static_assert(offsetof(CombatNavmeshSearchFilter, data) == 0x08, "CombatNavmeshSearchFilter layout");
static_assert(offsetof(CombatNavmeshSearchFilter, count) == 0x18, "CombatNavmeshSearchFilter layout");
