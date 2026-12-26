// name: CombatTreeNodeObject  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_14086ecf0
// CombatTreeNodeObject -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 12 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct CombatBehaviorNode;
struct Struct_140872ae0;

struct CombatTreeNodeObject {
    void* unk00;                              // 00
    void* unk08;                              // 08
    int32_t unk10;                            // 10  std::int32_t
    unsigned char _pad_14[0x4];
    void* unk18;                              // 18
    unsigned char _pad_20[0xF8];
    uint32_t unk118;                          // 118  std::uint32_t
    unsigned char _pad_11C[0x4];
    uint32_t unk120;                          // 120  std::uint32_t
    unsigned char _pad_124[0x4];
    void* unk128;                             // 128
    void* unk130;                             // 130
    void* currentNode;                        // 138  // src: GUESS (confidence: medium) (Threads with none are freed and skipped; matches currentNode at 138 of CombatBehaviorThread)
    void* unk140;                             // 140
    uint32_t status;                          // 148  std::uint32_t  // src: GUESS (confidence: medium) (set by SetStatus with a failed flag; a finished child with 1 marks the parent failed)
    unsigned char _pad_14C[0x8];
    int32_t threadID;                         // 154  std::int32_t  // src: GUESS (confidence: medium) (key under which BuildThreadMap files each thread; saved and loaded with it)
    CombatBehaviorNode* behavior;             // 158  // src: GUESS (confidence: medium) +0x158 (old: unk158)
    Struct_140872ae0* unk160;                 // 160
    int32_t childrenCapacity;                 // 168  std::int32_t  // src: GUESS (confidence: medium) (Sign picks inline or heap child storage; passed to the small array deallocator)
    unsigned char _pad_16C[0x4];
    void* childrenStorage;                    // 170  // src: GUESS (confidence: medium) (Child threads are indexed here, inline or through the pointer, up to the child count)
    unsigned char _pad_178[0x18];
    uint32_t childCount;                      // 190  std::uint32_t  // src: GUESS (confidence: high) (Loop bound over the child threads in BuildThreadMap, zeroed when storage is freed)
    unsigned char _pad_194[0x4];
};

static_assert(sizeof(CombatTreeNodeObject) == 0x198, "CombatTreeNodeObject layout");
static_assert(offsetof(CombatTreeNodeObject, unk00) == 0x00, "CombatTreeNodeObject layout");
static_assert(offsetof(CombatTreeNodeObject, unk08) == 0x08, "CombatTreeNodeObject layout");
static_assert(offsetof(CombatTreeNodeObject, unk10) == 0x10, "CombatTreeNodeObject layout");
static_assert(offsetof(CombatTreeNodeObject, unk18) == 0x18, "CombatTreeNodeObject layout");
static_assert(offsetof(CombatTreeNodeObject, unk118) == 0x118, "CombatTreeNodeObject layout");
static_assert(offsetof(CombatTreeNodeObject, unk120) == 0x120, "CombatTreeNodeObject layout");
static_assert(offsetof(CombatTreeNodeObject, unk128) == 0x128, "CombatTreeNodeObject layout");
static_assert(offsetof(CombatTreeNodeObject, unk130) == 0x130, "CombatTreeNodeObject layout");
static_assert(offsetof(CombatTreeNodeObject, currentNode) == 0x138, "CombatTreeNodeObject layout");
static_assert(offsetof(CombatTreeNodeObject, unk140) == 0x140, "CombatTreeNodeObject layout");
static_assert(offsetof(CombatTreeNodeObject, status) == 0x148, "CombatTreeNodeObject layout");
static_assert(offsetof(CombatTreeNodeObject, threadID) == 0x154, "CombatTreeNodeObject layout");
static_assert(offsetof(CombatTreeNodeObject, behavior) == 0x158, "CombatTreeNodeObject layout");
static_assert(offsetof(CombatTreeNodeObject, unk160) == 0x160, "CombatTreeNodeObject layout");
static_assert(offsetof(CombatTreeNodeObject, childrenCapacity) == 0x168, "CombatTreeNodeObject layout");
static_assert(offsetof(CombatTreeNodeObject, childrenStorage) == 0x170, "CombatTreeNodeObject layout");
static_assert(offsetof(CombatTreeNodeObject, childCount) == 0x190, "CombatTreeNodeObject layout");
