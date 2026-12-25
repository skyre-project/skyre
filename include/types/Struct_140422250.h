// Struct_140422250 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140422250 {
    unsigned char _pad_0[0x8];
    void* unk08;                              // 08
    uint32_t source;                          // 10  std::uint32_t  // src: FO4_PDB (confidence: medium) BShkNonTransformController::ConstructionInfo::uiSource (old: unk10)
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(Struct_140422250) == 0x18, "Struct_140422250 layout");
static_assert(offsetof(Struct_140422250, unk08) == 0x08, "Struct_140422250 layout");
static_assert(offsetof(Struct_140422250, source) == 0x10, "Struct_140422250 layout");
