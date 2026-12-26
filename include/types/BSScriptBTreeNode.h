// name: BSScriptBTreeNode  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1414c8ec0
// BSScriptBTreeNode -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 10 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BSScriptBTreeNode {
    void* firstKey;                           // 00  // src: GUESS (confidence: medium) (new root stores the promoted object here and adds a reference to it)
    unsigned char _pad_8[0x28];
    BSScriptBTreeNode* next;                  // 30  // src: GUESS (confidence: medium) (links nodes in the free list and in the pending node stack)
    void* secondChild;                        // 38  // src: GUESS (confidence: medium) (new root stores the split-off node here, beside the old root at 0x30)
    unsigned char _pad_40[0x28];
    uint32_t entryCount;                      // 68  std::uint32_t  // src: GUESS (confidence: medium) +0x68 (old: unk68)
    unsigned char _pad_6C[0x4];
};

static_assert(sizeof(BSScriptBTreeNode) == 0x70, "BSScriptBTreeNode layout");
static_assert(offsetof(BSScriptBTreeNode, firstKey) == 0x00, "BSScriptBTreeNode layout");
static_assert(offsetof(BSScriptBTreeNode, next) == 0x30, "BSScriptBTreeNode layout");
static_assert(offsetof(BSScriptBTreeNode, secondChild) == 0x38, "BSScriptBTreeNode layout");
static_assert(offsetof(BSScriptBTreeNode, entryCount) == 0x68, "BSScriptBTreeNode layout");
