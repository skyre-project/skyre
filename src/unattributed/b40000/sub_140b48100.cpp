// name: hkpSampledHeightFieldShape::GetHeightAndNormalAtCell  // src: GUESS (confidence: medium) (Virtual calls at 0x68 fetch cell corner heights, 0x70 picks the triangle split, and it outputs heigh)
// sub_140b48100: hkpSampledHeightFieldShape cell height and normal evaluation
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" __m128 DAT_141829440;
extern "C" __m128 DAT_141b5c730;
extern "C" float DAT_141b5be28;

namespace {
__forceinline float neg_f32(float x) {
    return _mm_cvtss_f32(_mm_xor_ps(_mm_set_ss(x), kMask_AllS_copy3));
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140b48100(
    u64* shape /* src: GUESS (low) */,
    uint32_t cellX /* src: GUESS (medium) */,
    uint32_t cellZ /* src: GUESS (medium) */,
    float fracX /* src: GUESS (medium) */,
    float fracZ /* src: GUESS (medium) */,
    float* normalOut /* src: GUESS (low) */,
    float* outHeight /* src: GUESS (medium) */,
    uint32_t* outFlag /* src: GUESS (medium) */) {
    typedef float(__fastcall * GetHeightFn)(void*, uint32_t, uint32_t);
    typedef void(__fastcall * GetFlipFn)(void*, void*);

    float* outNormal = normalOut;  // src: GUESS (medium) - normal output written as 4 floats
    *(__m128*)outNormal = kVec4_1;

    // Out-param: normalOut slot receives the triangle-split flag byte.
    (*(GetFlipFn*)(*shape + 0x70))(shape, &normalOut);

    float negX;  // src: GUESS (high) - x-slope of the chosen triangle
    if ((uint8_t)(uintptr_t)normalOut != 0) {
        float originHeight = (*(GetHeightFn*)(*shape + 0x68))(shape, cellX, cellZ);  // src: GUESS (high) - corner heights
        float diagonalHeight = (*(GetHeightFn*)(*shape + 0x68))(shape, cellX + 1, cellZ + 1);  // src: GUESS (high)
        if (fracX > fracZ) {
            float xStepHeight = (*(GetHeightFn*)(*shape + 0x68))(shape, cellX + 1, cellZ);  // src: GUESS (high)
            float dz = diagonalHeight - xStepHeight;  // src: GUESS (medium) - z-slope
            float dx = xStepHeight - originHeight;  // src: GUESS (medium) - x-slope
            *outHeight = (dz * fracZ + originHeight) + dx * fracX;
            outNormal[0] = neg_f32(dx);
            outNormal[2] = neg_f32(dz);
            *outFlag = 1;
            return;
        }
        float zStepHeight = (*(GetHeightFn*)(*shape + 0x68))(shape, cellX, cellZ + 1);  // src: GUESS (high)
        negX = diagonalHeight - zStepHeight;
        float dz = zStepHeight - originHeight;  // src: GUESS (medium) - z-slope
        *outHeight = (dz * fracZ + originHeight) + negX * fracX;
        outNormal[2] = neg_f32(dz);
    } else {
        float xStepHeight = (*(GetHeightFn*)(*shape + 0x68))(shape, cellX + 1, cellZ);  // src: GUESS (high)
        float zStepHeight = (*(GetHeightFn*)(*shape + 0x68))(shape, cellX, cellZ + 1);  // src: GUESS (high)
        if ((fracX + fracZ) > kFloat_1_copy10) {
            float diagonalHeight = (*(GetHeightFn*)(*shape + 0x68))(shape, cellX + 1, cellZ + 1);  // src: GUESS (high)
            float dz = diagonalHeight - xStepHeight;  // src: GUESS (medium) - z-slope
            float dx = diagonalHeight - zStepHeight;  // src: GUESS (medium) - x-slope
            *outHeight = (dz * fracZ + xStepHeight) + (fracX - kFloat_1_copy10) * dx;
            outNormal[0] = neg_f32(dx);
            outNormal[2] = neg_f32(dz);
            *outFlag = 1;
            return;
        }
        float originHeight = (*(GetHeightFn*)(*shape + 0x68))(shape, cellX, cellZ);  // src: GUESS (high)
        float dz = zStepHeight - originHeight;  // src: GUESS (medium) - z-slope
        negX = xStepHeight - originHeight;
        *outHeight = (dz * fracZ + originHeight) + negX * fracX;
        outNormal[2] = neg_f32(dz);
    }
    outNormal[0] = neg_f32(negX);
    *outFlag = 0;
}
