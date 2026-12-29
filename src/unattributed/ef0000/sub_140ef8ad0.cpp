// name: NiQuaternion::operator+  // src: GUESS (confidence: high) (adds four floats and returns by hidden pointer; the spline key code calls it beside NiQuaternion_minus)
// sub_140ef8ad0: 4-float vector add returning by hidden pointer: *out = *b + *a (movups/addps/movups, unaligned),
// returns out. A leaf without unwind data (not in functions_all.csv); written from the retail bytes (gaps3,
// 2026-11-22); retail executed it in a recorded session (coverage):
//   movups xmm1,[r8]; mov rax,rdx; movups xmm0,[rcx]; addps xmm1,xmm0; movups [rdx],xmm1; ret
#include <xmmintrin.h>

extern "C" float* sub_140ef8ad0(const float* a /* src: GUESS (high) */, float* out /* src: GUESS (high) */, const float* b /* src: GUESS (high) */) {
    _mm_storeu_ps(out, _mm_add_ps(_mm_loadu_ps(b), _mm_loadu_ps(a)));
    return out;
}
