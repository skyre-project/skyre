// name: InventoryExtraDataListNode  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1402284d0
// InventoryExtraDataListNode -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct InventoryExtraDataListNode {
    void* item;                               // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    InventoryExtraDataListNode* next;         // 08  // src: GUESS (confidence: medium) +0x8 (old: unk08)
};

static_assert(sizeof(InventoryExtraDataListNode) == 0x10, "InventoryExtraDataListNode layout");
static_assert(offsetof(InventoryExtraDataListNode, item) == 0x00, "InventoryExtraDataListNode layout");
static_assert(offsetof(InventoryExtraDataListNode, next) == 0x08, "InventoryExtraDataListNode layout");
