// DestructibleObjectStage -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/DestructibleObjectStage.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESModelTextureSwap;
struct DestructibleObjectStage {
    __declspec(noinline) void CreateReplacementModel();           // sub_1401d2410
    SKD_METHOD void Copy(void* apCopy__p);              // sub_1401d2480
    SKD_METHOD void CheckReplacementModel();            // sub_1401d2570

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint8_t modelDamageStage;                // 00  // src: FO4_PDB (confidence: high) DestructibleObjectStage::cModelDamageStage (third value in Copy, same order of all copied members in both games)
    uint8_t healthPercentage;                // 01  // src: FO4_PDB (confidence: high) DestructibleObjectStage::cHealthPercentage (first value in Copy in both games)
    uint8_t flags;                           // 02  // src: FO4_PDB (confidence: high) DestructibleObjectStage::cFlags (fourth value in Copy in both games)
    unsigned char _pad_3[0x1];
    uint32_t selfDamagePerSecond;            // 04  // src: FO4_PDB (confidence: high) DestructibleObjectStage::iSelfDamagePerSecond (second value in Copy in both games)
    uint64_t explosion;                      // 08  // src: FO4_PDB (confidence: high) DestructibleObjectStage::pExplosion (fifth value in Copy in both games, pointer sized)
    uint64_t debris;                         // 10  // src: FO4_PDB (confidence: high) DestructibleObjectStage::pDebris (sixth value in Copy in both games, pointer sized)
    uint32_t debrisCount;                    // 18  // src: FO4_PDB (confidence: high) DestructibleObjectStage::iDebrisCount (seventh value in Copy in both games, before the replacement model)
    unsigned char _pad_1C[0x4];
    TESModelTextureSwap* replacementModel;   // 20  // src: FO4_PDB (confidence: medium) (DestructibleObjectStage::pReplacementModel)  // type src: COMMONLIB
};
static_assert(offsetof(DestructibleObjectStage, replacementModel) == 0x20, "DestructibleObjectStage layout");
