// name: CombatNavmeshSearchNode  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1408bde80
// CombatNavmeshSearchNode -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct CombatNavmeshSearchNode {
    unsigned char _pad_0[0x28];
    uint64_t cost;                            // 28  std::uint64_t  // src: GUESS (confidence: medium) +0x28 (old: unk28)
    uint16_t flags;                           // 30  std::uint16_t  // src: GUESS (confidence: medium) +0x30 (old: unk30)
    unsigned char _pad_32[0x6];
    uint32_t heapIndex;                       // 38  std::uint32_t  // src: GUESS (confidence: medium) +0x38 (old: unk38)
    unsigned char _pad_3C[0xC];
    void* parent;                             // 48  // src: GUESS (confidence: medium) +0x48 (old: unk48)
};

static_assert(sizeof(CombatNavmeshSearchNode) == 0x50, "CombatNavmeshSearchNode layout");
static_assert(offsetof(CombatNavmeshSearchNode, cost) == 0x28, "CombatNavmeshSearchNode layout");
static_assert(offsetof(CombatNavmeshSearchNode, flags) == 0x30, "CombatNavmeshSearchNode layout");
static_assert(offsetof(CombatNavmeshSearchNode, heapIndex) == 0x38, "CombatNavmeshSearchNode layout");
static_assert(offsetof(CombatNavmeshSearchNode, parent) == 0x48, "CombatNavmeshSearchNode layout");
