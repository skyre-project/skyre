// name: BuildPlanarConvexHull  // src: GUESS (confidence: medium) (gift-wraps points around a normal, appends hull vertices and edge planes to two hkArrays)
// sub_14111ee30: wraps the points as seen along a plane normal into a convex outline; appends the outline points to one
// array and the planes (normal, -normal, one plane per edge, w = -distance) to another, using a temporary "used" flag buffer.
#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// hkArray<hkVector4> as this function uses it; src: SHAPE (hkArray layout: data, size, capacityAndFlags)
struct Struct_14111ee30_vectorArray {
    __m128* data;                       // 00  // src: GUESS (high) (hkArray m_data)
    int size;                           // 08  // src: GUESS (high) (hkArray m_size)
    int capacityAndFlags;               // 0C  // src: GUESS (high) (hkArray m_capacityAndFlags, low 30 bits = capacity)
};
static_assert(sizeof(Struct_14111ee30_vectorArray) == 0x10, "Struct_14111ee30_vectorArray layout");
static_assert(offsetof(Struct_14111ee30_vectorArray, size) == 0x8, "size offset");
static_assert(offsetof(Struct_14111ee30_vectorArray, capacityAndFlags) == 0xC, "capacityAndFlags offset");
}

extern "C" void hkArrayUtil_reserveMore(void*** alloc, Struct_14111ee30_vectorArray* d, int elemSize);  // 140aa3780: hkArrayUtil::_reserveMore
extern "C" float sub_14111edf0(float a1, float a2);

extern "C" void** DAT_1420bce08;  // the Havok heap allocator object (its vtable pointer)
extern "C" __m128 DAT_141864da0;  // sign bits of all four lanes
extern "C" __m128 DAT_1417ed6c0;  // sign-clearing mask
extern "C" __m128 DAT_141b5c730;  // sign bit mask
extern "C" __m128 DAT_14181aba0;  // helper axis for a normal along z
extern "C" __m128 DAT_141865ba0;  // helper axis otherwise
extern "C" float DAT_141b5be28;  // 1.0
extern "C" float DAT_1417e2820;  // -1.0
extern "C" float DAT_141b5bdb0;  // 1e-6
extern "C" float DAT_14186746c;  // -FLT_MAX
extern "C" float DAT_141867468;  // FLT_MAX
extern "C" float DAT_14185f4d4;  // -2.0
extern "C" float DAT_141b5be60;  // 3.0
extern "C" float DAT_141b5be14;  // 0.5
extern "C" float DAT_1417ed698;  // 1e-4

namespace {

typedef void* (*BufAllocFn)(void*** allocator, int* size);  // hkMemoryAllocator::bufAlloc, slot 3
// hkMemoryAllocator::bufFree, slot 4; retail still holds the buffer in r9 at this call, so it is passed there too
typedef void (*BufFreeFn)(void*** allocator, void* p, int size, void* bufferAgain);

__forceinline __m128 YZX(__m128 v) { return _mm_shuffle_ps(v, v, 0xC9); }
__forceinline __m128 ZXY(__m128 v) { return _mm_shuffle_ps(v, v, 0xD2); }

// a x b
__forceinline __m128 Cross(__m128 a, __m128 b) {
    return _mm_sub_ps(_mm_mul_ps(YZX(a), ZXY(b)), _mm_mul_ps(ZXY(a), YZX(b)));
}

// b x a, written with a's lanes first
__forceinline __m128 CrossBA(__m128 a, __m128 b) {
    return _mm_sub_ps(_mm_mul_ps(ZXY(a), YZX(b)), _mm_mul_ps(YZX(a), ZXY(b)));
}

__forceinline float Sum3(__m128 m) {
    return _mm_cvtss_f32(_mm_add_ss(_mm_shuffle_ps(m, m, 0xAA), _mm_add_ss(_mm_shuffle_ps(m, m, 0x55), m)));
}

__forceinline float Dot3(__m128 a, __m128 b) { return Sum3(_mm_mul_ps(a, b)); }

__forceinline float Sqrt(float x) { return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set1_ps(x))); }

__forceinline float Abs(float x) { return _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(x), kMask_AllA)); }

__forceinline float Negate(float x) { return _mm_cvtss_f32(_mm_xor_ps(_mm_set_ss(x), kMask_AllS_copy3)); }

// 1 / |v| (one Newton step on rsqrt), 0 for a zero vector, in all lanes
__forceinline __m128 InvLength3(__m128 v) {
    const __m128 lengthSq = _mm_set1_ps(Dot3(v, v));
    const float r = _mm_cvtss_f32(_mm_rsqrt_ss(lengthSq));
    const float refined = (kFloat_0p5_copy3 * r) * (kFloat_3_copy2 - (_mm_cvtss_f32(lengthSq) * r) * r);
    const __m128 scale = _mm_andnot_ps(_mm_cmpeq_ss(lengthSq, _mm_setzero_ps()), _mm_set_ss(refined));
    return _mm_shuffle_ps(scale, scale, 0);
}

__forceinline void ReserveOne(Struct_14111ee30_vectorArray* array) {
    if (array->size == (array->capacityAndFlags & 0x3FFFFFFF))
        hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, array, 0x10);
}

__forceinline void PushBack(Struct_14111ee30_vectorArray* array, const __m128* value) {
    ReserveOne(array);
    array->data[array->size] = *value;
    array->size++;
}

