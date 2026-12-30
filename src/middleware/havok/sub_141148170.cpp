// name: hkgpMesh_SnapPointToDistance_WithNormal  // src: GUESS (confidence: low) (moves a point in steps along the distance field until it has the wanted distance and returns the normal too)
// Reconstructed sub_141148170
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"

extern "C" float hkgpMesh_squaredDistanceToPoint(void* a1, void* point, __m128* a3, bool* out);  // 141143300

extern "C" __m128 xmmword_1419BA670;
extern "C" float DAT_141b5be14;
extern "C" __m128 xmmword_141B5C730;

struct Opaque_141148170_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" float sub_141148170(Opaque_141148170_a1* a1, float targetDist /* src: GUESS (medium) */, __m128* stepDir /* src: GUESS (medium) */, __m128* pos /* src: GUESS (medium) */, int iterCount /* src: GUESS (medium) */) {
    __m128 target = _mm_set_ss(targetDist);
    __m128 maxVal = _mm_mul_ss(target, _mm_set_ss(kFloat_0p5_copy3));
    bool neg = false;
    __m128 dir = xmmword_1419BA670;

    if (iterCount <= 0) {
        return 0.0f;
    }

    int64_t count = static_cast<uint32_t>(iterCount);
    __m128 signMask = _mm_load_ss(reinterpret_cast<const float*>(&xmmword_141B5C730));
    __m128 minVal = _mm_xor_ps(maxVal, signMask);
    __m128 d;

    do {
        float d2 = hkgpMesh_squaredDistanceToPoint(a1, pos, &dir, &neg);
        d = _mm_sqrt_ss(_mm_set_ss(d2));
        if (_mm_comilt_ss(d, minVal)) {
            d = minVal;
        } else if (_mm_comigt_ss(d, maxVal)) {
            d = maxVal;
        }
        if (neg) {
            d = _mm_xor_ps(d, signMask);
        }

        __m128 diff = _mm_sub_ss(target, d);
        __m128 diff4 = _mm_shuffle_ps(diff, diff, 0);
        __m128 prod = _mm_mul_ps(_mm_mul_ps(diff4, dir), *stepDir);
        __m128 sum = _mm_add_ss(_mm_shuffle_ps(prod, prod, 0x55), prod);
        __m128 z = _mm_shuffle_ps(prod, prod, 0xAA);
        z = _mm_add_ss(z, sum);
        __m128 dot4 = _mm_shuffle_ps(z, z, 0);
        *pos = _mm_add_ps(_mm_mul_ps(dot4, *stepDir), *pos);
        --count;
    } while (count);

    return _mm_cvtss_f32(d);
}
