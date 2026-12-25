// name: ProjectileImpactData  // src: GUESS (confidence: high) (Haiku naming from its users' functions and variables); placeholder was Struct_1407f4f90
// ProjectileImpactData -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 8 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct hkpWorldObject;
struct NiNode;
struct BGSMaterialType;
struct ProjectileImpactData {
    clib::NiPoint3 location;                  // 00  // src: FO4_PDB +0x0 (old: unk00)
    clib::NiPoint3 normal;                    // 0C  // src: FO4_PDB +0xC (old: unk0C)
    uint32_t collidee;                        // 18  // src: FO4_PDB +0x18 (old: unk18)
    unsigned char _pad_1C[0x4];
    hkpWorldObject* body;                     // 20  // src: GUESS (confidence: high) +0x20 (old: unk20)
    BGSMaterialType* material;                // 28  // src: FO4_PDB +0x28 (old: unk28)
    int32_t damageLimb;                       // 30  // src: FO4_PDB +0x30 (old: unk30)
    int32_t collisionLayer;                   // 34  // src: FO4_PDB +0x34 (old: unk34)
    NiNode* closestBone;                      // 38  // src: FO4_PDB +0x38 (old: unk38)
    int32_t resultOverride;                   // 40  // src: FO4_PDB +0x40 (old: unk40)
    float decalSize;                          // 44  // src: FO4_PDB +0x44 (old: unk44)
    bool isProcessed;                         // 48  // src: FO4_PDB +0x48 (old: unk48)
    bool isSpellCast;                         // 49  // src: FO4_PDB +0x49 (old: unk49)
    unsigned char _pad_4A[0x6];
};

static_assert(sizeof(ProjectileImpactData) == 0x50, "ProjectileImpactData layout");
static_assert(offsetof(ProjectileImpactData, location) == 0x00, "ProjectileImpactData layout");
static_assert(offsetof(ProjectileImpactData, normal) == 0x0C, "ProjectileImpactData layout");
static_assert(offsetof(ProjectileImpactData, collidee) == 0x18, "ProjectileImpactData layout");
static_assert(offsetof(ProjectileImpactData, body) == 0x20, "ProjectileImpactData layout");
static_assert(offsetof(ProjectileImpactData, material) == 0x28, "ProjectileImpactData layout");
static_assert(offsetof(ProjectileImpactData, damageLimb) == 0x30, "ProjectileImpactData layout");
static_assert(offsetof(ProjectileImpactData, collisionLayer) == 0x34, "ProjectileImpactData layout");
static_assert(offsetof(ProjectileImpactData, closestBone) == 0x38, "ProjectileImpactData layout");
static_assert(offsetof(ProjectileImpactData, resultOverride) == 0x40, "ProjectileImpactData layout");
static_assert(offsetof(ProjectileImpactData, isProcessed) == 0x48, "ProjectileImpactData layout");
