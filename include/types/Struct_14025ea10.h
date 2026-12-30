// Struct_14025ea10 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>); sizeof = the block retail allocates them with (allocation site 0x14025f75a, 0x40 bytes, seen at run time by a skycase class_alloc capture). Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14025ea10 {
    uint8_t sortKey;                          // 00  std::uint8_t  // src: GUESS (confidence: low) (list is kept ordered by it, zero means entry is not used)
    unsigned char _pad_1[0x7];
    void* fileName;                           // 08  // src: FO4_PDB (confidence: high) BGSDebrisData::pFileName (old: unk08)
    unsigned char _pad_10[0x30];
};

static_assert(sizeof(Struct_14025ea10) == 0x40, "Struct_14025ea10 layout");
static_assert(offsetof(Struct_14025ea10, sortKey) == 0x00, "Struct_14025ea10 layout");
static_assert(offsetof(Struct_14025ea10, fileName) == 0x08, "Struct_14025ea10 layout");
