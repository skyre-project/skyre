// name: ZoneTargetListEntry  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1402e99f0
// ZoneTargetListEntry -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct ZoneTargetListEntry {
    unsigned char _pad_0[0x10];
    ZoneTargetListEntry* next;                // 10  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    unsigned char _pad_18[0x8];
    int32_t key;                              // 20  std::int32_t  // src: GUESS (confidence: medium) +0x20 (old: unk20)
    unsigned char _pad_24[0x4];
};

static_assert(sizeof(ZoneTargetListEntry) == 0x28, "ZoneTargetListEntry layout");
static_assert(offsetof(ZoneTargetListEntry, next) == 0x10, "ZoneTargetListEntry layout");
static_assert(offsetof(ZoneTargetListEntry, key) == 0x20, "ZoneTargetListEntry layout");
