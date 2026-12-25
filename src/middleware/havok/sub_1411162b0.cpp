// name: hkGeometryUtils_CalcMinimalSphere  // src: GUESS (confidence: medium) (Welzl's way: a point outside has to lie on the surface; sub_141113a30 calls it on a copy of the points)
// Finds the smallest sphere around points. The points before the first one lie on its surface; up to four of them are known already.
#include "havok_simd.h"

// The spheres through two, three and four points.
extern "C" const __m128* hkGeometryUtils_SphereThrough2(__m128* sphere, const __m128* a, const __m128* b, float margin);  // 141116250
extern "C" const __m128* hkGeometryUtils_SphereThrough3(__m128* sphere, const __m128* a, const __m128* b, const __m128* c, float margin);  // 1411160e0
extern "C" const __m128* hkGeometryUtils_SphereThrough4(__m128* sphere, const __m128* a, const __m128* b, const __m128* c, const __m128* d, float margin);  // 141115e90

extern "C" __m128* sub_1411162b0(__m128* sphere, __m128* points, int count, int surfaceCount, float margin) {
    using namespace hksimd;
    __m128 result;
    switch (surfaceCount) {
    case 0:
        *sphere = _mm_setr_ps(0.0f, 0.0f, 0.0f, -1.0f);
        break;
    case 1:
        result = points[-1];
        ((float*)&result)[3] = margin;
        *sphere = result;
        break;
    case 2:
        *sphere = *hkGeometryUtils_SphereThrough2(&result, &points[-1], &points[-2], margin);
        break;
    case 3:
        *sphere = *hkGeometryUtils_SphereThrough3(&result, &points[-1], &points[-2], &points[-3], margin);
        break;
    case 4:
        *sphere = *hkGeometryUtils_SphereThrough4(&result, &points[-1], &points[-2], &points[-3], &points[-4], margin);
        return sphere;
    }
    for (int i = 0; i < count; ++i) {
        const __m128 way = _mm_sub_ps(points[i], *sphere);
        if (Sqrt(Dot3(way, way)) <= ((const float*)sphere)[3])
            continue;
        // This one is outside: it comes first from now on.
        for (int j = i; j > 0; --j) {
            const __m128 kept = points[j];
            points[j] = points[j - 1];
            points[j - 1] = kept;
        }
        *sphere = *sub_1411162b0(&result, points + 1, i, surfaceCount + 1, margin);
    }
    return sphere;
}
