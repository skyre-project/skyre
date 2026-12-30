// name: NiTransform::ToHavokMatrix  // src: GUESS (confidence: medium) (transposes 3x3 rotation into padded rows, scales translation by 1/70 Havok-to-Skyrim units, callers )
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1402fa390 -- 3x3 rotation (row-major, 3 floats/row) -> transposed 4-float-padded rows; translation (floats 9..11) scaled by 0.0142875 into a 16-byte lane vector.
#include <intrin.h>
extern "C" float* sub_1402fa390(float* dst /* src: GUESS (high) */, const float* src /* src: GUESS (high) */) {
    float xFirst = src[0], firstColumnY = src[3], firstColumnZ = src[6];  // src: GUESS (low) first column of the transposed rotation
    dst[0] = xFirst;
    dst[1] = firstColumnY;
    dst[2] = firstColumnZ;
    dst[3] = 0.0f;
    float xSecond = src[1], b1 = src[4], b2 = src[7];  // src: GUESS (low) second column of the transposed rotation
    dst[4] = xSecond;
    dst[5] = b1;
    dst[6] = b2;
    dst[7] = 0.0f;
    float xThird = src[2], c1 = src[5], c2 = src[8];  // src: GUESS (low) third column of the transposed rotation
    dst[8] = xThird;
    dst[9] = c1;
    dst[10] = c2;
    dst[11] = 0.0f;
    const float scale = 0.0142875f;  // src: GUESS (medium) unit scale applied to translation
    __m128 lane;  // src: GUESS (medium) translation staged as one 16-byte store
    lane.m128_f32[1] = src[10] * scale;
    lane.m128_f32[0] = src[9] * scale;
    lane.m128_f32[2] = src[11] * scale;
    lane.m128_f32[3] = 0.0f;
    _mm_storeu_ps(dst + 12, lane);
    return dst;  // src: GUESS (low)
}
