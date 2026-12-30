// name: CombatController::GetAttackRangeBounds  // src: GUESS (confidence: low) (clamps lower bound at zero, writes min/max out-params from nested +0x160/+0x10 object fields)
// sub_1408f36d0: computes clamped float bounds from nested sub-object at +0x160 -> +0x10
#include "types/Struct_140824a00.h"
#include "types/CombatController.h"
#include "types/Actor.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" float DAT_1420a1f78;
extern "C" float DAT_1420a1f90;

extern "C" void sub_1408f36d0(Actor* self /* src: GUESS (high) */, float* outMin /* src: GUESS (medium) */, float* outMax /* src: GUESS (medium) */) {
    CombatController* subObj = self->combatController;  // src: GUESS (medium) (pointer stored at +0x160)
    if (subObj) {
        Struct_140824a00* inner = (Struct_140824a00*)*(char**)&subObj->inventory;  // src: GUESS (medium) (pointer stored at +0x10)
        __m128 zero = _mm_setzero_ps();  // src: GUESS (high)
        // lower bound: max(value@+0x1a0 - DAT_1420a1f78, 0)
        __m128 lowerDelta = _mm_sub_ss(_mm_set_ss(inner->optimalRangeMin), _mm_set_ss(fCombatOptimalRangeMinBufferDistance));  // src: GUESS (low)
        *outMin = _mm_cvtss_f32(_mm_max_ss(lowerDelta, zero));
        // upper bound: min(DAT_1420a1f90 + value@+0x1a4, value@+0x19c)
        __m128 upperSum = _mm_add_ss(_mm_set_ss(fCombatOptimalRangeMaxBufferDistance), _mm_set_ss(inner->optimalRangeMax));  // src: GUESS (low)
        *outMax = _mm_cvtss_f32(_mm_min_ss(upperSum, _mm_set_ss(inner->maximumRange)));
    }
}
