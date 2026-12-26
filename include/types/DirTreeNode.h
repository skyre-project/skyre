// name: DirTreeNode  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_14020f6e0
// DirTreeNode -- a plain struct, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>); sizeof = the block retail allocates them with (allocation site 0x1402105cd, 0x20 bytes, seen at run time by a skycase class_alloc capture).
// src: SHAPE (access shapes of 4 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct DirTreeNode {
    int64_t nodePool;                         // 00  std::int64_t  // src: GUESS (confidence: medium) (passed to BTree_AllocateNodeBlock to allocate new tree nodes)
    void* data;                               // 08  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    int64_t unk10;                            // 10  std::int64_t
    int32_t entryCount;                       // 18  std::int32_t  // src: GUESS (confidence: high) (incremented when an insert adds a new entry, not on replace)
    uint32_t count;                           // 1C  std::uint32_t  // src: GUESS (confidence: medium) +0x1C (old: unk1C)
};

static_assert(sizeof(DirTreeNode) == 0x20, "DirTreeNode layout");
static_assert(offsetof(DirTreeNode, nodePool) == 0x00, "DirTreeNode layout");
static_assert(offsetof(DirTreeNode, data) == 0x08, "DirTreeNode layout");
static_assert(offsetof(DirTreeNode, unk10) == 0x10, "DirTreeNode layout");
static_assert(offsetof(DirTreeNode, entryCount) == 0x18, "DirTreeNode layout");
static_assert(offsetof(DirTreeNode, count) == 0x1C, "DirTreeNode layout");
