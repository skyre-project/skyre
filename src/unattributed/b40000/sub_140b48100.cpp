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

extern "C" void sub_140b48100(
    u64* shape /* src: GUESS (low) */,
    uint32_t cellX /* src: GUESS (medium) */,
    uint32_t cellZ /* src: GUESS (medium) */,
    float fracX /* src: GUESS (medium) */,
    float fracZ /* src: GUESS (medium) */,
    float* a6 /* src: GUESS (low) */,
    float* outHeight /* src: GUESS (medium) */,
    uint32_t* outFlag /* src: GUESS (medium) */) {
    typedef float(__fastcall * GetHeightFn)(void*, uint32_t, uint32_t);
    typedef void(__fastcall * GetFlipFn)(void*, void*);

    float* outNormal = a6;  // src: GUESS (medium) - normal output written as 4 floats
    *(__m128*)outNormal = kVec4_1;

    // Out-param: a6 slot receives the triangle-split flag byte.
    (*(GetFlipFn*)(*shape + 0x70))(shape, &a6);

    float negX;  // src: GUESS (high) - x-slope of the chosen triangle
    if ((uint8_t)(uintptr_t)a6 != 0) {
        float h00 = (*(GetHeightFn*)(*shape + 0x68))(shape, cellX, cellZ);  // src: GUESS (high) - corner heights
        float h11 = (*(GetHeightFn*)(*shape + 0x68))(shape, cellX + 1, cellZ + 1);  // src: GUESS (high)
        if (fracX > fracZ) {
            float h10 = (*(GetHeightFn*)(*shape + 0x68))(shape, cellX + 1, cellZ);  // src: GUESS (high)
            float dz = h11 - h10;  // src: GUESS (medium) - z-slope
            float dx = h10 - h00;  // src: GUESS (medium) - x-slope
            *outHeight = (dz * fracZ + h00) + dx * fracX;
            outNormal[0] = neg_f32(dx);
            outNormal[2] = neg_f32(dz);
            *outFlag = 1;
            return;
        }
        float h01 = (*(GetHeightFn*)(*shape + 0x68))(shape, cellX, cellZ + 1);  // src: GUESS (high)
        negX = h11 - h01;
        float dz = h01 - h00;  // src: GUESS (medium) - z-slope
        *outHeight = (dz * fracZ + h00) + negX * fracX;
        outNormal[2] = neg_f32(dz);
    } else {
        float h10 = (*(GetHeightFn*)(*shape + 0x68))(shape, cellX + 1, cellZ);  // src: GUESS (high)
        float h01 = (*(GetHeightFn*)(*shape + 0x68))(shape, cellX, cellZ + 1);  // src: GUESS (high)
        if ((fracX + fracZ) > kFloat_1_copy10) {
            float h11 = (*(GetHeightFn*)(*shape + 0x68))(shape, cellX + 1, cellZ + 1);  // src: GUESS (high)
            float dz = h11 - h10;  // src: GUESS (medium) - z-slope
            float dx = h11 - h01;  // src: GUESS (medium) - x-slope
            *outHeight = (dz * fracZ + h10) + (fracX - kFloat_1_copy10) * dx;
            outNormal[0] = neg_f32(dx);
            outNormal[2] = neg_f32(dz);
            *outFlag = 1;
            return;
        }
        float h00 = (*(GetHeightFn*)(*shape + 0x68))(shape, cellX, cellZ);  // src: GUESS (high)
        float dz = h01 - h00;  // src: GUESS (medium) - z-slope
        negX = h10 - h00;
        *outHeight = (dz * fracZ + h00) + negX * fracX;
        outNormal[2] = neg_f32(dz);
    }
    outNormal[0] = neg_f32(negX);
    *outFlag = 0;
}
