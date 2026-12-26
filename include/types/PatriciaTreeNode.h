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
    PatriciaTreeNode* leftChild;              // 00  // src: GUESS (confidence: medium) +0x0
    PatriciaTreeNode* rightChild;             // 08  // src: GUESS (confidence: medium) +0x8
    PatriciaTreeNode* parent;                 // 10  // src: GUESS (confidence: high) (set to the node, or the root, under which the new node is linked)
    void* unk18;                              // 18
    void* unk20;                              // 20
    uint64_t addrParent;                      // 28  std::uint64_t  // src: GUESS (confidence: high) (Address tree insert stores the parent node, or the root slot, here) (old: key)
    uint64_t addrLeftChild;                   // 30  std::uint64_t  // src: GUESS (confidence: high) (child followed for a 0 key bit when inserting into AddrTree)
    uint64_t addrRightChild;                  // 38  std::uint64_t  // src: GUESS (confidence: medium) (second child slot of the AddrTree links, zeroed with the first on insert)
    uint64_t segment;                         // 40  std::uint64_t  // src: GUESS (confidence: high) (InitSegment stores the GHeapTreeSeg of the block here)
    uint64_t blockSize;                       // 48  std::uint64_t  // src: GUESS (confidence: medium) +0x48
};

static_assert(sizeof(PatriciaTreeNode) == 0x50, "PatriciaTreeNode layout");
static_assert(offsetof(PatriciaTreeNode, leftChild) == 0x00, "PatriciaTreeNode layout");
static_assert(offsetof(PatriciaTreeNode, rightChild) == 0x08, "PatriciaTreeNode layout");
static_assert(offsetof(PatriciaTreeNode, parent) == 0x10, "PatriciaTreeNode layout");
static_assert(offsetof(PatriciaTreeNode, unk18) == 0x18, "PatriciaTreeNode layout");
static_assert(offsetof(PatriciaTreeNode, unk20) == 0x20, "PatriciaTreeNode layout");
static_assert(offsetof(PatriciaTreeNode, addrParent) == 0x28, "PatriciaTreeNode layout");
static_assert(offsetof(PatriciaTreeNode, addrLeftChild) == 0x30, "PatriciaTreeNode layout");
static_assert(offsetof(PatriciaTreeNode, addrRightChild) == 0x38, "PatriciaTreeNode layout");
static_assert(offsetof(PatriciaTreeNode, segment) == 0x40, "PatriciaTreeNode layout");
static_assert(offsetof(PatriciaTreeNode, blockSize) == 0x48, "PatriciaTreeNode layout");
