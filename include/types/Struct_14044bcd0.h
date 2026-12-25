// Struct_14044bcd0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 15 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14044bcd0 {
    int64_t processingActor;                  // 00  std::int64_t  // src: FO4_PDB (confidence: medium) BGSProcessParams::rProcessingActor (old: unk00)
    int64_t unk08;                            // 08  std::int64_t
    uint16_t unk10;                           // 10  std::uint16_t
    unsigned char _pad_12[0x6];
};

static_assert(sizeof(Struct_14044bcd0) == 0x18, "Struct_14044bcd0 layout");
static_assert(offsetof(Struct_14044bcd0, processingActor) == 0x00, "Struct_14044bcd0 layout");
static_assert(offsetof(Struct_14044bcd0, unk08) == 0x08, "Struct_14044bcd0 layout");
static_assert(offsetof(Struct_14044bcd0, unk10) == 0x10, "Struct_14044bcd0 layout");
