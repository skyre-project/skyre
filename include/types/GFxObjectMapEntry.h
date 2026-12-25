// name: GFxObjectMapEntry  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140d7ca20
// GFxObjectMapEntry -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct GFxObjectMapEntry {
    uint32_t key;                             // 00  std::uint32_t  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    unsigned char _pad_4[0x4];
    void* value;                              // 08  // src: GUESS (confidence: medium) +0x8 (old: unk08)
};

static_assert(sizeof(GFxObjectMapEntry) == 0x10, "GFxObjectMapEntry layout");
static_assert(offsetof(GFxObjectMapEntry, key) == 0x00, "GFxObjectMapEntry layout");
static_assert(offsetof(GFxObjectMapEntry, value) == 0x08, "GFxObjectMapEntry layout");
