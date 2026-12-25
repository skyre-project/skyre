// name: SavedEquipEntry  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1406dc610
// SavedEquipEntry -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct SavedEquipEntry {
    int64_t handle;                           // 00  std::int64_t  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    uint32_t slot;                            // 08  std::uint32_t  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    unsigned char _pad_C[0x4];
};

static_assert(sizeof(SavedEquipEntry) == 0x10, "SavedEquipEntry layout");
static_assert(offsetof(SavedEquipEntry, handle) == 0x00, "SavedEquipEntry layout");
static_assert(offsetof(SavedEquipEntry, slot) == 0x08, "SavedEquipEntry layout");
