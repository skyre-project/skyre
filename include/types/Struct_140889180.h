// Struct_140889180 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140889180 {
    unsigned char _pad_0[0x148];
    uint32_t status;                          // 148  std::uint32_t  // src: FO4_PDB (confidence: medium) CombatBehaviorThread::eStatus (old: unk148)
    unsigned char _pad_14C[0x4];
};

static_assert(sizeof(Struct_140889180) == 0x150, "Struct_140889180 layout");
static_assert(offsetof(Struct_140889180, status) == 0x148, "Struct_140889180 layout");
