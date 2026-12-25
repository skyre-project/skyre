// name: TESNPCRelationshipArray  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1403bbf50
// TESNPCRelationshipArray -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct TESNPCRelationshipArray {
    void* data;                               // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    uint32_t unk08;                           // 08  std::uint32_t
    unsigned char _pad_C[0x4];
    uint32_t count;                           // 10  std::uint32_t  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(TESNPCRelationshipArray) == 0x18, "TESNPCRelationshipArray layout");
static_assert(offsetof(TESNPCRelationshipArray, data) == 0x00, "TESNPCRelationshipArray layout");
static_assert(offsetof(TESNPCRelationshipArray, unk08) == 0x08, "TESNPCRelationshipArray layout");
static_assert(offsetof(TESNPCRelationshipArray, count) == 0x10, "TESNPCRelationshipArray layout");
