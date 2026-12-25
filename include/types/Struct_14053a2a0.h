// Struct_14053a2a0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14053a2a0 {
    unsigned char _pad_0[0x4];
    uint32_t index;                           // 04  std::uint32_t  // src: FO4_PDB (confidence: medium) BGSStoryEvent::uiIndex (old: unk04)
};

static_assert(sizeof(Struct_14053a2a0) == 0x8, "Struct_14053a2a0 layout");
static_assert(offsetof(Struct_14053a2a0, index) == 0x04, "Struct_14053a2a0 layout");
