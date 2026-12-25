// Struct_140164bd0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140164bd0 {
    uint32_t soundID;                         // 00  std::uint32_t  // src: FO4_PDB (confidence: medium) BSSoundHandle::iSoundID (old: unk00)
    uint8_t unk04;                            // 04  std::uint8_t
    unsigned char _pad_5[0x3];
    uint32_t unk08;                           // 08  std::uint32_t
    unsigned char _pad_C[0x4];
};

static_assert(sizeof(Struct_140164bd0) == 0x10, "Struct_140164bd0 layout");
static_assert(offsetof(Struct_140164bd0, soundID) == 0x00, "Struct_140164bd0 layout");
static_assert(offsetof(Struct_140164bd0, unk04) == 0x04, "Struct_140164bd0 layout");
static_assert(offsetof(Struct_140164bd0, unk08) == 0x08, "Struct_140164bd0 layout");
