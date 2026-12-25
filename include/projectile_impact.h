// projectile_impact.h -- what a projectile remembers about something it hit (Projectile::ImpactData).
// src: FO4_PDB (names; the places are what Skyrim's code uses)
// (our file, GPL-3.0-or-later)
#pragma once
#include <stdint.h>
#include "types/_nested.h"

struct BGSMaterialType;
struct NiNode;
struct hkpWorldObject;

struct ProjectileImpact {
    clib::NiPoint3 location;    // 00
    clib::NiPoint3 normal;      // 0C
    unsigned collidee;          // 18  handle of the reference
    hkpWorldObject* body;       // 20  counted
    BGSMaterialType* material;  // 28
    int damageLimb;             // 30
    int collisionLayer;         // 34
    NiNode* closestBone;        // 38
    int resultOverride;         // 40
    float decalSize;            // 44
    bool isProcessed;           // 48
    bool isSpellCast;           // 49
};
static_assert(sizeof(ProjectileImpact) == 0x50, "ProjectileImpact layout");
