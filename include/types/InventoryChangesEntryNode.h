// name: InventoryChangesEntryNode  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_14023eb70
// InventoryChangesEntryNode -- a plain struct, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 5 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct InventoryChangesEntryGroup;

struct InventoryChangesEntryNode {
    InventoryChangesEntryGroup* unk00;        // 00
    InventoryChangesEntryNode* unk08;         // 08
};

static_assert(sizeof(InventoryChangesEntryNode) == 0x10, "InventoryChangesEntryNode layout");
static_assert(offsetof(InventoryChangesEntryNode, unk00) == 0x00, "InventoryChangesEntryNode layout");
static_assert(offsetof(InventoryChangesEntryNode, unk08) == 0x08, "InventoryChangesEntryNode layout");
