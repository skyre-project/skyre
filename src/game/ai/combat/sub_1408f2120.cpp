// name: CombatController::GetRangeBounds  // src: GUESS (confidence: low) (reads min/max floats from nested sub-object at +0x160, writes clamped outMin/outMax)
// sub_1408f2120: computes clamped float bounds from nested sub-object fields at +0x160 -> +0x10
#include "types/Struct_140824a00.h"
#include "types/CombatController.h"
#include "types/Actor.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" float DAT_1420a2590;
extern "C" float DAT_1420a25a8;
extern "C" float DAT_1420a25f0;

extern "C" void sub_1408f2120(Actor* self /* src: GUESS (high) */, float* outMin /* src: GUESS (medium) */, float* outMax /* src: GUESS (medium) */) {
    CombatController* subObj = self->combatController;  // src: GUESS (medium) sub-object pointer at +0x160; byte-offset access kept
    if (subObj) {
        Struct_140824a00* subData = (Struct_140824a00*)*(char**)&subObj->inventory;  // src: GUESS (medium) data block at +0x10
        float limitMax = fCombatCoverRangeMaxBufferDistance + subData->optimalRangeMax;  // src: GUESS (medium) upper limit
        float vMin = subData->optimalRangeMin - fCombatCoverRangeMinBufferDistance;  // src: GUESS (medium) lower value before clamp
        *outMin = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(vMin), _mm_set_ss(fCombatCoverMinimumRange)));
        *outMax = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(subData->maximumRange), _mm_set_ss(limitMax)));
    }
}
