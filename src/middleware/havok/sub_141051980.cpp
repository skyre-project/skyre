// name: IsWithinDistanceAndVisible  // src: GUESS (confidence: low) (whether two points are nearer than a distance and a vector helper accepts the rest)
// sub_141051980: distance threshold check and 3D vector helper call
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" float DAT_1420c2d38;
extern "C" char* hkpTriangleUtil_isDegenerate(char* result, __m128* a2, __m128* a3, __m128* a4, float tolerance);  // 140b3e920

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" bool sub_141051980(const float* vecA /* src: GUESS (low) */, const float* vecB /* src: GUESS (low) */, const float* vecC /* src: GUESS (low) */, float tolerance /* src: GUESS (low) */) {
    float x1 = vecA[0];
    float x2 = vecB[0];
    float y1 = vecA[1];
    float y2 = vecB[1];
    float z1 = vecA[2];
    float z2 = vecB[2];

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

    __m128 vecCRef;
    __m128 vecBRef;
    __m128 vecARef;
    char outBuf;

    vecCRef.m128_f32[0] = vecC[0];
    vecCRef.m128_f32[1] = vecC[1];
    vecCRef.m128_f32[2] = vecC[2];
    vecCRef.m128_i32[3] = 0;

    vecBRef.m128_f32[0] = x2;
    vecBRef.m128_f32[1] = y2;
    vecBRef.m128_f32[2] = z2;
    vecBRef.m128_i32[3] = 0;

    vecARef.m128_f32[0] = x1;
    vecARef.m128_f32[1] = y1;
    vecARef.m128_f32[2] = z1;
    vecARef.m128_i32[3] = 0;

    return *hkpTriangleUtil_isDegenerate(&outBuf, &vecARef, &vecBRef, &vecCRef, hkDefaultTriangleDegeneracyTolerance) != 0;
}
