// Struct_1409843b0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1409843b0 {
    unsigned char _pad_0[0x8];
    void* unk08;                              // 08
    unsigned char _pad_10[0x8];
    uint32_t unk18;                           // 18  std::uint32_t
    unsigned char _pad_1C[0x4];
    uint8_t unk20[8];                         // 20  std::uint8_t [0x8]
    uint32_t currentSpeakerHandle;            // 28  std::uint32_t  // src: FO4_PDB (confidence: medium) SubtitleManager::hCurrentSpeaker (old: unk28)
    unsigned char _pad_2C[0x4];
};

static_assert(sizeof(Struct_1409843b0) == 0x30, "Struct_1409843b0 layout");
static_assert(offsetof(Struct_1409843b0, unk08) == 0x08, "Struct_1409843b0 layout");
static_assert(offsetof(Struct_1409843b0, unk18) == 0x18, "Struct_1409843b0 layout");
static_assert(offsetof(Struct_1409843b0, unk20) == 0x20, "Struct_1409843b0 layout");
static_assert(offsetof(Struct_1409843b0, currentSpeakerHandle) == 0x28, "Struct_1409843b0 layout");
