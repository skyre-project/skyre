// name: InventoryEntryNode  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1401c2be0
// InventoryEntryNode -- a plain struct, found by its use: the same objects reach
// variables of 19 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 19 functions, 40 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct InventoryEntryNode {
    void* payload;                            // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    InventoryEntryNode* next;                 // 08  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    int32_t countDelta;                       // 10  std::int32_t  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(InventoryEntryNode) == 0x18, "InventoryEntryNode layout");
static_assert(offsetof(InventoryEntryNode, payload) == 0x00, "InventoryEntryNode layout");
static_assert(offsetof(InventoryEntryNode, next) == 0x08, "InventoryEntryNode layout");
static_assert(offsetof(InventoryEntryNode, countDelta) == 0x10, "InventoryEntryNode layout");
