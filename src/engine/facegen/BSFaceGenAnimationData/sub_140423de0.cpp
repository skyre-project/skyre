// name: BSFaceGenAnimationData_GetNonNegativeGlobal  // src: GUESS (confidence: low) (returns maxglobal float, 0 via SSE; no self; only caller is TransitionUpdate)
// sub_140423de0: returns max(DAT_1420b0300, 0.0f).
#include <xmmintrin.h>
#include "global_names.h"  // global names

extern "C" float DAT_1420b0300;

extern "C" float sub_140423de0() {
    return _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(fExpressionChangePerSec), _mm_setzero_ps()));
}
