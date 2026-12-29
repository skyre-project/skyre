// name: SnapToRightAngles  // src: GUESS (confidence: medium) (replaces a rotation by the nearest of 24 that map the axes to axes)
// A rotation that is nearly one of the 24 that map the coordinate axes to each other becomes exactly that one.
#include "crt_static_once.h"
#include "havok_simd.h"
#include "global_names.h"

extern "C" __m128 DAT_143270780[24];  // the rotations
extern "C" int DAT_143270900;  // their guard

extern "C" void sub_140bfcee0(const void* self, __m128* rotation, float tolerance) {
    InitStaticOnce(&DAT_143270900, [] {
        constexpr float h = 0.5f;
        constexpr float r = 0.70710677f;  // sqrt(1/2)
        // no turn and half turns around an axis
        SnapToRightAngles_axisRotations[0] = _mm_setr_ps(1, 0, 0, 0);
        SnapToRightAngles_axisRotations[1] = _mm_setr_ps(0, 1, 0, 0);
        SnapToRightAngles_axisRotations[2] = _mm_setr_ps(0, 0, 1, 0);
        SnapToRightAngles_axisRotations[3] = _mm_setr_ps(0, 0, 0, 1);
        // quarter turns around an axis, half turns around a diagonal of a face
        SnapToRightAngles_axisRotations[4] = _mm_setr_ps(r, r, 0, 0);
        SnapToRightAngles_axisRotations[5] = _mm_setr_ps(r, -r, 0, 0);
        SnapToRightAngles_axisRotations[6] = _mm_setr_ps(0, r, r, 0);
        SnapToRightAngles_axisRotations[7] = _mm_setr_ps(0, r, -r, 0);
        SnapToRightAngles_axisRotations[8] = _mm_setr_ps(0, 0, r, r);
        SnapToRightAngles_axisRotations[9] = _mm_setr_ps(0, 0, r, -r);
        SnapToRightAngles_axisRotations[10] = _mm_setr_ps(r, 0, r, 0);
        SnapToRightAngles_axisRotations[11] = _mm_setr_ps(r, 0, -r, 0);
        SnapToRightAngles_axisRotations[12] = _mm_setr_ps(0, r, 0, r);
        SnapToRightAngles_axisRotations[13] = _mm_setr_ps(0, r, 0, -r);
        SnapToRightAngles_axisRotations[14] = _mm_setr_ps(r, 0, 0, r);
        SnapToRightAngles_axisRotations[15] = _mm_setr_ps(r, 0, 0, -r);
        // third turns around a diagonal of the cube
        SnapToRightAngles_axisRotations[16] = _mm_setr_ps(h, h, h, h);
        SnapToRightAngles_axisRotations[17] = _mm_setr_ps(h, h, h, -h);
        SnapToRightAngles_axisRotations[18] = _mm_setr_ps(h, h, -h, h);
        SnapToRightAngles_axisRotations[19] = _mm_setr_ps(h, h, -h, -h);
        SnapToRightAngles_axisRotations[20] = _mm_setr_ps(h, -h, h, h);
        SnapToRightAngles_axisRotations[21] = _mm_setr_ps(h, -h, h, -h);
        SnapToRightAngles_axisRotations[22] = _mm_setr_ps(h, -h, -h, h);
        SnapToRightAngles_axisRotations[23] = _mm_setr_ps(h, -h, -h, -h);
    });

    const float minCosine = 1.0f - tolerance;
    const __m128 given = *rotation;
    for (const __m128& candidate : SnapToRightAngles_axisRotations) {
        const __m128 product = _mm_mul_ps(candidate, given);
        const __m128 halves = _mm_add_ps(_mm_shuffle_ps(product, product, _MM_SHUFFLE(1, 0, 3, 2)), product);
        const __m128 cosine = _mm_add_ps(_mm_shuffle_ps(halves, halves, _MM_SHUFFLE(2, 3, 0, 1)), halves);
        if (hksimd::X(hksimd::Abs(cosine)) >= minCosine) {  // q and -q are the same rotation
            *rotation = candidate;
            return;
        }
    }
}
