// name: CombatBehaviorTreeNodeData  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140873130
// CombatBehaviorTreeNodeData -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 9 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_14086def0;

struct CombatBehaviorTreeNodeData {
    unsigned char _pad_0[0xC];
    uint32_t unk0C;                           // 0C  std::uint32_t
    uint8_t unk10[264];                       // 10  std::uint8_t [0x108]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint32_t unk118;                          // 118  std::uint32_t
    unsigned char _pad_11C[0x4];
    uint32_t unk120;                          // 120  std::uint32_t
    unsigned char _pad_124[0x14];
    void* unk138;                             // 138
    void* unk140;                             // 140
    uint8_t unk148[4];                        // 148  std::uint8_t [0x4]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint32_t unk14C;                          // 14C  std::uint32_t
    uint32_t flags;                           // 150  std::uint32_t  // src: GUESS (confidence: medium) +0x150 (old: unk150)
    uint8_t unk154[4];                        // 154  std::uint8_t [0x4]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    Struct_14086def0* behavior;               // 158  // src: GUESS (confidence: medium) +0x158 (old: unk158)
    CombatBehaviorTreeNodeData* nextNode;     // 160  // src: GUESS (confidence: medium) +0x160 (old: unk160)
    int32_t unk168;                           // 168  std::int32_t
    unsigned char _pad_16C[0x4];
    void* owner;                              // 170  // src: GUESS (confidence: medium) +0x170 (old: unk170)
    unsigned char _pad_178[0x18];
    uint32_t unk190;                          // 190  std::uint32_t
    unsigned char _pad_194[0x4];
};

static_assert(sizeof(CombatBehaviorTreeNodeData) == 0x198, "CombatBehaviorTreeNodeData layout");
static_assert(offsetof(CombatBehaviorTreeNodeData, unk0C) == 0x0C, "CombatBehaviorTreeNodeData layout");
static_assert(offsetof(CombatBehaviorTreeNodeData, unk10) == 0x10, "CombatBehaviorTreeNodeData layout");
static_assert(offsetof(CombatBehaviorTreeNodeData, unk118) == 0x118, "CombatBehaviorTreeNodeData layout");
static_assert(offsetof(CombatBehaviorTreeNodeData, unk120) == 0x120, "CombatBehaviorTreeNodeData layout");
static_assert(offsetof(CombatBehaviorTreeNodeData, unk138) == 0x138, "CombatBehaviorTreeNodeData layout");
static_assert(offsetof(CombatBehaviorTreeNodeData, unk140) == 0x140, "CombatBehaviorTreeNodeData layout");
static_assert(offsetof(CombatBehaviorTreeNodeData, unk148) == 0x148, "CombatBehaviorTreeNodeData layout");
static_assert(offsetof(CombatBehaviorTreeNodeData, unk14C) == 0x14C, "CombatBehaviorTreeNodeData layout");
static_assert(offsetof(CombatBehaviorTreeNodeData, flags) == 0x150, "CombatBehaviorTreeNodeData layout");
static_assert(offsetof(CombatBehaviorTreeNodeData, unk154) == 0x154, "CombatBehaviorTreeNodeData layout");
static_assert(offsetof(CombatBehaviorTreeNodeData, behavior) == 0x158, "CombatBehaviorTreeNodeData layout");
static_assert(offsetof(CombatBehaviorTreeNodeData, nextNode) == 0x160, "CombatBehaviorTreeNodeData layout");
static_assert(offsetof(CombatBehaviorTreeNodeData, unk168) == 0x168, "CombatBehaviorTreeNodeData layout");
static_assert(offsetof(CombatBehaviorTreeNodeData, owner) == 0x170, "CombatBehaviorTreeNodeData layout");
static_assert(offsetof(CombatBehaviorTreeNodeData, unk190) == 0x190, "CombatBehaviorTreeNodeData layout");
