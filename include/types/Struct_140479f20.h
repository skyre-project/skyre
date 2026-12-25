// Struct_140479f20 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140479f20 {
    void* processingActor;                    // 00  // src: FO4_PDB (confidence: high) BGSProcessParams::rProcessingActor (old: unk00)
    unsigned char _pad_8[0x8];
    void* unk10;                              // 10  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    uint64_t unk18;                           // 18  std::uint64_t
};

static_assert(sizeof(Struct_140479f20) == 0x20, "Struct_140479f20 layout");
static_assert(offsetof(Struct_140479f20, processingActor) == 0x00, "Struct_140479f20 layout");
static_assert(offsetof(Struct_140479f20, unk10) == 0x10, "Struct_140479f20 layout");
static_assert(offsetof(Struct_140479f20, unk18) == 0x18, "Struct_140479f20 layout");
