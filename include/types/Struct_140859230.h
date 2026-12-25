// Struct_140859230 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 5 functions, 9 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140859230 {
    unsigned char _pad_0[0x8];
    uint8_t unk08[4];                         // 08  std::uint8_t [0x4]
    uint32_t unk0C;                           // 0C  std::uint32_t
    uint32_t unk10;                           // 10  std::uint32_t
    unsigned char _pad_14[0x4];
    void* unk18;                              // 18
    unsigned char _pad_20[0x8];
    void* unk28;                              // 28
    uint8_t lock[8];                          // 30  std::uint8_t [0x8]  // src: FO4_PDB (confidence: medium) CombatCoverMap::Lock (old: unk30)
    float unk38;                              // 38
    unsigned char _pad_3C[0x4];
};

static_assert(sizeof(Struct_140859230) == 0x40, "Struct_140859230 layout");
static_assert(offsetof(Struct_140859230, unk08) == 0x08, "Struct_140859230 layout");
static_assert(offsetof(Struct_140859230, unk0C) == 0x0C, "Struct_140859230 layout");
static_assert(offsetof(Struct_140859230, unk10) == 0x10, "Struct_140859230 layout");
static_assert(offsetof(Struct_140859230, unk18) == 0x18, "Struct_140859230 layout");
static_assert(offsetof(Struct_140859230, unk28) == 0x28, "Struct_140859230 layout");
static_assert(offsetof(Struct_140859230, lock) == 0x30, "Struct_140859230 layout");
static_assert(offsetof(Struct_140859230, unk38) == 0x38, "Struct_140859230 layout");
