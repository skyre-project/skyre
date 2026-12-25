// Struct_140ce6320 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140ce6320 {
    unsigned char _pad_0[0x8];
    uint32_t unk08;                           // 08  std::uint32_t
    unsigned char _pad_C[0x264];
    uint32_t currentThread;                   // 270  std::uint32_t  // src: FO4_PDB (confidence: medium) CompactingStore::Store::CurrentThread (old: unk270)
    unsigned char _pad_274[0x24];
    uint32_t batchDeallocateTlsSlot;          // 298  std::uint32_t  // src: FO4_PDB (confidence: medium) CompactingStore::Store::uiBatchDeallocateTlsSlot (old: unk298)
    unsigned char _pad_29C[0x4];
};

static_assert(sizeof(Struct_140ce6320) == 0x2A0, "Struct_140ce6320 layout");
static_assert(offsetof(Struct_140ce6320, unk08) == 0x08, "Struct_140ce6320 layout");
static_assert(offsetof(Struct_140ce6320, currentThread) == 0x270, "Struct_140ce6320 layout");
static_assert(offsetof(Struct_140ce6320, batchDeallocateTlsSlot) == 0x298, "Struct_140ce6320 layout");
