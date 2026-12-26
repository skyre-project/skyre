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
    uint32_t stackSize;                       // 0C  std::uint32_t  // src: GUESS (confidence: medium) (recorded with each pushed node; the size word of the behavior stack)
    uint8_t stackFrame[264];                  // 10  std::uint8_t [0x108]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: medium) (array that receives each loaded node with its stack size)
    uint32_t stackFrameCount;                 // 118  std::uint32_t  // src: GUESS (confidence: medium) (size of the node array at the start, compared with the saved child count)
    unsigned char _pad_11C[0x4];
    uint32_t stackPos;                        // 120  std::uint32_t  // src: GUESS (confidence: medium) (takes the stack size before a node is pushed; thread layout agrees)
    unsigned char _pad_124[0x14];
    void* currentNode;                        // 138  // src: GUESS (confidence: high) (node being loaded or resolved; CombatBehaviorThread layout agrees)
    void* previousNode;                       // 140  // src: GUESS (confidence: medium) (takes the current node before the next child lookup; thread layout agrees)
    uint8_t status[4];                        // 148  std::uint8_t [0x4]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: medium) (loaded word raised to 1 when nodes are missing; thread layout agrees)
    uint32_t state;                           // 14C  std::uint32_t  // src: GUESS (confidence: medium) (read from the save and compared with 2; CombatBehaviorThread layout agrees)
    uint32_t flags;                           // 150  std::uint32_t  // src: GUESS (confidence: medium) +0x150 (old: unk150)
    uint8_t threadID[4];                      // 154  std::uint8_t [0x4]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: medium) (first word loaded from the save; CombatBehaviorThread layout agrees)
    Struct_14086def0* behavior;               // 158  // src: GUESS (confidence: medium) +0x158 (old: unk158)
    CombatBehaviorTreeNodeData* nextNode;     // 160  // src: GUESS (confidence: medium) +0x160 (old: unk160)
    int32_t childrenCapacity;                 // 168  std::int32_t  // src: GUESS (confidence: medium) (its sign picks inline or heap storage of the child thread array)
    unsigned char _pad_16C[0x4];
    void* owner;                              // 170  // src: GUESS (confidence: medium) +0x170 (old: unk170)
    unsigned char _pad_178[0x18];
    uint32_t childCount;                      // 190  std::uint32_t  // src: GUESS (confidence: high) (loop bound when the child thread array is walked in Unsuspend)
    unsigned char _pad_194[0x4];
};

static_assert(sizeof(CombatBehaviorTreeNodeData) == 0x198, "CombatBehaviorTreeNodeData layout");
static_assert(offsetof(CombatBehaviorTreeNodeData, stackSize) == 0x0C, "CombatBehaviorTreeNodeData layout");
static_assert(offsetof(CombatBehaviorTreeNodeData, stackFrame) == 0x10, "CombatBehaviorTreeNodeData layout");
static_assert(offsetof(CombatBehaviorTreeNodeData, stackFrameCount) == 0x118, "CombatBehaviorTreeNodeData layout");
static_assert(offsetof(CombatBehaviorTreeNodeData, stackPos) == 0x120, "CombatBehaviorTreeNodeData layout");
static_assert(offsetof(CombatBehaviorTreeNodeData, currentNode) == 0x138, "CombatBehaviorTreeNodeData layout");
static_assert(offsetof(CombatBehaviorTreeNodeData, previousNode) == 0x140, "CombatBehaviorTreeNodeData layout");
static_assert(offsetof(CombatBehaviorTreeNodeData, status) == 0x148, "CombatBehaviorTreeNodeData layout");
static_assert(offsetof(CombatBehaviorTreeNodeData, state) == 0x14C, "CombatBehaviorTreeNodeData layout");
static_assert(offsetof(CombatBehaviorTreeNodeData, flags) == 0x150, "CombatBehaviorTreeNodeData layout");
static_assert(offsetof(CombatBehaviorTreeNodeData, threadID) == 0x154, "CombatBehaviorTreeNodeData layout");
static_assert(offsetof(CombatBehaviorTreeNodeData, behavior) == 0x158, "CombatBehaviorTreeNodeData layout");
static_assert(offsetof(CombatBehaviorTreeNodeData, nextNode) == 0x160, "CombatBehaviorTreeNodeData layout");
static_assert(offsetof(CombatBehaviorTreeNodeData, childrenCapacity) == 0x168, "CombatBehaviorTreeNodeData layout");
static_assert(offsetof(CombatBehaviorTreeNodeData, owner) == 0x170, "CombatBehaviorTreeNodeData layout");
static_assert(offsetof(CombatBehaviorTreeNodeData, childCount) == 0x190, "CombatBehaviorTreeNodeData layout");
