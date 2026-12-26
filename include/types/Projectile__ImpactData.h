// Projectile__ImpactData -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/Projectile__ImpactData.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct Projectile__ImpactData {
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_1407f6c80
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* loadStream /* src: GUESS (high) */); // sub_1407f6e50
    SKD_METHOD void FinishLoadGame();                   // sub_1407f6f80
    SKD_METHOD int FindClosestBone();                   // sub_1407f70a0
    SKD_METHOD unsigned int GetMaterialID();            // sub_1407f7180

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0xC];
    float normalX;                           // 0C  // src: FO4_PDB (confidence: high) ImpactData::kNormal.x (negated as the direction passed to the closest bone search in both games)
    float normalY;                           // 10  // src: FO4_PDB (confidence: high) ImpactData::kNormal.y (negated as the direction passed to the closest bone search in both games)
    float normalZ;                           // 14  // src: FO4_PDB (confidence: high) ImpactData::kNormal.z (negated as the direction passed to the closest bone search in both games)
    uint32_t collideeHandle;                 // 18  // src: FO4_PDB (confidence: high) ImpactData::hCollidee (handle resolved to the hit reference in FindClosestBone and SaveGame)
    unsigned char _pad_1C[0x4];
    char* colObj;                            // 20  // src: FO4_PDB (confidence: high) ImpactData::spColObj (tested with the hit reference before its world object index is saved)
    uint64_t materialType;                   // 28  // src: FO4_PDB (confidence: medium) (Projectile::ImpactData::pMaterialType)
    unsigned char _pad_30[0x8];
    void* closestBone;                       // 38  // src: FO4_PDB (confidence: medium) (Projectile::ImpactData::spClosestBone)
    unsigned char _pad_40[0x4];
    int16_t targetWorldObjectCount;          // 44  // src: FO4_PDB (confidence: medium) (Projectile::ImpactData::sTargetWorldObjectCount)
    int16_t targetWorldObjectIndex;          // 46  // src: FO4_PDB (confidence: high) ImpactData::sTargetWorldObjectIndex (second 16-bit value saved after the world object count)
};
static_assert(offsetof(Projectile__ImpactData, targetWorldObjectIndex) == 0x46, "Projectile__ImpactData layout");
