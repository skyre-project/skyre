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

extern "C" void sub_140b3eb20(const __m128* a1, const __m128* a2, const __m128* a3, const __m128* a4, ArrData* a5, float a6) {
    __m128 plane = *a4;
    __m128 m1 = _mm_mul_ps(*a1, plane);
    float d0 = (_mm_shuffle_ps(m1, m1, 0xAA).m128_f32[0] + _mm_shuffle_ps(plane, plane, 0xFF).m128_f32[0]) + (_mm_shuffle_ps(m1, m1, 0x55).m128_f32[0] + m1.m128_f32[0]);

    __m128 m2 = _mm_mul_ps(*a2, plane);
    float d1 = (_mm_shuffle_ps(m2, m2, 0xAA).m128_f32[0] + _mm_shuffle_ps(*a4, *a4, 0xFF).m128_f32[0]) + (_mm_shuffle_ps(m2, m2, 0x55).m128_f32[0] + m2.m128_f32[0]);

    __m128 m3 = _mm_mul_ps(*a3, plane);
    float d2 = (_mm_shuffle_ps(m3, m3, 0xAA).m128_f32[0] + _mm_shuffle_ps(plane, plane, 0xFF).m128_f32[0]) + (_mm_shuffle_ps(m3, m3, 0x55).m128_f32[0] + m3.m128_f32[0]);

    if (fabsf(d0) < a6)
        d0 = 0.0f;
    if (fabsf(d1) < a6)
        d1 = 0.0f;
    if (fabsf(d2) < a6)
        d2 = 0.0f;

    int s0 = (d0 < 0.0f) ? 1 : ((d0 > 0.0f) ? 2 : 0);
    int s1 = (d1 < 0.0f) ? 1 : ((d1 > 0.0f) ? 2 : 0);
    int s2 = (d2 < 0.0f) ? 1 : ((d2 > 0.0f) ? 2 : 0);

    int mask = (((s0 << 4) | s1) << 4) | s2;
    if (mask == 0) {
        int idx = a5->size;
        int cap = a5->capAndFlags & 0x3FFFFFFF;
        int needed = idx + 6;
        if (cap < needed) {
            int grow = cap * 2;
            if (needed < grow)
                needed = grow;
            hkArrayUtil_reserve((void***)&hkContainerHeapAllocator_s_alloc, a5, needed, 0x10);
        }
        a5->size += 6;
        __m128* out = a5->data + idx;
        out[0] = *a1;
        out[1] = *a2;
        out[2] = *a2;
        out[3] = *a3;
        out[4] = *a3;
        out[5] = *a1;
        return;
    }

    if (mask == 0x111 || mask == 0x222)
        return;

    int idx = a5->size;
    int cap = a5->capAndFlags & 0x3FFFFFFF;
    int needed = idx + 2;
    if (cap < needed) {
        int grow = cap * 2;
        if (needed < grow)
            needed = grow;
        hkArrayUtil_reserve((void***)&hkContainerHeapAllocator_s_alloc, a5, needed, 0x10);
    }
    a5->size += 2;
    __m128* out = a5->data + idx;

    switch (mask) {
    case 0x001:
    case 0x002:
        out[0] = *a1;
        out[1] = *a2;
        break;
    case 0x010:
    case 0x020:
        out[0] = *a1;
        out[1] = *a3;
        break;
    case 0x011:
    case 0x022:
        out[0] = *a1;
        out[1] = *a1;
        break;
    case 0x012:
    case 0x021:
        out[0] = *a1;
        LerpVec3(&out[1], a2, a3, d1 / (d1 - d2));
        break;
    case 0x100:
    case 0x200:
        out[0] = *a2;
        out[1] = *a3;
        break;
    case 0x101:
    case 0x202:
        out[0] = *a2;
        out[1] = *a2;
        break;
    case 0x102:
    case 0x201:
        out[0] = *a2;
        LerpVec3(&out[1], a1, a3, d0 / (d0 - d2));
        break;
    case 0x110:
    case 0x220:
        out[0] = *a3;
        out[1] = *a3;
        break;
    case 0x112:
    case 0x221:
        LerpVec3(&out[0], a1, a3, d0 / (d0 - d2));
        LerpVec3(&out[1], a2, a3, d1 / (d1 - d2));
        break;
    case 0x120:
    case 0x210:
        LerpVec3(&out[0], a1, a2, d0 / (d0 - d1));
        out[1] = *a3;
        break;
    case 0x121:
    case 0x212:
        LerpVec3(&out[0], a1, a2, d0 / (d0 - d1));
        LerpVec3(&out[1], a2, a3, d1 / (d1 - d2));
        break;
    case 0x122:
    case 0x211:
        LerpVec3(&out[0], a1, a2, d0 / (d0 - d1));
        LerpVec3(&out[1], a1, a3, d0 / (d0 - d2));
        break;
    default:
        break;
    }
}
