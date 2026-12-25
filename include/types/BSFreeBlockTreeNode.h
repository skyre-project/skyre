// name: BSFreeBlockTreeNode  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1411b1550
// BSFreeBlockTreeNode -- a plain struct, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 5 functions, 27 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BSFreeBlockTreeNode {
    uint64_t unk00;                           // 00  std::uint64_t
    unsigned char _pad_8[0x20];
    uint64_t blockKey;                        // 28  std::uint64_t  // src: GUESS (confidence: medium) +0x28 (old: unk28)
    uint64_t unk30;                           // 30  std::uint64_t
    uint64_t unk38;                           // 38  std::uint64_t
    void* blockData;                          // 40  // src: GUESS (confidence: medium) +0x40 (old: unk40)
    uint64_t blockEnd;                        // 48  std::uint64_t  // src: GUESS (confidence: medium) +0x48 (old: unk48)
};

static_assert(sizeof(BSFreeBlockTreeNode) == 0x50, "BSFreeBlockTreeNode layout");
static_assert(offsetof(BSFreeBlockTreeNode, unk00) == 0x00, "BSFreeBlockTreeNode layout");
static_assert(offsetof(BSFreeBlockTreeNode, blockKey) == 0x28, "BSFreeBlockTreeNode layout");
static_assert(offsetof(BSFreeBlockTreeNode, unk30) == 0x30, "BSFreeBlockTreeNode layout");
static_assert(offsetof(BSFreeBlockTreeNode, unk38) == 0x38, "BSFreeBlockTreeNode layout");
static_assert(offsetof(BSFreeBlockTreeNode, blockData) == 0x40, "BSFreeBlockTreeNode layout");
static_assert(offsetof(BSFreeBlockTreeNode, blockEnd) == 0x48, "BSFreeBlockTreeNode layout");
