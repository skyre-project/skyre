// MagicCaster: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MagicCaster.h
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/MagicCaster.h"
#include "global_names.h"  // global names
#include "types/CombatUtilities.h"
struct Actor;
struct TESObjectREFR;
extern "C" float sub_1406874a0(void* a);
extern "C" float CombatUtilities_GetDistanceBetweenFacingActors(TESObjectREFR* a, Actor* b, char flag, void* c);  // 140866600
extern "C" float DAT_1420a71f0;
extern "C" float DAT_1417ed6a8;
extern "C" float DAT_141b5be28;

// sub_1405cf6d0  name: MagicCaster::CheckPotentialTouchTarget  // src: FO4_PDB (order: between 1405cef10 and 1405cf7d0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 304, here 248)
// sub_1405cf6d0: vtable-dispatched candidate test; on improvement stores score to *a4 and candidate to *a3.
void MagicCaster::CheckPotentialTouchTarget(Actor* candidate /* src: GUESS (medium) */, char** bestCandidate /* src: GUESS (medium) */, float* bestScore /* src: GUESS (medium) */) {
    SKD_FN(1405cf6d0);
    // vtbl slot 00D: GetCasterObjectReference
    Actor* outCaster = 0;  // src: GUESS (medium)
    TESObjectREFR* casterRef = (*(MagicCaster_vtbl**)(this))->GetCasterObjectReference(this, &outCaster);  // src: GUESS (medium)
    float threshold;  // src: GUESS (medium)
    if (outCaster) {
        float baseValue = sub_1406874a0(outCaster);  // src: GUESS (low)
        float scale = outCaster->GetScale();  // src: GUESS (low)
        threshold = baseValue * scale;
    } else {
        threshold = fCombatDistance;
    }
    if (CombatUtilities_GetDistanceBetweenFacingActors(casterRef /* src: GUESS (low) */, candidate, 0, 0) <= threshold) {
        float scoreOut = kFloat_Max;  // src: GUESS (low)
        float score = scoreOut;  // src: GUESS (medium)
        if (outCaster) {
            if (!CombatUtilities::IsTargetWithinStrikeAngle(outCaster, candidate, (float*)&outCaster->data.location, (float*)&candidate->data.location, 0, kFloat_1_copy10, &scoreOut, 0))
                return;
            score = scoreOut;
        }
        if (score <= *bestScore) {
            *bestScore = score;
            *bestCandidate = (char*)candidate;
        }
    }
}
