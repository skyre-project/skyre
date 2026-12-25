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
    InventoryChangesEntryGroup* item;         // 00  // src: GUESS (confidence: high) (list node payload: the entry whose base form AddWorn compares)
    InventoryChangesEntryNode* next;          // 08  // src: GUESS (confidence: high) (walked as the next node of the list)
};

static_assert(sizeof(InventoryChangesEntryNode) == 0x10, "InventoryChangesEntryNode layout");
static_assert(offsetof(InventoryChangesEntryNode, item) == 0x00, "InventoryChangesEntryNode layout");
static_assert(offsetof(InventoryChangesEntryNode, next) == 0x08, "InventoryChangesEntryNode layout");
