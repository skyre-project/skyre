// name: TESForm_GetScaledFloatValue  // src: GUESS (confidence: low) (wraps sub_140420980, multiplies its float result by a global constant)
// sub_140420ab0: calls sub_140420980 and scales its float result by the constant at DAT_1420aa490.
#include "types/InventoryChanges.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" __m128 GamePlayFormulas_GetMovementSpeedBase(long long self, float a2, long long a3, char applyScale);  // 140420980
extern "C" float DAT_1420aa490;

extern "C" __m128 sub_140420ab0(InventoryChanges* ctx /* src: GUESS (low) */, float value /* src: GUESS (low) */, long long extra /* src: GUESS (low) */, char flag /* src: GUESS (low) */) {
    __m128 callResult = GamePlayFormulas_GetMovementSpeedBase((long long)ctx, value, extra, flag);  // src: GUESS (medium)
    return _mm_mul_ss(_mm_load_ss(&fMoveFlyRunMult), callResult);
}
