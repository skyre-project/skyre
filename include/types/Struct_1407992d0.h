// Struct_1407992d0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1407992d0 {
    uint64_t unk00;                           // 00  std::uint64_t
    void* locations;                          // 08  // src: GUESS (confidence: medium) (storage of the 64-byte path locations)
    uint32_t allocSize;                       // 10  std::uint32_t  // src: FO4_PDB (confidence: medium) BSScrapArrayAllocator::uiAllocSize (old: unk10)
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(Struct_1407992d0) == 0x18, "Struct_1407992d0 layout");
static_assert(offsetof(Struct_1407992d0, unk00) == 0x00, "Struct_1407992d0 layout");
static_assert(offsetof(Struct_1407992d0, locations) == 0x08, "Struct_1407992d0 layout");
static_assert(offsetof(Struct_1407992d0, allocSize) == 0x10, "Struct_1407992d0 layout");
