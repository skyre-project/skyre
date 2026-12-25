// name: InitStaticVectorSquaredLength  // src: GUESS (confidence: medium) (static init squaring a constant vector's components and storing the sum to a global)
// sub_1400de2e0: static init -- squared length of the vector at 0x14326fb60 (x*x + y*y + z*z, retail
// summation order (y+x)+z) stored to 0x14326fb70.
#include <xmmintrin.h>
#include "global_names.h"  // global names

extern "C" char DAT_14326fb60[];
extern "C" char DAT_14326fb70[];

extern "C" void sub_1400de2e0() {
    __m128 v = _mm_load_ps((const float*)g_BShkbAnimationGraph_SetMotionType_vector);  // src: GUESS (medium) packed input vector
    v = _mm_mul_ps(v, v);
    float x = _mm_cvtss_f32(v);  // src: GUESS (high) lane 0 of squared vector
    float y = _mm_cvtss_f32(_mm_shuffle_ps(v, v, 0x55));  // src: GUESS (high) lane 1 of squared vector
    float z = _mm_cvtss_f32(_mm_shuffle_ps(v, v, 0xAA));  // src: GUESS (high) lane 2 of squared vector
    *(float*)g_BShkbAnimationGraph_SetMotionType_float = z + (y + x);
}
