// name: MissileImpactRecord  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1407f43a0
// MissileImpactRecord -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct MissileImpactRecord {
    float impactX;                            // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    float impactY;                            // 04  // src: GUESS (confidence: medium) +0x4 (old: unk04)
    float impactZ;                            // 08  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    unsigned char _pad_C[0xC];
    uint8_t hitRefHandle[8];                  // 18  std::uint8_t [0x8]  // src: SHAPE (embedded object: its address taken at 2 sites in 2 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: high) (resolved to the ref that was hit; checked for being an actor)
    void* hitHavokObject;                     // 20  // src: GUESS (confidence: medium) (its world is locked and its collidable gives the 3D node that was hit)
    unsigned char _pad_28[0x10];
    void* hitBone;                            // 38  // src: GUESS (confidence: medium) (filled by FindClosestBone; the arrow is attached to this node)
    unsigned char _pad_40[0x8];
    uint8_t settled;                          // 48  std::uint8_t  // src: GUESS (confidence: medium) +0x48 (old: unk48)
    unsigned char _pad_49[0x7];
};

static_assert(sizeof(MissileImpactRecord) == 0x50, "MissileImpactRecord layout");
static_assert(offsetof(MissileImpactRecord, impactX) == 0x00, "MissileImpactRecord layout");
static_assert(offsetof(MissileImpactRecord, impactY) == 0x04, "MissileImpactRecord layout");
static_assert(offsetof(MissileImpactRecord, impactZ) == 0x08, "MissileImpactRecord layout");
static_assert(offsetof(MissileImpactRecord, hitRefHandle) == 0x18, "MissileImpactRecord layout");
static_assert(offsetof(MissileImpactRecord, hitHavokObject) == 0x20, "MissileImpactRecord layout");
static_assert(offsetof(MissileImpactRecord, hitBone) == 0x38, "MissileImpactRecord layout");
static_assert(offsetof(MissileImpactRecord, settled) == 0x48, "MissileImpactRecord layout");
