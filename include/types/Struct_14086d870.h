// Struct_14086d870 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14086d870 {
    unsigned char _pad_0[0x138];
    void* unk138;                             // 138  // src: SHAPE (gap member: 2 accesses in 2 functions, width from our code; no class evidence)
    uint64_t previousNode;                    // 140  std::uint64_t  // src: FO4_PDB (confidence: medium) CombatBehaviorThread::pPreviousNode (old: unk140)
    uint32_t status;                          // 148  std::uint32_t  // src: FO4_PDB (confidence: high) CombatBehaviorThread::eStatus (old: unk148)
    unsigned char _pad_14C[0x4];
    uint32_t unk150;                          // 150  std::uint32_t
    unsigned char _pad_154[0x4];
    uint64_t controller;                      // 158  std::uint64_t  // src: FO4_PDB (confidence: high) CombatBehaviorThread::pController (old: unk158)
};

static_assert(sizeof(Struct_14086d870) == 0x160, "Struct_14086d870 layout");
static_assert(offsetof(Struct_14086d870, unk138) == 0x138, "Struct_14086d870 layout");
static_assert(offsetof(Struct_14086d870, previousNode) == 0x140, "Struct_14086d870 layout");
static_assert(offsetof(Struct_14086d870, status) == 0x148, "Struct_14086d870 layout");
static_assert(offsetof(Struct_14086d870, unk150) == 0x150, "Struct_14086d870 layout");
static_assert(offsetof(Struct_14086d870, controller) == 0x158, "Struct_14086d870 layout");
