// Struct_1414ca890 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct BSScriptBTreeNode;

struct Struct_1414ca890 {
    unsigned char _pad_0[0x8];
    int32_t unk08;                            // 08  std::int32_t
    int32_t entryCapacity;                    // 0C  std::int32_t  // src: GUESS (confidence: medium) (grows by six for every allocated node)
    BSScriptBTreeNode* root;                  // 10  // src: GUESS (confidence: medium) (root node of the tree, replaced on a split)
    BSScriptBTreeNode* freeNodes;             // 18  // src: GUESS (confidence: medium) (list of unused nodes taken before allocating)
};

static_assert(sizeof(Struct_1414ca890) == 0x20, "Struct_1414ca890 layout");
static_assert(offsetof(Struct_1414ca890, unk08) == 0x08, "Struct_1414ca890 layout");
static_assert(offsetof(Struct_1414ca890, entryCapacity) == 0x0C, "Struct_1414ca890 layout");
static_assert(offsetof(Struct_1414ca890, root) == 0x10, "Struct_1414ca890 layout");
static_assert(offsetof(Struct_1414ca890, freeNodes) == 0x18, "Struct_1414ca890 layout");
