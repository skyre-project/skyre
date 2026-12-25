// name: InventoryChangesListNode  // src: GUESS (confidence: high) (Haiku naming from its users' functions and variables); placeholder was Struct_14022b760
// InventoryChangesListNode -- a plain struct, found by its use: the same objects reach
// variables of 25 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 25 functions, 41 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct InventoryEntryNode;

struct InventoryChangesListNode {
    InventoryEntryNode* entry;                // 00  // src: GUESS (confidence: high) +0x0 (old: unk00)
    InventoryChangesListNode* next;           // 08  // src: GUESS (confidence: high) +0x8 (old: unk08)
};

static_assert(sizeof(InventoryChangesListNode) == 0x10, "InventoryChangesListNode layout");
static_assert(offsetof(InventoryChangesListNode, entry) == 0x00, "InventoryChangesListNode layout");
static_assert(offsetof(InventoryChangesListNode, next) == 0x08, "InventoryChangesListNode layout");
