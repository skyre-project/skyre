// Struct_140ece880 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140ece880 {
    unsigned char _pad_0[0x4];
    uint8_t unk04[24];                        // 04  std::uint8_t [0x18]  // src: SHAPE (embedded object: its address taken at 2 sites in 2 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint32_t unk1C;                           // 1C  std::uint32_t
    uint32_t unk20;                           // 20  std::uint32_t
    unsigned char _pad_24[0x4];
    void* endMarker;                          // 28  // src: GUESS (confidence: medium) (a chain ends when the entry equals this address)
    unsigned char _pad_30[0xC00];
    void* unkC30;                             // C30
};

static_assert(sizeof(Struct_140ece880) == 0xC38, "Struct_140ece880 layout");
static_assert(offsetof(Struct_140ece880, unk04) == 0x04, "Struct_140ece880 layout");
static_assert(offsetof(Struct_140ece880, unk1C) == 0x1C, "Struct_140ece880 layout");
static_assert(offsetof(Struct_140ece880, unk20) == 0x20, "Struct_140ece880 layout");
static_assert(offsetof(Struct_140ece880, endMarker) == 0x28, "Struct_140ece880 layout");
static_assert(offsetof(Struct_140ece880, unkC30) == 0xC30, "Struct_140ece880 layout");
