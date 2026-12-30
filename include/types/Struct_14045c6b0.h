// Struct_14045c6b0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 9 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 9 functions, 12 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14045c6b0 {
    void* processingActor;                    // 00  // src: FO4_PDB (confidence: high) BGSProcessParams::rProcessingActor (old: unk00)
    void* unk08;                              // 08
    int64_t packageData;                      // 10  std::int64_t  // src: GUESS (confidence: medium) (list in which parameters are looked up by number)
    unsigned char _pad_18[0x8];
    uint8_t unk20;                            // 20  std::uint8_t
    unsigned char _pad_21[0x7];
};

static_assert(sizeof(Struct_14045c6b0) == 0x28, "Struct_14045c6b0 layout");
static_assert(offsetof(Struct_14045c6b0, processingActor) == 0x00, "Struct_14045c6b0 layout");
static_assert(offsetof(Struct_14045c6b0, unk08) == 0x08, "Struct_14045c6b0 layout");
static_assert(offsetof(Struct_14045c6b0, packageData) == 0x10, "Struct_14045c6b0 layout");
static_assert(offsetof(Struct_14045c6b0, unk20) == 0x20, "Struct_14045c6b0 layout");
