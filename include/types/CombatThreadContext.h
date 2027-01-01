// name: CombatThreadContext  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_14055dc90
// CombatThreadContext -- a plain struct, found by its use: the same objects reach
// variables of 21 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 21 functions, 44 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct TESObjectREFR;
struct Actor;
struct CombatThreadContext {
    void* combatGroup;                        // 00  // src: GUESS (confidence: medium) (passed to CombatGroup_FindTargetNearLocation when fleeing through a door)
    void* combatState;                        // 08  // src: GUESS (confidence: high) (returned by CombatBehaviorController::GetCurrentCombatState)
    void* combatInventory;                    // 10  // src: GUESS (confidence: high) (returned by CombatBehaviorController::GetCurrentCombatInventory)
    void* blackboard;                         // 18  // src: GUESS (confidence: medium) (hash map looked up with a combat blackboard key for the last used door)
    CombatThreadContext* parentContext;       // 20  // src: GUESS (confidence: medium) +0x20 (old: unk20)
    uint32_t actorHandle;                     // 28  std::uint32_t  // src: GUESS (confidence: medium) (handle resolved to the acting combatant when actor pointers are not used)
    uint32_t targetHandle;                    // 2C  std::uint32_t  // src: GUESS (confidence: medium) (handle resolved to the target, the one attacked or fled from)
    unsigned char _pad_30[0x8];
    void* unk38;                              // 38
    unsigned char _pad_40[0x88];
    uint32_t useActorPointers;                // C8  std::uint32_t  // src: GUESS (confidence: medium) (if set readers take the two actor pointers, otherwise they resolve the two handles)
    unsigned char _pad_CC[0x4];
    Actor* actor;                             // D0  // src: GUESS (confidence: medium) (direct pointer to the acting combatant, read instead of its handle)  // type src: EXE (the code stores or reads this class here)
    TESObjectREFR* target;                    // D8  // src: GUESS (confidence: medium) (direct pointer to the target, read instead of the target handle)  // type src: EXE (the code stores or reads this class here)
    unsigned char _pad_E0[0x78];
    CombatThreadContext* nextContext;         // 158  // src: GUESS (confidence: medium) +0x158 (old: unk158)
};

static_assert(sizeof(CombatThreadContext) == 0x160, "CombatThreadContext layout");
static_assert(offsetof(CombatThreadContext, combatGroup) == 0x00, "CombatThreadContext layout");
static_assert(offsetof(CombatThreadContext, combatState) == 0x08, "CombatThreadContext layout");
static_assert(offsetof(CombatThreadContext, combatInventory) == 0x10, "CombatThreadContext layout");
static_assert(offsetof(CombatThreadContext, blackboard) == 0x18, "CombatThreadContext layout");
static_assert(offsetof(CombatThreadContext, parentContext) == 0x20, "CombatThreadContext layout");
static_assert(offsetof(CombatThreadContext, actorHandle) == 0x28, "CombatThreadContext layout");
static_assert(offsetof(CombatThreadContext, targetHandle) == 0x2C, "CombatThreadContext layout");
static_assert(offsetof(CombatThreadContext, unk38) == 0x38, "CombatThreadContext layout");
static_assert(offsetof(CombatThreadContext, useActorPointers) == 0xC8, "CombatThreadContext layout");
static_assert(offsetof(CombatThreadContext, actor) == 0xD0, "CombatThreadContext layout");
static_assert(offsetof(CombatThreadContext, target) == 0xD8, "CombatThreadContext layout");
static_assert(offsetof(CombatThreadContext, nextContext) == 0x158, "CombatThreadContext layout");
