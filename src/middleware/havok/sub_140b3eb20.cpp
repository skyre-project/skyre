// name: hkpTriangleUtil_IntersectWithPlane  // src: GUESS (confidence: medium) (cuts a triangle with a plane within a tolerance and adds the segments to an array)
// sub_140b3eb20: intersect triangle (a1, a2, a3) with plane (a4) within tolerance a6, appending segments to array a5
#include <intrin.h>
#include <math.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
struct ArrData {
    __m128* data;
    int size;
    int capAndFlags;
};

__forceinline void LerpVec3(__m128* dst, const __m128* p0, const __m128* p1, float t) {
    float* d = (float*)dst;
    const float* a = (const float*)p0;
    const float* b = (const float*)p1;
    d[0] = (b[0] - a[0]) * t + a[0];
    d[1] = (b[1] - a[1]) * t + a[1];
    d[2] = (b[2] - a[2]) * t + a[2];
}
}  // namespace

extern "C" void* DAT_1420bce08;
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0

extern "C" void sub_140b3eb20(const __m128* vertA /* src: GUESS (medium) */, const __m128* vertB /* src: GUESS (medium) */, const __m128* vertC /* src: GUESS (medium) */, const __m128* planeIn /* src: GUESS (medium) */, ArrData* outVerts /* src: GUESS (medium) */, float eps /* src: GUESS (medium) */) {
    __m128 plane = *planeIn;
    __m128 m1 = _mm_mul_ps(*vertA, plane);
    float d0 = (_mm_shuffle_ps(m1, m1, 0xAA).m128_f32[0] + _mm_shuffle_ps(plane, plane, 0xFF).m128_f32[0]) + (_mm_shuffle_ps(m1, m1, 0x55).m128_f32[0] + m1.m128_f32[0]);

    __m128 m2 = _mm_mul_ps(*vertB, plane);
    float d1 = (_mm_shuffle_ps(m2, m2, 0xAA).m128_f32[0] + _mm_shuffle_ps(*planeIn, *planeIn, 0xFF).m128_f32[0]) + (_mm_shuffle_ps(m2, m2, 0x55).m128_f32[0] + m2.m128_f32[0]);

    __m128 m3 = _mm_mul_ps(*vertC, plane);
    float d2 = (_mm_shuffle_ps(m3, m3, 0xAA).m128_f32[0] + _mm_shuffle_ps(plane, plane, 0xFF).m128_f32[0]) + (_mm_shuffle_ps(m3, m3, 0x55).m128_f32[0] + m3.m128_f32[0]);

    if (fabsf(d0) < eps)
        d0 = 0.0f;
    if (fabsf(d1) < eps)
        d1 = 0.0f;
    if (fabsf(d2) < eps)
        d2 = 0.0f;

    int s0 = (d0 < 0.0f) ? 1 : ((d0 > 0.0f) ? 2 : 0);
    int s1 = (d1 < 0.0f) ? 1 : ((d1 > 0.0f) ? 2 : 0);
    int s2 = (d2 < 0.0f) ? 1 : ((d2 > 0.0f) ? 2 : 0);

    int mask = (((s0 << 4) | s1) << 4) | s2;
    if (mask == 0) {
        int idx = outVerts->size;
        int cap = outVerts->capAndFlags & 0x3FFFFFFF;
        int needed = idx + 6;
        if (cap < needed) {
            int grow = cap * 2;
            if (needed < grow)
                needed = grow;
            hkArrayUtil_reserve((void***)&hkContainerHeapAllocator_s_alloc, outVerts, needed, 0x10);
        }
        outVerts->size += 6;
        __m128* out = outVerts->data + idx;
        out[0] = *vertA;
        out[1] = *vertB;
        out[2] = *vertB;
        out[3] = *vertC;
        out[4] = *vertC;
        out[5] = *vertA;
        return;
    }

    if (mask == 0x111 || mask == 0x222)
        return;

    int idx = outVerts->size;
    int cap = outVerts->capAndFlags & 0x3FFFFFFF;
    int needed = idx + 2;
    if (cap < needed) {
        int grow = cap * 2;
        if (needed < grow)
            needed = grow;
        hkArrayUtil_reserve((void***)&hkContainerHeapAllocator_s_alloc, outVerts, needed, 0x10);
    }
    outVerts->size += 2;
    __m128* out = outVerts->data + idx;

    switch (mask) {
    case 0x001:
    case 0x002:
        out[0] = *vertA;
        out[1] = *vertB;
        break;
    case 0x010:
    case 0x020:
        out[0] = *vertA;
        out[1] = *vertC;
        break;
    case 0x011:
    case 0x022:
        out[0] = *vertA;
        out[1] = *vertA;
        break;
    case 0x012:
    case 0x021:
        out[0] = *vertA;
        LerpVec3(&out[1], vertB, vertC, d1 / (d1 - d2));
        break;
    case 0x100:
    case 0x200:
        out[0] = *vertB;
        out[1] = *vertC;
        break;
    case 0x101:
    case 0x202:
        out[0] = *vertB;
        out[1] = *vertB;
        break;
    case 0x102:
    case 0x201:
        out[0] = *vertB;
        LerpVec3(&out[1], vertA, vertC, d0 / (d0 - d2));
        break;
    case 0x110:
    case 0x220:
        out[0] = *vertC;
        out[1] = *vertC;
        break;
    case 0x112:
    case 0x221:
        LerpVec3(&out[0], vertA, vertC, d0 / (d0 - d2));
        LerpVec3(&out[1], vertB, vertC, d1 / (d1 - d2));
        break;
    case 0x120:
    case 0x210:
        LerpVec3(&out[0], vertA, vertB, d0 / (d0 - d1));
        out[1] = *vertC;
        break;
    case 0x121:
    case 0x212:
        LerpVec3(&out[0], vertA, vertB, d0 / (d0 - d1));
        LerpVec3(&out[1], vertB, vertC, d1 / (d1 - d2));
        break;
    case 0x122:
    case 0x211:
        LerpVec3(&out[0], vertA, vertB, d0 / (d0 - d1));
        LerpVec3(&out[1], vertA, vertC, d0 / (d0 - d2));
        break;
    default:
        break;
    }
}
