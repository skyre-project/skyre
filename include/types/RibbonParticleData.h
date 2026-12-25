// name: RibbonParticleData  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140fbe280
// RibbonParticleData -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct RibbonParticleData {
    unsigned char _pad_0[0x7C];
    uint16_t segmentCount;                    // 7C  std::uint16_t  // src: GUESS (confidence: medium) +0x7C (old: unk7C)
    unsigned char _pad_7E[0x2];
    void* segments;                           // 80  // src: GUESS (confidence: medium) +0x80 (old: unk80)
    unsigned char _pad_88[0x20];
    void* unkA8;                              // A8
};

static_assert(sizeof(RibbonParticleData) == 0xB0, "RibbonParticleData layout");
static_assert(offsetof(RibbonParticleData, segmentCount) == 0x7C, "RibbonParticleData layout");
static_assert(offsetof(RibbonParticleData, segments) == 0x80, "RibbonParticleData layout");
static_assert(offsetof(RibbonParticleData, unkA8) == 0xA8, "RibbonParticleData layout");
