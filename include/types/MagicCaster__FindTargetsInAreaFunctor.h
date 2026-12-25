// MagicCaster__FindTargetsInAreaFunctor -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/magic/MagicCaster__FindTargetsInAreaFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct Effect;  // classhdr: method type
struct Actor;  // classhdr: method type
struct MagicCaster__FindTargetsInAreaFunctor {
    SKD_METHOD void* FindTargetsInAreaFunctor(void* owner__p, void* parent__p, char flags /* src: GUESS (low) */, Effect* source /* src: GUESS (medium) */, void* ctx6__p, void* ctx7__p, void* ctx8__p, float scale /* src: GUESS (low) */, char mode10 /* src: GUESS (low) */, char mode11 /* src: GUESS (low) */, void* extra12__p, char mode13 /* src: GUESS (low) */, void* extra14__p); // sub_1405cf880
    SKD_METHOD int sub_1405cf950(Actor* candidate /* src: GUESS (medium) */); // sub_1405cf950

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* caster;                            // 00  // src: FO4_PDB (confidence: medium) (MagicCaster::FindTargetsInAreaFunctor::rCaster)
    void* target;                            // 08  // src: FO4_PDB (confidence: medium) (MagicCaster::FindTargetsInAreaFunctor::pTarget)
    void* unk10;                             // 10
    void* unk18;                             // 18
    void* unk20;                             // 20
    void* unk28;                             // 28
    void* unk30;                             // 30
    float unk38;                             // 38
    unsigned char _pad_3C[0x4];
    void* unk40;                             // 40
    float unk48;                             // 48
    unsigned char _pad_4C[0x4];
    void* unk50;                             // 50
    int32_t unk58;                           // 58
    char loadCast;                           // 5C  // src: FO4_PDB (confidence: medium) (MagicCaster::FindTargetsInAreaFunctor::bLoadCast)
    char unk5D;                              // 5D
    char unk5E;                              // 5E
    char unk5F;                              // 5F
};
static_assert(offsetof(MagicCaster__FindTargetsInAreaFunctor, unk5F) == 0x5F, "MagicCaster__FindTargetsInAreaFunctor layout");
