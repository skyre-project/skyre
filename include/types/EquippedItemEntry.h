// name: EquippedItemEntry  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140232330
// EquippedItemEntry -- a plain struct, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 5 functions, 15 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_140236bb0;

struct EquippedItemEntry {
    void* item;                               // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    Struct_140236bb0* entryData;              // 08  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    int32_t unk10;                            // 10  std::int32_t
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(EquippedItemEntry) == 0x18, "EquippedItemEntry layout");
static_assert(offsetof(EquippedItemEntry, item) == 0x00, "EquippedItemEntry layout");
static_assert(offsetof(EquippedItemEntry, entryData) == 0x08, "EquippedItemEntry layout");
static_assert(offsetof(EquippedItemEntry, unk10) == 0x10, "EquippedItemEntry layout");
