// name: hkgpConvexHullImpl::maxDistance  // src: LE_MAP (?maxDistance@hkgpConvexHullImpl@@QBEMABV?$hkArray@VhkVector4@@UhkContainerHeapAllocator@@@@ABVhkMatrix4@@AAVhkVector4@@@Z, matched within its source file (tools: small pool), confidence: medium: score 19.5, gap 7.1)
// How far the points reach out of a hull that has been transformed. Gives the plane of the triangle where it is the most.
#include "havok_array_copy.h"
#include "havok_hull_edges.h"
#include "havok_stack_memory.h"

using namespace havok;

extern "C" float sub_1411003e0(const HullImpl* self, const clib::hkArrayOf<__m128>* points, const __m128* transform, __m128* furthestPlane) {
    using namespace hksimd;
    constexpr float kLeastArea = 1.00000011e-06f;
    const int count = self->triangleCount;
    const int bytes = RoundUp(count * (int)sizeof(__m128), 128);
    __m128* const block = count ? (__m128*)StackAlloc(bytes) : nullptr;
    clib::hkArrayOf<__m128> planes;
    planes.items = block;
    planes.size = 0;
    planes.capacityAndFlags = count | kArrayDontFree;

    for (const HullFace* triangle = self->firstTriangle; triangle; triangle = triangle->next) {
        __m128 corners[3];
        for (int i = 0; i < 3; ++i) {
            const int* const position = triangle->vertices[i]->position;
            const __m128 point = _mm_add_ps(_mm_mul_ps(_mm_setr_ps(position[0], position[1], position[2], 0.0f), self->gridStep), self->gridOffset);
            const __m128 xy = _mm_add_ps(_mm_add_ps(_mm_mul_ps(Splat<0>(point), transform[0]), transform[3]), _mm_mul_ps(Splat<1>(point), transform[1]));
            corners[i] = _mm_add_ps(xy, _mm_mul_ps(Splat<2>(point), transform[2]));
        }
        __m128 normal = Cross(_mm_sub_ps(corners[1], corners[0]), _mm_sub_ps(corners[2], corners[0]));
        const float squared = Dot3(normal, normal);
        if (!(squared > kLeastArea))
            continue;
        normal = _mm_mul_ps(normal, _mm_set1_ps(FastReciprocalSqrt(squared)));
        ReserveOneMore<sizeof(__m128)>(planes);
        planes.items[planes.size] = WithW(normal, _mm_set1_ps(0.0f - Dot3(corners[0], normal)));
        ++planes.size;
    }

    float furthest = 1.1920929e-07f;
    for (int i = 0; i < points->size; ++i) {
        const __m128 point = points->items[i];
        for (int k = 0; k < planes.size; ++k) {
            const __m128 products = _mm_mul_ps(planes.items[k], point);
            const float distance = (Z(products) + W(planes.items[k])) + (Y(products) + X(products));
            if (furthest - distance < 0.0f) {
                furthest = distance;
                *furthestPlane = planes.items[k];
            }
        }
    }
    if (planes.items == block)
        planes.size = 0;
    StackFree(block, bytes);
    FreeArray<sizeof(__m128)>(planes);
    return furthest;
}
