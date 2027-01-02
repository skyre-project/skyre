// BGSDecalEmitter -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/shared/tesforms/BGSDecalEmitter.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSTempEffectParticle;
struct BGSImpactData;
struct BGSDecalEmitter {
    SKD_METHOD void Update();                           // sub_140200bb0
    __declspec(noinline) void* Construct_140200b00(void* refObj__p, void* owner__p, int flags /* src: GUESS (low) */); // sub_140200b00
    __declspec(noinline) long long Destruct_140200b40();          // sub_140200b40

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    int decalsToEmit;                         // 00  // src: FO4_PDB (confidence: medium) (BGSDecalEmitter::iDecalsToEmit)
    char finished;                            // 04  // src: FO4_PDB (confidence: medium) (BGSDecalEmitter::bFinished)
    unsigned char _pad_5[0x3];
    BGSImpactData* decalImpactData;           // 08  // src: FO4_PDB (confidence: medium) (BGSDecalEmitter::pDecalImpactData)  // type src: FO4_PDB
    BSTempEffectParticle* sourceEffect;       // 10  src: GUESS (medium)  // type src: FO4_PDB
};
static_assert(offsetof(BGSDecalEmitter, sourceEffect) == 0x10, "BGSDecalEmitter layout");
