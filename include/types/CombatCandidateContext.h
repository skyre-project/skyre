// name: CombatCandidateContext  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140824770
// CombatCandidateContext -- a plain struct, found by its use: the same objects reach
// variables of 6 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 6 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct CombatCandidateContext {
    unsigned char _pad_0[0x178];
    void* equippedItems;                      // 178  // src: GUESS (confidence: medium) (array of items with equip times, searched by IsItemEquipped and CanEquip)
    unsigned char _pad_180[0x8];
    uint32_t equippedItemCount;               // 188  std::uint32_t  // src: GUESS (confidence: high) (bounds the loops over equippedItems) (old: handle)
    unsigned char _pad_18C[0x4];
    int32_t unk190;                           // 190  std::int32_t
    unsigned char _pad_194[0x14];
    float attackerTargetExtents;              // 1A8  // src: GUESS (confidence: medium) (set from the attacker and target extents function and added to item ranges) (old: score)
    float unk1AC;                             // 1AC
    float effectiveDistanceMin;               // 1B0  // src: GUESS (confidence: high) (first output of CalcEffectiveDistance, the smallest of the measured distances) (old: maxRange)
    float effectiveDistanceMax;               // 1B4  // src: GUESS (confidence: high) (second output of CalcEffectiveDistance, the largest of the measured distances) (old: minRange)
    unsigned char _pad_1B8[0x8];
    float unk1C0;                             // 1C0
    unsigned char _pad_1C4[0x4];
};

static_assert(sizeof(CombatCandidateContext) == 0x1C8, "CombatCandidateContext layout");
static_assert(offsetof(CombatCandidateContext, equippedItems) == 0x178, "CombatCandidateContext layout");
static_assert(offsetof(CombatCandidateContext, equippedItemCount) == 0x188, "CombatCandidateContext layout");
static_assert(offsetof(CombatCandidateContext, unk190) == 0x190, "CombatCandidateContext layout");
static_assert(offsetof(CombatCandidateContext, attackerTargetExtents) == 0x1A8, "CombatCandidateContext layout");
static_assert(offsetof(CombatCandidateContext, unk1AC) == 0x1AC, "CombatCandidateContext layout");
static_assert(offsetof(CombatCandidateContext, effectiveDistanceMin) == 0x1B0, "CombatCandidateContext layout");
static_assert(offsetof(CombatCandidateContext, effectiveDistanceMax) == 0x1B4, "CombatCandidateContext layout");
static_assert(offsetof(CombatCandidateContext, unk1C0) == 0x1C0, "CombatCandidateContext layout");
