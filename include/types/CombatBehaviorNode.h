// name: CombatBehaviorNode  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_14086dac0
// CombatBehaviorNode -- a plain struct, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct CombatTreeNodeObject;

struct CombatBehaviorNode {
    CombatTreeNodeObject* parentBehavior;     // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    void* ownerObject;                        // 08  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    uint32_t threadCapacity;                  // 10  std::uint32_t  // src: GUESS (confidence: high) (LoadGame reallocates the thread array when the loaded count exceeds it)
    unsigned char _pad_14[0x4];
    uint32_t threadCount;                     // 18  std::uint32_t  // src: GUESS (confidence: high) (size of the array at +8 that each new CombatBehaviorThread is appended to)
    unsigned char _pad_1C[0x18];
    uint32_t resourceMapCapacity;             // 34  std::uint32_t  // src: GUESS (confidence: medium) (masks the name hash to a bucket of the behavior resource table)
    unsigned char _pad_38[0x8];
    void* resourceMapSentinel;                // 40  // src: GUESS (confidence: medium) (ends the chain walk of the behavior resource table)
    unsigned char _pad_48[0x8];
    void* resourceMapEntries;                 // 50  // src: GUESS (confidence: medium) (bucket array searched by resource name for a CombatBehaviorResource)
    void* pendingThreads;                     // 58  // src: GUESS (confidence: high) (threads are pushed here, then popped one by one and passed to UpdateThread)
    unsigned char _pad_60[0x8];
    int32_t pendingThreadCount;               // 68  std::int32_t  // src: GUESS (confidence: high) (size of the pending array; counted down while each popped thread is updated)
    unsigned char _pad_6C[0x4];
    int32_t nextThreadID;                     // 70  std::int32_t  // src: GUESS (confidence: medium) (post-incremented into each new thread's ID field and restored by LoadGame)
    unsigned char _pad_74[0x4];
};

static_assert(sizeof(CombatBehaviorNode) == 0x78, "CombatBehaviorNode layout");
static_assert(offsetof(CombatBehaviorNode, parentBehavior) == 0x00, "CombatBehaviorNode layout");
static_assert(offsetof(CombatBehaviorNode, ownerObject) == 0x08, "CombatBehaviorNode layout");
static_assert(offsetof(CombatBehaviorNode, threadCapacity) == 0x10, "CombatBehaviorNode layout");
static_assert(offsetof(CombatBehaviorNode, threadCount) == 0x18, "CombatBehaviorNode layout");
static_assert(offsetof(CombatBehaviorNode, resourceMapCapacity) == 0x34, "CombatBehaviorNode layout");
static_assert(offsetof(CombatBehaviorNode, resourceMapSentinel) == 0x40, "CombatBehaviorNode layout");
static_assert(offsetof(CombatBehaviorNode, resourceMapEntries) == 0x50, "CombatBehaviorNode layout");
static_assert(offsetof(CombatBehaviorNode, pendingThreads) == 0x58, "CombatBehaviorNode layout");
static_assert(offsetof(CombatBehaviorNode, pendingThreadCount) == 0x68, "CombatBehaviorNode layout");
static_assert(offsetof(CombatBehaviorNode, nextThreadID) == 0x70, "CombatBehaviorNode layout");
