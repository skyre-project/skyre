// Struct_1401e0610 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 14 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 14 functions, 22 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct InventoryChangesEntry;

struct Struct_1401e0610 {
    InventoryChangesEntry* unk00;             // 00
};

static_assert(sizeof(Struct_1401e0610) == 0x8, "Struct_1401e0610 layout");
static_assert(offsetof(Struct_1401e0610, unk00) == 0x00, "Struct_1401e0610 layout");
