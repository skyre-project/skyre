// name: CombatBehaviorContext  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1408854b0
// CombatBehaviorContext -- a plain struct, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 5 functions, 10 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct CombatBehaviorContext {
    unsigned char _pad_0[0x10];
    void* unk10;                              // 10
    void* unk18;                              // 18
    unsigned char _pad_20[0x8];
    uint32_t attackerHandle;                  // 28  std::uint32_t  // src: GUESS (confidence: medium) (actor handle resolved as the acting actor when no cached pointer is used)
    uint32_t targetHandle;                    // 2C  std::uint32_t  // src: GUESS (confidence: medium) (handle of the second actor, the one the first backs away from)
    unsigned char _pad_30[0x68];
    void* unk98;                              // 98
    unsigned char _pad_A0[0x28];
    uint32_t state;                           // C8  std::uint32_t  // src: GUESS (confidence: medium) +0xC8 (old: unkC8)
    unsigned char _pad_CC[0x4];
    void* cachedAttacker;                     // D0  // src: GUESS (confidence: medium) (actor pointer used instead of the first handle when state is nonzero)
    void* cachedTarget;                       // D8  // src: GUESS (confidence: medium) (actor pointer used instead of the second handle when state is nonzero)
};

static_assert(sizeof(CombatBehaviorContext) == 0xE0, "CombatBehaviorContext layout");
static_assert(offsetof(CombatBehaviorContext, unk10) == 0x10, "CombatBehaviorContext layout");
static_assert(offsetof(CombatBehaviorContext, unk18) == 0x18, "CombatBehaviorContext layout");
static_assert(offsetof(CombatBehaviorContext, attackerHandle) == 0x28, "CombatBehaviorContext layout");
static_assert(offsetof(CombatBehaviorContext, targetHandle) == 0x2C, "CombatBehaviorContext layout");
static_assert(offsetof(CombatBehaviorContext, unk98) == 0x98, "CombatBehaviorContext layout");
static_assert(offsetof(CombatBehaviorContext, state) == 0xC8, "CombatBehaviorContext layout");
static_assert(offsetof(CombatBehaviorContext, cachedAttacker) == 0xD0, "CombatBehaviorContext layout");
static_assert(offsetof(CombatBehaviorContext, cachedTarget) == 0xD8, "CombatBehaviorContext layout");
