// name: hkQsTransform::setInterpolate4  // src: HAVOK_SDK (declared in hkQsTransform.h; blends translation, rotation (by the shorter way, normalised) and scale)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140aeee10: lerp three vec4 outputs with sign-correction and conditional normalize of a4[1]
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
__forceinline float dot4_spill(__m128 v) {
    __m128 a = _mm_add_ps(_mm_shuffle_ps(v, v, 0x4E), v);
    __m128 b = _mm_add_ps(_mm_shuffle_ps(a, a, 0xB1), a);
    volatile float s = _mm_cvtss_f32(b);
    return s;
}
}

extern "C" char DAT_14183dd50[];
extern "C" char DAT_141829450[];
extern "C" char DAT_141829400[];
extern "C" char DAT_141b5be60[];
extern "C" char DAT_141b5be14[];
extern "C" char DAT_1419ba510[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140aeee10(__m128* self, __m128* target /* src: GUESS (medium) */, __m128* interpolation /* src: GUESS (medium) */, __m128* transformOut /* src: GUESS (medium) */) {
    __m128 interpVec = _mm_shuffle_ps(_mm_load_ps((float*)interpolation), _mm_load_ps((float*)interpolation), 0);
    _mm_store_ps((float*)transformOut, _mm_add_ps(_mm_mul_ps(_mm_sub_ps(_mm_load_ps((float*)kVec4_1_copy2), interpVec), _mm_load_ps((float*)self)), _mm_mul_ps(_mm_load_ps((float*)target), interpVec)));
    __m128 rotationFactor = _mm_load_ps((float*)(target + 1));
    __m128 rotProd = _mm_mul_ps(_mm_load_ps((float*)(self + 1)), rotationFactor);
    if (dot4_spill(rotProd) < 0.0f)
        rotationFactor = _mm_mul_ps(rotationFactor, _mm_load_ps((float*)kVec4_Neg1));
    __m128 interpSplat = _mm_shuffle_ps(_mm_load_ps((float*)interpolation), _mm_load_ps((float*)interpolation), 0);
    _mm_store_ps((float*)(transformOut + 1), _mm_add_ps(_mm_mul_ps(_mm_sub_ps(_mm_load_ps((float*)kVec4_1_copy2), interpSplat), _mm_load_ps((float*)(self + 1))), _mm_mul_ps(interpSplat, rotationFactor)));
    __m128 scaleFactor = _mm_shuffle_ps(_mm_load_ps((float*)interpolation), _mm_load_ps((float*)interpolation), 0);
    _mm_store_ps((float*)(transformOut + 2), _mm_add_ps(_mm_mul_ps(_mm_sub_ps(_mm_load_ps((float*)kVec4_1_copy2), scaleFactor), _mm_load_ps((float*)(self + 2))), _mm_mul_ps(_mm_load_ps((float*)(target + 2)), scaleFactor)));
    __m128 n1 = _mm_load_ps((float*)(transformOut + 1));
    __m128 squaredRotation = _mm_mul_ps(n1, n1);
    if (dot4_spill(squaredRotation) >= *(float*)kFloat_1p192093em7) {
        __m128 reloadedRotation = _mm_load_ps((float*)(transformOut + 1));
        __m128 reloadedSquares = _mm_mul_ps(reloadedRotation, reloadedRotation);
        __m128 partialSum = _mm_add_ps(_mm_shuffle_ps(reloadedSquares, reloadedSquares, 0x4E), reloadedSquares);
        __m128 lengthSquared = _mm_add_ps(_mm_shuffle_ps(partialSum, partialSum, 0xB1), partialSum);
        __m128 splatLength = _mm_shuffle_ps(lengthSquared, lengthSquared, 0);
        __m128 r = _mm_rsqrt_ss(splatLength);
        __m128 zero = _mm_setzero_ps();
        __m128 cmp = _mm_cmpeq_ss(splatLength, zero);
        __m128 t = _mm_mul_ss(_mm_set_ss(*(float*)kFloat_0p5_copy3), r);
        __m128 u = _mm_mul_ss(splatLength, r);
        u = _mm_mul_ss(u, r);
        u = _mm_sub_ss(_mm_set_ss(*(float*)kFloat_3_copy2), u);
        t = _mm_mul_ss(t, u);
        __m128 m = _mm_andnot_ps(cmp, t);
        m = _mm_shuffle_ps(m, m, 0);
        _mm_store_ps((float*)(transformOut + 1), _mm_mul_ps(m, reloadedRotation));
    } else {
        _mm_store_ps((float*)(transformOut + 1), _mm_load_ps((float*)kVec4_0_0_0_1_copy2));
    }
}
