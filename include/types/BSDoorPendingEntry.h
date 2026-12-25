// name: BSDoorPendingEntry  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140737b60
// BSDoorPendingEntry -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BSDoorPendingEntry {
    void* item;                               // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    BSDoorPendingEntry* next;                 // 08  // src: GUESS (confidence: medium) +0x8 (old: unk08)
};

static_assert(sizeof(BSDoorPendingEntry) == 0x10, "BSDoorPendingEntry layout");
static_assert(offsetof(BSDoorPendingEntry, item) == 0x00, "BSDoorPendingEntry layout");
static_assert(offsetof(BSDoorPendingEntry, next) == 0x08, "BSDoorPendingEntry layout");
