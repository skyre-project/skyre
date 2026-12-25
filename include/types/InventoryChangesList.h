// name: InventoryChangesList  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140231280
// InventoryChangesList -- a plain struct, found by its use: the same objects reach
// variables of 7 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 7 functions, 29 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct InventoryChangesEntryNode;

struct InventoryChangesList {
    InventoryChangesEntryNode* entryList;     // 00  // src: GUESS (confidence: medium) (head of the item entry list walked by GetWornItem and VisitEntryList)
    void* unk08;                              // 08
    uint32_t unk10;                           // 10  std::uint32_t
    uint32_t unk14;                           // 14  std::uint32_t
};

static_assert(sizeof(InventoryChangesList) == 0x18, "InventoryChangesList layout");
static_assert(offsetof(InventoryChangesList, entryList) == 0x00, "InventoryChangesList layout");
static_assert(offsetof(InventoryChangesList, unk08) == 0x08, "InventoryChangesList layout");
static_assert(offsetof(InventoryChangesList, unk10) == 0x10, "InventoryChangesList layout");
static_assert(offsetof(InventoryChangesList, unk14) == 0x14, "InventoryChangesList layout");
