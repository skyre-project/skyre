// Struct_14069dbd0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14069dbd0 {
    unsigned char _pad_0[0x4];
    uint32_t unk04;                           // 04  std::uint32_t
    unsigned char _pad_8[0x4];
    uint32_t criminalHandle;                  // 0C  std::uint32_t  // src: FO4_PDB (confidence: medium) Crime::hCriminal (old: unk0C)
    unsigned char _pad_10[0x50];
    void* crimeFaction;                       // 60  // src: FO4_PDB (confidence: high) Crime::pCrimeFaction (old: unk60)
};

static_assert(sizeof(Struct_14069dbd0) == 0x68, "Struct_14069dbd0 layout");
static_assert(offsetof(Struct_14069dbd0, unk04) == 0x04, "Struct_14069dbd0 layout");
static_assert(offsetof(Struct_14069dbd0, criminalHandle) == 0x0C, "Struct_14069dbd0 layout");
static_assert(offsetof(Struct_14069dbd0, crimeFaction) == 0x60, "Struct_14069dbd0 layout");
