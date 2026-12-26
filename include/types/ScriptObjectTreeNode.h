// name: ScriptObjectTreeNode  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1414c9000
// ScriptObjectTreeNode -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct ScriptObjectTreeNode {
    void* unk00;                              // 00
    void* unk08;                              // 08
    void* typeNames;                          // 10  // src: GUESS (confidence: medium) (array the name of each newly inserted object type is appended to)
    void* unk18;                              // 18  // src: SHAPE (gap member: 4 accesses in 1 functions, width from our code; no class evidence)
    int32_t entryCount;                       // 20  std::int32_t  // src: GUESS (confidence: medium) (increased by the number of entries each tree insert adds)
    int32_t nodeCapacity;                     // 24  std::int32_t  // src: GUESS (confidence: medium) (grows by 6 each time a new tree node is allocated)
    void* root;                               // 28  // src: GUESS (confidence: medium) (node passed to the recursive B-tree insert and replaced when the tree grows)
    void* freeNodes;                          // 30  // src: GUESS (confidence: medium) (list of spare tree nodes popped before allocating from the scrap heap)
};

static_assert(sizeof(ScriptObjectTreeNode) == 0x38, "ScriptObjectTreeNode layout");
static_assert(offsetof(ScriptObjectTreeNode, unk00) == 0x00, "ScriptObjectTreeNode layout");
static_assert(offsetof(ScriptObjectTreeNode, unk08) == 0x08, "ScriptObjectTreeNode layout");
static_assert(offsetof(ScriptObjectTreeNode, typeNames) == 0x10, "ScriptObjectTreeNode layout");
static_assert(offsetof(ScriptObjectTreeNode, unk18) == 0x18, "ScriptObjectTreeNode layout");
static_assert(offsetof(ScriptObjectTreeNode, entryCount) == 0x20, "ScriptObjectTreeNode layout");
static_assert(offsetof(ScriptObjectTreeNode, nodeCapacity) == 0x24, "ScriptObjectTreeNode layout");
static_assert(offsetof(ScriptObjectTreeNode, root) == 0x28, "ScriptObjectTreeNode layout");
static_assert(offsetof(ScriptObjectTreeNode, freeNodes) == 0x30, "ScriptObjectTreeNode layout");
