// Struct_1411be520 -- a plain struct without RTTI, found by its use: 3 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 3 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1411be520 {
    unsigned char _pad_0[0x80];
    uint32_t unk80;                           // 80  std::uint32_t
    unsigned char _pad_84[0x4];
    uint32_t firstLoadedVirtualNodeIndex;     // 88  std::uint32_t  // src: FO4_PDB (confidence: medium) BSPathingSolution::iFirstLoadedVirtualNodeIndex (old: unk88)
    uint32_t unk8C;                           // 8C  std::uint32_t
    void* pathSteps;                          // 90  // src: GUESS (confidence: medium) (storage of the 72-byte steps of the path)
    unsigned char _pad_98[0x8];
    uint32_t pathStepCount;                   // A0  std::uint32_t  // src: GUESS (confidence: medium) (number of path steps, at least two for a tangent)
    unsigned char _pad_A4[0x4];
};

static_assert(sizeof(Struct_1411be520) == 0xA8, "Struct_1411be520 layout");
static_assert(offsetof(Struct_1411be520, unk80) == 0x80, "Struct_1411be520 layout");
static_assert(offsetof(Struct_1411be520, firstLoadedVirtualNodeIndex) == 0x88, "Struct_1411be520 layout");
static_assert(offsetof(Struct_1411be520, unk8C) == 0x8C, "Struct_1411be520 layout");
static_assert(offsetof(Struct_1411be520, pathSteps) == 0x90, "Struct_1411be520 layout");
static_assert(offsetof(Struct_1411be520, pathStepCount) == 0xA0, "Struct_1411be520 layout");
