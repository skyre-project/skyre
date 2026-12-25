// name: MemoryHandleTreeNode  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1415bff10
// MemoryHandleTreeNode -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct MemoryHandleTreeNode {
    MemoryHandleTreeNode* left;               // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    MemoryHandleTreeNode* right;              // 08  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    MemoryHandleTreeNode* parent;             // 10  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    unsigned char _pad_18[0x1];
    char color;                               // 19  // src: GUESS (confidence: medium) +0x19 (old: unk19)
    unsigned char _pad_1A[0x6];
    void* data;                               // 20  // src: GUESS (confidence: medium) +0x20 (old: unk20)
    unsigned char _pad_28[0x8];
    uint64_t nameHash;                        // 30  std::uint64_t  // src: GUESS (confidence: medium) +0x30 (old: unk30)
    uint64_t handleId;                        // 38  std::uint64_t  // src: GUESS (confidence: medium) +0x38 (old: unk38)
    int64_t unk40;                            // 40  std::int64_t
};

static_assert(sizeof(MemoryHandleTreeNode) == 0x48, "MemoryHandleTreeNode layout");
static_assert(offsetof(MemoryHandleTreeNode, left) == 0x00, "MemoryHandleTreeNode layout");
static_assert(offsetof(MemoryHandleTreeNode, right) == 0x08, "MemoryHandleTreeNode layout");
static_assert(offsetof(MemoryHandleTreeNode, parent) == 0x10, "MemoryHandleTreeNode layout");
static_assert(offsetof(MemoryHandleTreeNode, color) == 0x19, "MemoryHandleTreeNode layout");
static_assert(offsetof(MemoryHandleTreeNode, data) == 0x20, "MemoryHandleTreeNode layout");
static_assert(offsetof(MemoryHandleTreeNode, nameHash) == 0x30, "MemoryHandleTreeNode layout");
static_assert(offsetof(MemoryHandleTreeNode, handleId) == 0x38, "MemoryHandleTreeNode layout");
static_assert(offsetof(MemoryHandleTreeNode, unk40) == 0x40, "MemoryHandleTreeNode layout");
