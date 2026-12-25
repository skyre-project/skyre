// Struct_140268000 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140268000 {
    void* actorBase;                          // 00  // src: FO4_PDB (confidence: high) ActorLockData::pActorBase (old: unk00)
    unsigned char _pad_8[0x1A];
    uint8_t unk22;                            // 22  std::uint8_t
    uint8_t unk23;                            // 23  std::uint8_t
    unsigned char _pad_24[0x4];
};

static_assert(sizeof(Struct_140268000) == 0x28, "Struct_140268000 layout");
static_assert(offsetof(Struct_140268000, actorBase) == 0x00, "Struct_140268000 layout");
static_assert(offsetof(Struct_140268000, unk22) == 0x22, "Struct_140268000 layout");
static_assert(offsetof(Struct_140268000, unk23) == 0x23, "Struct_140268000 layout");
