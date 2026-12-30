// name: Combat_GetRandomizedAttackRange  // src: GUESS (confidence: low) (distance-squared check picks a scale, then returns a random float between lowBound and an interpolat)
// sub_1408f3410: randomized float interpolation with magic-static RNG init
#include "types/Actor.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct Actor;
struct TESObjectREFR;

extern "C" float CombatUtilities_GetAttackerTargetExtents(TESObjectREFR* p1, Actor* p2);  // 1408669a0
extern "C" float CombatUtilities_CalculateDistanceSquared_6a730(const TESObjectREFR* a, const TESObjectREFR* b);  // 14086a730
extern "C" float CombatAIFormulas_CalcModifiedOffensiveMult(Actor* a1);  // 1408f1ad0
extern "C" float CombatAIFormulas_Interpolate_ByFactor(float a, float b, float c);  // 1408f1b70
extern "C" char* MersenneTwister_ctor(void* a);  // 140ce4400
extern "C" unsigned int BSRandom_UnsignedInt(void* rng, unsigned int n);  // 140ce44e0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void AtExit_SharedRandomGenerator();  // 14173f640

extern "C" float DAT_1417f7cf0;
extern "C" float DAT_141b5be28;
extern "C" float DAT_1420a1b70;
extern "C" float DAT_1420a1b88;
extern "C" float DAT_1420a1ba0;
extern "C" float DAT_1420a1bb8;
extern "C" unsigned DAT_14219e810[];
extern "C" int DAT_14219f1dc;
extern "C" __declspec(thread) int _Init_thread_epoch;

extern "C" float sub_1408f3410(Actor* self /* src: GUESS (low) */, Actor* other /* src: GUESS (low) */) {
    float scale = CombatAIFormulas_CalcModifiedOffensiveMult(self);  // src: GUESS (low)
    float baseRange = fCombatRangedAttackHoldTimeMinDistance;  // src: GUESS (low)
    float ownerRange = CombatUtilities_GetAttackerTargetExtents(self, other);  // src: GUESS (low)
    float combinedRange = baseRange + ownerRange;  // src: GUESS (low)
    if (CombatUtilities_CalculateDistanceSquared_6a730(self, other) < combinedRange * combinedRange) {
        scale = kFloat_1_copy10;
    }
    float interp = CombatAIFormulas_Interpolate_ByFactor(scale, fCombatRangedAttackHoldTimeMax, fCombatRangedAttackHoldTimeMin);  // src: GUESS (low)
    float lowBound = fCombatRangedAttackHoldTimeAbsoluteMin;  // src: GUESS (low)
    try {
        // lazy init of the magic-static RNG state
        if (ImageSpaceEffectTemporalAA_Render_guard > _Init_thread_epoch) {
            crt_Init_thread_header(&ImageSpaceEffectTemporalAA_Render_guard);
            if (ImageSpaceEffectTemporalAA_Render_guard == -1) {
                MersenneTwister_ctor(g_MersenneTwister);
                crt_atexit(AtExit_SharedRandomGenerator);
                crt_Init_thread_footer(&ImageSpaceEffectTemporalAA_Render_guard);
            }
        }
    } catch (...) {
        throw;
    }
    unsigned rnd = BSRandom_UnsignedInt(g_MersenneTwister, 0xFFFFFFFFu);  // src: GUESS (low)
    return (float)(uint64_t)rnd * kFloat_2p328306em10 * (interp - lowBound) + lowBound;
}
