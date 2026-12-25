// name: BTreeNode  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1414c4940
// BTreeNode -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BTreeNode {
    unsigned char _pad_0[0x30];
    BTreeNode* unk30;                         // 30
    unsigned char _pad_38[0x30];
    uint32_t unk68;                           // 68  std::uint32_t
    unsigned char _pad_6C[0x4];
};

static_assert(sizeof(BTreeNode) == 0x70, "BTreeNode layout");
static_assert(offsetof(BTreeNode, unk30) == 0x30, "BTreeNode layout");
static_assert(offsetof(BTreeNode, unk68) == 0x68, "BTreeNode layout");
