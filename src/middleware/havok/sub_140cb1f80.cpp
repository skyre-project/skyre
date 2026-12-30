// name: hkaNURBS::ControlPoint::operator+  // src: GUESS (confidence: high) (operator+= on a copy)
#include <intrin.h>
extern "C" void* hkaNURBS_ControlPoint_add(void* a, float* b);  // 140cb1e90
extern "C" __m128* sub_140cb1f80(__m128* pointIn /* src: GUESS (high) */, __m128* out /* src: GUESS (low) */, float* other /* src: GUESS (medium) */) {
    __m128 v = _mm_loadu_ps((float*)pointIn);
    __m128 r = _mm_loadu_ps((float*)hkaNURBS_ControlPoint_add(&v, other));
    _mm_storeu_ps((float*)out, r);
    return out;
}
