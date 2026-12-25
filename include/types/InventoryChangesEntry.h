// name: InventoryChangesEntry  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140234560
// InventoryChangesEntry -- a plain struct, found by its use: the same objects reach
// variables of 6 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 6 functions, 8 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct InventoryChangesEntry {
    int32_t count;                            // 00  std::int32_t  // src: GUESS (confidence: high) (starts at 1, negative for some entries, multiplied by the item value in the totals)
    unsigned char _pad_4[0x4];
    void* object;                             // 08  // src: GUESS (confidence: high) (form of the entry, passed to TESContainer_GetObjectCount and cast to ammo or weapon)
    void* itemExtra;                          // 10  // src: GUESS (confidence: medium) (optional record whose float at +0x10 scales leveled list results, null in new entries)
};

static_assert(sizeof(InventoryChangesEntry) == 0x18, "InventoryChangesEntry layout");
static_assert(offsetof(InventoryChangesEntry, count) == 0x00, "InventoryChangesEntry layout");
static_assert(offsetof(InventoryChangesEntry, object) == 0x08, "InventoryChangesEntry layout");
static_assert(offsetof(InventoryChangesEntry, itemExtra) == 0x10, "InventoryChangesEntry layout");
