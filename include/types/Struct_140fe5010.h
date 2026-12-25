// Struct_140fe5010 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140fe5010 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x38];
    uint32_t cullResult;                      // 40  std::uint32_t  // src: FO4_PDB (confidence: medium) BSOcclusionShape::kCullResult (old: unk40)
    unsigned char _pad_44[0x10];
    uint8_t unk54[96];                        // 54  std::uint8_t [0x60]
    uint32_t unkB4;                           // B4  std::uint32_t
    unsigned char _pad_B8[0xC];
    uint8_t unkC4[44];                        // C4  std::uint8_t [0x2C]
    unsigned char _pad_F0[0x34];
    uint32_t unk124;                          // 124  std::uint32_t
    unsigned char _pad_128[0xBC];
    uint32_t unk1E4;                          // 1E4  std::uint32_t
};

static_assert(sizeof(Struct_140fe5010) == 0x1E8, "Struct_140fe5010 layout");
static_assert(offsetof(Struct_140fe5010, unk00) == 0x00, "Struct_140fe5010 layout");
static_assert(offsetof(Struct_140fe5010, cullResult) == 0x40, "Struct_140fe5010 layout");
static_assert(offsetof(Struct_140fe5010, unk54) == 0x54, "Struct_140fe5010 layout");
static_assert(offsetof(Struct_140fe5010, unkB4) == 0xB4, "Struct_140fe5010 layout");
static_assert(offsetof(Struct_140fe5010, unkC4) == 0xC4, "Struct_140fe5010 layout");
static_assert(offsetof(Struct_140fe5010, unk124) == 0x124, "Struct_140fe5010 layout");
static_assert(offsetof(Struct_140fe5010, unk1E4) == 0x1E4, "Struct_140fe5010 layout");
