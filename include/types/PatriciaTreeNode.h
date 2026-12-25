// name: PatriciaTreeNode  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1411b1060
// PatriciaTreeNode -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 9 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct PatriciaTreeNode {
    PatriciaTreeNode* leftChild;              // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    PatriciaTreeNode* rightChild;             // 08  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    PatriciaTreeNode* unk10;                  // 10
    void* unk18;                              // 18
    void* unk20;                              // 20
    uint64_t key;                             // 28  std::uint64_t  // src: GUESS (confidence: medium) +0x28 (old: unk28)
    uint64_t unk30;                           // 30  std::uint64_t
    uint64_t unk38;                           // 38  std::uint64_t
    uint64_t unk40;                           // 40  std::uint64_t
    uint64_t blockSize;                       // 48  std::uint64_t  // src: GUESS (confidence: medium) +0x48 (old: unk48)
};

static_assert(sizeof(PatriciaTreeNode) == 0x50, "PatriciaTreeNode layout");
static_assert(offsetof(PatriciaTreeNode, leftChild) == 0x00, "PatriciaTreeNode layout");
static_assert(offsetof(PatriciaTreeNode, rightChild) == 0x08, "PatriciaTreeNode layout");
static_assert(offsetof(PatriciaTreeNode, unk10) == 0x10, "PatriciaTreeNode layout");
static_assert(offsetof(PatriciaTreeNode, unk18) == 0x18, "PatriciaTreeNode layout");
static_assert(offsetof(PatriciaTreeNode, unk20) == 0x20, "PatriciaTreeNode layout");
static_assert(offsetof(PatriciaTreeNode, key) == 0x28, "PatriciaTreeNode layout");
static_assert(offsetof(PatriciaTreeNode, unk30) == 0x30, "PatriciaTreeNode layout");
static_assert(offsetof(PatriciaTreeNode, unk38) == 0x38, "PatriciaTreeNode layout");
static_assert(offsetof(PatriciaTreeNode, unk40) == 0x40, "PatriciaTreeNode layout");
static_assert(offsetof(PatriciaTreeNode, blockSize) == 0x48, "PatriciaTreeNode layout");
