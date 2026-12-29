// name: IsWithinDistanceAndVisible  // src: GUESS (confidence: low) (whether two points are nearer than a distance and a vector helper accepts the rest)
// sub_141051980: distance threshold check and 3D vector helper call
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" float DAT_1420c2d38;
extern "C" char* hkpTriangleUtil_isDegenerate(char* result, __m128* a2, __m128* a3, __m128* a4, float tolerance);  // 140b3e920

extern "C" bool sub_141051980(const float* a1, const float* a2, const float* a3, float tolerance /* src: GUESS (low) */) {
    float x1 = a1[0];
    float x2 = a2[0];
    float y1 = a1[1];
    float y2 = a2[1];
    float z1 = a1[2];
    float z2 = a2[2];

    float dx1 = x1 - x2;
    float dx2 = x2 - x1;
    float dy1 = y1 - y2;
    float dy2 = y2 - y1;
    float dz1 = z1 - z2;
    float dz2 = z2 - z1;

    if ((dy1 * dy1 + dx1 * dx1 + dz1 * dz1) < tolerance ||
        (dy2 * dy2 + dx2 * dx2 + dz2 * dz2) < tolerance) {
        return true;
    }

    __m128 v13;
    __m128 v14;
    __m128 v15;
    char outBuf;

    v13.m128_f32[0] = a3[0];
    v13.m128_f32[1] = a3[1];
    v13.m128_f32[2] = a3[2];
    v13.m128_i32[3] = 0;

    v14.m128_f32[0] = x2;
    v14.m128_f32[1] = y2;
    v14.m128_f32[2] = z2;
    v14.m128_i32[3] = 0;

    v15.m128_f32[0] = x1;
    v15.m128_f32[1] = y1;
    v15.m128_f32[2] = z1;
    v15.m128_i32[3] = 0;

    return *hkpTriangleUtil_isDegenerate(&outBuf, &v15, &v14, &v13, hkDefaultTriangleDegeneracyTolerance) != 0;
}
