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
    void* effect;                            // 10  // src: GUESS (confidence: high) (an Effect whose area, magnitude and explosion are read for each target)
    void* mainEffect;                        // 18  // src: GUESS (confidence: medium) (MagicCaster's area cast fills this slot with the collected main effect)
    void* magicItem;                         // 20  // src: GUESS (confidence: high) (passed as the magic item to CheckWillKill and into the add target data)
    void* sourceObject;                      // 28  // src: GUESS (confidence: medium) (copied into the add target data in the slot that holds the source)
    void* casterActor;                       // 30  // src: GUESS (confidence: high) (set from GetCasterAsActor; candidates equal to it are passed over)
    float power;                             // 38  // src: GUESS (confidence: medium) (the area cast stores its power value here; handed to the post creation step)
    unsigned char _pad_3C[0x4];
    void* centerPosition;                    // 40  // src: GUESS (confidence: high) (candidates are measured by squared distance from this position)
    float radiusSquared;                     // 48  // src: GUESS (confidence: high) (effect area times units per foot, squared; compared with distance)
    unsigned char _pad_4C[0x4];
    void* projectile;                        // 50  // src: GUESS (confidence: medium) (the area cast stores its projectile here; handed to post creation)
    int32_t unk58;                           // 58
    char loadCast;                           // 5C  // src: FO4_PDB (confidence: medium) (MagicCaster::FindTargetsInAreaFunctor::bLoadCast)
    char unk5D;                              // 5D
    char unk5E;                              // 5E
    char ignoresDistance;                    // 5F  // src: GUESS (confidence: medium) (when set, the radius check against the candidate is skipped)
};
static_assert(offsetof(MagicCaster__FindTargetsInAreaFunctor, ignoresDistance) == 0x5F, "MagicCaster__FindTargetsInAreaFunctor layout");
