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
    void* unk00;                              // 00
    unsigned char _pad_8[0x28];
    BSScriptBTreeNode* next;                  // 30  // src: GUESS (confidence: medium) (links nodes in the free list and in the pending node stack)
    void* unk38;                              // 38
    unsigned char _pad_40[0x28];
    uint32_t entryCount;                      // 68  std::uint32_t  // src: GUESS (confidence: medium) +0x68 (old: unk68)
    unsigned char _pad_6C[0x4];
};

static_assert(sizeof(BSScriptBTreeNode) == 0x70, "BSScriptBTreeNode layout");
static_assert(offsetof(BSScriptBTreeNode, unk00) == 0x00, "BSScriptBTreeNode layout");
static_assert(offsetof(BSScriptBTreeNode, next) == 0x30, "BSScriptBTreeNode layout");
static_assert(offsetof(BSScriptBTreeNode, unk38) == 0x38, "BSScriptBTreeNode layout");
static_assert(offsetof(BSScriptBTreeNode, entryCount) == 0x68, "BSScriptBTreeNode layout");
