// name: CombatNavmeshSearchLocation  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1411c5ef0
// CombatNavmeshSearchLocation -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct CombatNavmeshSearchLocation {
    uint64_t cellId;                          // 00  std::uint64_t  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    uint16_t triangleIndex;                   // 08  std::uint16_t  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    unsigned char _pad_A[0x6];
    float posX;                               // 10  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    float posY;                               // 14  // src: GUESS (confidence: medium) +0x14 (old: unk14)
    float posZ;                               // 18  // src: GUESS (confidence: medium) +0x18 (old: unk18)
    unsigned char _pad_1C[0x4];
    float directionX;                         // 20  // src: GUESS (confidence: medium) (negated and scaled to offset the end point of the path curve)
    float directionY;                         // 24  // src: GUESS (confidence: medium) (negated and scaled to offset the end point of the path curve)
    float directionZ;                         // 28  // src: GUESS (confidence: medium) (negated and scaled to offset the end point of the path curve)
    float tangentLength;                      // 2C  // src: GUESS (confidence: medium) (a third of it offsets the end point along the direction; float max means none)
};

static_assert(sizeof(CombatNavmeshSearchLocation) == 0x30, "CombatNavmeshSearchLocation layout");
static_assert(offsetof(CombatNavmeshSearchLocation, cellId) == 0x00, "CombatNavmeshSearchLocation layout");
static_assert(offsetof(CombatNavmeshSearchLocation, triangleIndex) == 0x08, "CombatNavmeshSearchLocation layout");
static_assert(offsetof(CombatNavmeshSearchLocation, posX) == 0x10, "CombatNavmeshSearchLocation layout");
static_assert(offsetof(CombatNavmeshSearchLocation, posY) == 0x14, "CombatNavmeshSearchLocation layout");
static_assert(offsetof(CombatNavmeshSearchLocation, posZ) == 0x18, "CombatNavmeshSearchLocation layout");
static_assert(offsetof(CombatNavmeshSearchLocation, directionX) == 0x20, "CombatNavmeshSearchLocation layout");
static_assert(offsetof(CombatNavmeshSearchLocation, directionY) == 0x24, "CombatNavmeshSearchLocation layout");
static_assert(offsetof(CombatNavmeshSearchLocation, directionZ) == 0x28, "CombatNavmeshSearchLocation layout");
static_assert(offsetof(CombatNavmeshSearchLocation, tangentLength) == 0x2C, "CombatNavmeshSearchLocation layout");
