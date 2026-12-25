// name: sincosf  // src: GUESS (confidence: high) (libm sincosf wrapper, returns {sin x, cos x} in xmm0)
// sub_1415a8050 -- CRT libm __libm_sse2_sincosf_ (statically linked libm code in retail; 153 callers): xmm0 = x in,
// xmm0 = {sin x, cos x} out (tiny |x|: {x, 1 - c*x*x}). In the recompiled image it is bound to the same routine of
// the CRT we link (msvcrt.lib), like the other CRT pieces in this range (sub_1415a7d0c, ...).
#include <xmmintrin.h>
extern "C" __m128 __libm_sse2_sincosf_(float x);

extern "C" __m128 sub_1415a8050(float x) {
    return __libm_sse2_sincosf_(x);
}
