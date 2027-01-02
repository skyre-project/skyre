// MagicCaster__FindTargetsInAreaFunctor -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/magic/MagicCaster__FindTargetsInAreaFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESBoundObject;
struct MagicCaster;
struct EffectItem;
struct Effect;  // classhdr: method type
struct Actor;  // classhdr: method type
struct MagicCaster__FindTargetsInAreaFunctor {
    SKD_METHOD void* FindTargetsInAreaFunctor(void* owner__p, void* parent__p, char flags /* src: GUESS (low) */, Effect* source /* src: GUESS (medium) */, void* ctx6__p, void* ctx7__p, void* ctx8__p, float scale /* src: GUESS (low) */, char mode10 /* src: GUESS (low) */, char mode11 /* src: GUESS (low) */, void* extra12__p, char mode13 /* src: GUESS (low) */, void* extra14__p); // sub_1405cf880
    SKD_METHOD int sub_1405cf950(Actor* candidate /* src: GUESS (medium) */); // sub_1405cf950

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    MagicCaster* caster;                     // 00  // src: FO4_PDB (confidence: medium) (MagicCaster::FindTargetsInAreaFunctor::rCaster)  // type src: FO4_PDB
    void* target;                            // 08  // src: FO4_PDB (confidence: medium) (MagicCaster::FindTargetsInAreaFunctor::pTarget)
    EffectItem* effectItem;                  // 10  // src: FO4_PDB (confidence: high) FindTargetsInAreaFunctor::pEffectItem (same run of constructor fields; spell effect item read for its area)  // type src: FO4_PDB
    void* dominantEffect;                    // 18  // src: FO4_PDB (confidence: high) FindTargetsInAreaFunctor::pDominantEffect (same slot of the constructor and the field run lines up with the same offsets)
    void* spell;                             // 20  // src: FO4_PDB (confidence: high) FindTargetsInAreaFunctor::pSpell (same slot of the constructor and the field run lines up with the same offsets)
    TESBoundObject* sourceObject;            // 28  // src: GUESS (confidence: medium) (copied into the add target data in the slot that holds the source)  // type src: FO4_PDB
    void* actorCaster;                       // 30  // src: FO4_PDB (confidence: high) FindTargetsInAreaFunctor::pActorCaster (set from GetCasterAsActor at the end of the constructor in both)
    float effectivenessMult;                 // 38  // src: FO4_PDB (confidence: high) FindTargetsInAreaFunctor::fEffectivenessMult (same slot of the constructor and the field run lines up with the same offsets)
    unsigned char _pad_3C[0x4];
    void* location;                          // 40  // src: FO4_PDB (confidence: high) FindTargetsInAreaFunctor::rLocation (same slot of the constructor and the field run lines up with the same offsets)
    float areaSq;                            // 48  // src: FO4_PDB (confidence: high) FindTargetsInAreaFunctor::fAreaSq (effect area times units per foot, squared, in both constructors)
    unsigned char _pad_4C[0x4];
    void* projectile;                        // 50  // src: FO4_PDB (confidence: high) FindTargetsInAreaFunctor::pProjectile (same slot of the constructor and the field run lines up with the same offsets)
    int32_t targetCount;                     // 58  // src: FO4_PDB (confidence: high) FindTargetsInAreaFunctor::uiTargetCount (zeroed in the constructor at the same place of the field run)
    char loadCast;                           // 5C  // src: FO4_PDB (confidence: medium) (MagicCaster::FindTargetsInAreaFunctor::bLoadCast)
    char adjustOnlyHostileEffectiveness;     // 5D  // src: FO4_PDB (confidence: high) FindTargetsInAreaFunctor::bAdjustOnlyHostileEffectiveness (same order of the constructor flag bytes after bLoadCast)
    char targetLocationEffectAppliedToCaster; // 5E  // src: FO4_PDB (confidence: high) FindTargetsInAreaFunctor::bTargetLocationEffectAppliedToCaster (same order of the constructor flag bytes after bLoadCast)
    char skipAreaCheck;                      // 5F  // src: FO4_PDB (confidence: high) FindTargetsInAreaFunctor::bSkipAreaCheck (last flag of the same byte run; skips the radius check)
};
static_assert(offsetof(MagicCaster__FindTargetsInAreaFunctor, skipAreaCheck) == 0x5F, "MagicCaster__FindTargetsInAreaFunctor layout");
