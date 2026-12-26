// name: ParticleBoundUpdateContext  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140fa8580
// ParticleBoundUpdateContext -- a plain struct, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 5 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct ParticleBoundUpdateContext {
    unsigned char _pad_0[0x12];
    uint16_t activeCount;                     // 12  std::uint16_t  // src: GUESS (confidence: medium) +0x12 (old: unk12)
    float boundCenterX;                       // 14  // src: GUESS (confidence: medium) +0x14 (old: unk14)
    float boundCenterY;                       // 18  // src: GUESS (confidence: medium) +0x18 (old: unk18)
    float boundCenterZ;                       // 1C  // src: GUESS (confidence: medium) +0x1C (old: unk1C)
    float boundRadius;                        // 20  // src: GUESS (confidence: medium) +0x20 (old: unk20)
    unsigned char _pad_24[0x1C];
    void* unk40;                              // 40
    void* unk48;                              // 48
    unsigned char _pad_50[0x2C];
    uint16_t particleCount;                   // 7C  std::uint16_t  // src: GUESS (confidence: high) (bound of the sampled walk over the node's particle entries)
    unsigned char _pad_7E[0x2A];
    void* particleArray;                      // A8  // src: GUESS (confidence: medium) +0xA8 (old: unkA8)
};

static_assert(sizeof(ParticleBoundUpdateContext) == 0xB0, "ParticleBoundUpdateContext layout");
static_assert(offsetof(ParticleBoundUpdateContext, activeCount) == 0x12, "ParticleBoundUpdateContext layout");
static_assert(offsetof(ParticleBoundUpdateContext, boundCenterX) == 0x14, "ParticleBoundUpdateContext layout");
static_assert(offsetof(ParticleBoundUpdateContext, boundCenterY) == 0x18, "ParticleBoundUpdateContext layout");
static_assert(offsetof(ParticleBoundUpdateContext, boundCenterZ) == 0x1C, "ParticleBoundUpdateContext layout");
static_assert(offsetof(ParticleBoundUpdateContext, boundRadius) == 0x20, "ParticleBoundUpdateContext layout");
static_assert(offsetof(ParticleBoundUpdateContext, unk40) == 0x40, "ParticleBoundUpdateContext layout");
static_assert(offsetof(ParticleBoundUpdateContext, unk48) == 0x48, "ParticleBoundUpdateContext layout");
static_assert(offsetof(ParticleBoundUpdateContext, particleCount) == 0x7C, "ParticleBoundUpdateContext layout");
static_assert(offsetof(ParticleBoundUpdateContext, particleArray) == 0xA8, "ParticleBoundUpdateContext layout");
