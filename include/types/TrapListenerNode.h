// name: TrapListenerNode  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140407bc0
// TrapListenerNode -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct TrapListenerNode {
    unsigned char _pad_0[0x10];
    TrapListenerNode* next;                   // 10  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    unsigned char _pad_18[0x8];
    int32_t trapId;                           // 20  std::int32_t  // src: GUESS (confidence: medium) (key that UnregisterTrap and FindByKey match while walking the list)
    unsigned char _pad_24[0x4];
    void* unk28;                              // 28
    int32_t targetCount;                      // 30  std::int32_t  // src: GUESS (confidence: low) (size of the array searched for the given handle)
    unsigned char _pad_34[0x4];
    void* entryList;                          // 38  // src: GUESS (confidence: medium) (list object whose DeleteItem releases each removed entry)
    void* entryListHead;                      // 40  // src: GUESS (confidence: medium) (first entry, taken off in a loop until the list is empty)
    int64_t unk48;                            // 48  std::int64_t
    int32_t entryCount;                       // 50  std::int32_t  // src: GUESS (confidence: medium) (counted down as each entry is removed, the drain loop runs until 0)
    unsigned char _pad_54[0x4];
};

static_assert(sizeof(TrapListenerNode) == 0x58, "TrapListenerNode layout");
static_assert(offsetof(TrapListenerNode, next) == 0x10, "TrapListenerNode layout");
static_assert(offsetof(TrapListenerNode, trapId) == 0x20, "TrapListenerNode layout");
static_assert(offsetof(TrapListenerNode, unk28) == 0x28, "TrapListenerNode layout");
static_assert(offsetof(TrapListenerNode, targetCount) == 0x30, "TrapListenerNode layout");
static_assert(offsetof(TrapListenerNode, entryList) == 0x38, "TrapListenerNode layout");
static_assert(offsetof(TrapListenerNode, entryListHead) == 0x40, "TrapListenerNode layout");
static_assert(offsetof(TrapListenerNode, unk48) == 0x48, "TrapListenerNode layout");
static_assert(offsetof(TrapListenerNode, entryCount) == 0x50, "TrapListenerNode layout");
