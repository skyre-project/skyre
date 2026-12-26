// Projectile__ImpactData -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/Projectile__ImpactData.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "types/_nested.h"

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct BGSMaterialType;
struct hkpWorldObject;
struct NiNode;
struct Projectile__ImpactData {
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_1407f6c80
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* loadStream /* src: GUESS (high) */); // sub_1407f6e50
    SKD_METHOD void FinishLoadGame();                   // sub_1407f6f80
    SKD_METHOD int FindClosestBone();                   // sub_1407f70a0
    SKD_METHOD unsigned int GetMaterialID();            // sub_1407f7180

    // members: offsets from the original's code (SaveGame and LoadGame go through them)
    clib::NiPoint3 location;                 // 00  // src: FO4_PDB (confidence: high) Projectile::ImpactData::kLocation
    clib::NiPoint3 normal;                   // 0C  // src: FO4_PDB (confidence: high) Projectile::ImpactData::kNormal
    uint32_t collidee;                       // 18  // src: FO4_PDB (confidence: high) Projectile::ImpactData::hCollidee (handle of the reference)
    unsigned char _pad_1C[0x4];
    hkpWorldObject* colObj;                  // 20  // src: FO4_PDB (confidence: high) Projectile::ImpactData::spColObj (counted)
    BGSMaterialType* materialType;           // 28  // src: FO4_PDB (confidence: high) Projectile::ImpactData::pMaterialType
    int32_t damageLimb;                      // 30  // src: FO4_PDB (confidence: high) Projectile::ImpactData::eDamageLimb
    int32_t collisionLayer;                  // 34  // src: FO4_PDB (confidence: high) Projectile::ImpactData::eCollisionLayer
    NiNode* closestBone;                     // 38  // src: FO4_PDB (confidence: high) Projectile::ImpactData::spClosestBone
    int32_t resultOverride;                  // 40  // src: FO4_PDB (confidence: high) Projectile::ImpactData::eResultOverride
    int16_t targetWorldObjectCount;          // 44  // src: FO4_PDB (confidence: high) Projectile::ImpactData::sTargetWorldObjectCount (set by SaveGame, checked by FinishLoadGame)
    int16_t targetWorldObjectIndex;          // 46  // src: FO4_PDB (confidence: high) Projectile::ImpactData::sTargetWorldObjectIndex (which of them colObj is)
    bool isProcessed;                        // 48  // src: FO4_PDB (confidence: high) Projectile::ImpactData::bProcessed
    bool isSpellCast;                        // 49  // src: FO4_PDB (confidence: high) Projectile::ImpactData::bSpellCast
    unsigned char _pad_4A[0x6];
};
static_assert(sizeof(Projectile__ImpactData) == 0x50, "Projectile::ImpactData layout");
