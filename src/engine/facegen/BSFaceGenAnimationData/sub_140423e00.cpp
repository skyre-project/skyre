// name: BSFaceGenAnimationData_GetClampedNonNegativeGlobal  // src: GUESS (confidence: low) (returns maxglobal float DAT_1420b0318, 0 via SSE; no self, only a clamp)
// sub_140423e00: returns max(DAT_1420b0318, 0.0f).
#include <xmmintrin.h>
#include "global_names.h"  // global names

extern "C" float DAT_1420b0318;

extern "C" float sub_140423e00() {
    return _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(fExpressionStrengthAdd), _mm_setzero_ps()));
}
