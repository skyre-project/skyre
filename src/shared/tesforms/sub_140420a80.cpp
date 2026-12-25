// name: TESForm::GetScaledBaseValue  // src: GUESS (confidence: low) (calls sub_140420900 for a float, multiplies it by a global scale constant, returns it in xmm0)
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" __m128 sub_140420900(__int64, float);
extern "C" float DAT_1420aa478;

// Scales the float result of sub_140420900 by DAT_1420aa478 and returns it in xmm0.
extern "C" __m128 sub_140420a80(__int64 context /* src: GUESS (low) */, float scale /* src: GUESS (medium) */) {
    float baseValue = _mm_cvtss_f32(sub_140420900(context, scale));  // src: GUESS (medium)
    return _mm_set_ss(fMoveFlyWalkMult * baseValue);
}