// Turns the unnormalised plane direction to face away from 'inside', normalises it, sets w so that 'onPlane' lies on it.
__forceinline void FinishPlane(__m128* plane, __m128 direction, __m128 inside, const __m128* onPlane) {
    const float sign = Dot3(inside, direction) >= kFloat_1em6_copy2 ? kFloat_1_copy10 : kFloat_Neg1;
    const __m128 oriented = _mm_mul_ps(_mm_set1_ps(sign), direction);
    const __m128 unit = _mm_mul_ps(InvLength3(oriented), oriented);
    *plane = unit;
    plane->m128_f32[3] = Negate(Dot3(unit, *onPlane));
}

}  // namespace

extern "C" void sub_14111ee30(const __m128* normal /* src: GUESS (high) */, const __m128* points /* src: GUESS (high) */,
                              int count /* src: GUESS (high) */,
                              Struct_14111ee30_vectorArray* hullVertices /* src: GUESS (high) */,
                              Struct_14111ee30_vectorArray* hullPlanes /* src: GUESS (high) */) {
    // The first two planes: the normal itself and its opposite.
    hullPlanes->size = 0;
    const __m128 flipped = _mm_xor_ps(*normal, kMask_AllS);
    PushBack(hullPlanes, normal);
    PushBack(hullPlanes, &flipped);

    // Temporary per-point "already on the hull" flags.
    int allocated = count;
    unsigned char* used = nullptr;
    if (count != 0)
        used = (unsigned char*)((BufAllocFn)hkContainerHeapAllocator_s_alloc[3])(&hkContainerHeapAllocator_s_alloc, &allocated);
    const int usedCapacity = allocated != 0 ? allocated : (int)0x80000000;
    if (count > 0)
        __stosb(used, 0, (size_t)(long long)count);

    // A direction in the plane, and the point furthest along it to start from.
    __m128 perp;
    if (Abs(kFloat_1_copy10 - Abs(normal->m128_f32[2])) >= kFloat_1em6_copy2)
        perp = Cross(*normal, kVec4_0_0_1_0);
    else
        perp = CrossBA(*normal, kVec4_1_0_0_0);

    int first = -1;
    float bestDot = kFloat_Neg3p40282e38;
    for (int i = 0; i < count; ++i) {
        const float d = Dot3(perp, points[i]);
        if (d > bestDot) {
            bestDot = d;
            first = i;
        }
    }
    used[first] = 1;
    PushBack(hullVertices, &points[first]);

    int current = first;
    int previous = first;
    int next = -1;
    int firstEdgeEnd = -1;  // the point after 'first', closes the outline at the end
    __m128 dir = _mm_add_ps(CrossBA(*normal, perp), perp);

    for (;;) {
        const __m128 dirN = _mm_mul_ps(dir, InvLength3(dir));
        float bestAngle = kFloat_3p40282e38;
        float bestSin = kFloat_Neg2;
        for (int i = 0; i < count; ++i) {
            if (i == current)
                continue;
            const __m128 d = _mm_sub_ps(points[i], points[current]);
            const __m128 c = CrossBA(d, dirN);
            const float along = Dot3(d, dirN);
            const float length = Sqrt(Dot3(d, d));
            const float crossLength = Sqrt(Dot3(c, c));
            const float side = Dot3(c, *normal);
            const float invLength = kFloat_1_copy10 / length;
            const float cosA = invLength * along;
            float sinA = invLength * crossLength;
            if (side > 0.0f)
                sinA *= kFloat_Neg1;
            const float angle = sub_14111edf0(cosA, sinA);
            if (!(angle >= bestAngle)) {
                bestAngle = angle;
                next = i;
                bestSin = sinA;
            }
        }

        if (current == first) {
            firstEdgeEnd = next;
        } else {
            // The plane through the edge previous -> current.
            const __m128 toPrev = _mm_sub_ps(points[current], points[previous]);
            const __m128 toNext = _mm_sub_ps(points[current], points[next]);
            ReserveOne(hullPlanes);
            __m128* plane = &hullPlanes->data[hullPlanes->size];
            hullPlanes->size++;
            const __m128 axis = previous != next ? CrossBA(toNext, toPrev) : *normal;
            const __m128 planeN = CrossBA(axis, toPrev);
            *plane = planeN;
            FinishPlane(plane, planeN, toNext, &points[current]);
        }

        if (used[next])
            break;
        used[next] = 1;
        PushBack(hullVertices, &points[next]);

        const __m128 edge = _mm_sub_ps(points[next], points[current]);
        dir = _mm_mul_ps(edge, InvLength3(edge));
        if (bestSin >= kFloat_0p0001)
            dir = _mm_add_ps(dir, dirN);
        previous = current;
        current = next;
    }

    // The closing plane through current -> next, facing away from the first edge.
    const __m128 toLast = _mm_sub_ps(points[next], points[current]);
    const __m128 toFirst = _mm_sub_ps(points[next], points[firstEdgeEnd]);
    ReserveOne(hullPlanes);
    __m128* plane = &hullPlanes->data[hullPlanes->size];
    hullPlanes->size++;
    const __m128 planeN = Cross(toLast, hullPlanes->data[0]);
    *plane = planeN;
    FinishPlane(plane, planeN, toFirst, &points[next]);

    if (usedCapacity >= 0)
        ((BufFreeFn)hkContainerHeapAllocator_s_alloc[4])(&hkContainerHeapAllocator_s_alloc, used, usedCapacity & 0x3FFFFFFF, used);
}
