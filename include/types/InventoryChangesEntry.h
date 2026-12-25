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
    int32_t unk00;                            // 00  std::int32_t
    unsigned char _pad_4[0x4];
    void* unk08;                              // 08
    void* unk10;                              // 10
};

static_assert(sizeof(InventoryChangesEntry) == 0x18, "InventoryChangesEntry layout");
static_assert(offsetof(InventoryChangesEntry, unk00) == 0x00, "InventoryChangesEntry layout");
static_assert(offsetof(InventoryChangesEntry, unk08) == 0x08, "InventoryChangesEntry layout");
static_assert(offsetof(InventoryChangesEntry, unk10) == 0x10, "InventoryChangesEntry layout");
