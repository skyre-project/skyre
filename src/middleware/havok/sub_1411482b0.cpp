// name: hkgpMesh::computeOffsetPoint  // src: FO4_PDB (order: between 141147d10 and 141148560; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 970, here 681)
// sub_1411482b0: moves `point` along `direction` in Newton-like steps until its distance to the mesh is at least 0.99 * offset,
// stores the final distance in point.w and says whether the point ended between 0.99 * offset and 4 * offset (and not inside).
#include <cstddef>
#include <xmmintrin.h>
#include <emmintrin.h>
#include "global_names.h"  // global names

// Opaque_1411482b0_mesh: the mesh is only passed on to the locate query; src: SHAPE (opaque placeholder, class not known)
struct Opaque_1411482b0_mesh;

namespace {
// Struct_1411482b0_locate: the result record filled by sub_141142d30, set up by sub_141150990; src: SHAPE (unk<offset>, size is the stack room up to the saved registers)
struct alignas(16) Struct_1411482b0_locate {
    __m128 normal;  // 00  // src: GUESS (confidence: medium) (used as the push direction when long enough)
    unsigned char _pad_10[0x30];
    float distanceSq;                   // 40  // src: GUESS (confidence: high) (compared with squared distances, its sqrt is the distance)
    unsigned char inside;               // 44  // src: GUESS (confidence: medium) (flips the sign of the distance)
    unsigned char _pad_45[0x1B];        // sub_141142d30 writes up to 60
};
static_assert(sizeof(Struct_1411482b0_locate) == 0x60, "Struct_1411482b0_locate layout");
static_assert(offsetof(Struct_1411482b0_locate, distanceSq) == 0x40, "Struct_1411482b0_locate distanceSq");
static_assert(offsetof(Struct_1411482b0_locate, inside) == 0x44, "Struct_1411482b0_locate inside");
}

extern "C" void hkgpMesh_locate(void* mesh, void* point, void* result, bool flag);  // 141142d30
extern "C" void hkgpMesh_Location_ctor(void* p);  // 141150990

extern "C" __m128 DAT_1419ba4b0;  // epsilon in every lane
extern "C" __m128 DAT_1419ba4a0;  // 3.0 in every lane (Newton step of rsqrt)
extern "C" __m128 DAT_1419ba490;  // 0.5 in every lane (Newton step of rsqrt)
extern "C" float DAT_1417ed6c0;  // float sign-clearing mask

namespace {
const float kEpsilon = 1.1920929e-07f;

__forceinline float Dot3(__m128 a, __m128 b) {
    __m128 m = _mm_mul_ps(a, b);
    float xy = _mm_cvtss_f32(_mm_shuffle_ps(m, m, 0x55)) + _mm_cvtss_f32(m);
    return _mm_cvtss_f32(_mm_shuffle_ps(m, m, 0xAA)) + xy;
}

__forceinline __m128 Splat(float x) {
    __m128 v = _mm_set_ss(x);
    return _mm_shuffle_ps(v, v, 0);
}

__forceinline __m128 SplatX(__m128 v) {
    return _mm_shuffle_ps(v, v, 0);
}
}  // namespace

extern "C" bool sub_1411482b0(const Opaque_1411482b0_mesh* mesh /* src: GUESS (high) */, float offset /* src: GUESS (high) */,
                              const __m128* direction /* src: GUESS (high) */, __m128* point /* src: GUESS (high) */,
                              int maxSteps /* src: GUESS (high) */, bool rejectInside /* src: GUESS (medium) */) {
    const float minDist = offset * 0.99f;
    const float minDistSq = minDist * minDist;
    const __m128 offsetV = Splat(offset);
    const float maxDist = offset * 4.0f;

    Struct_1411482b0_locate hit;
    hkgpMesh_Location_ctor(&hit);

    bool inside = false;
    for (int steps = 0; steps < maxSteps;) {
        hkgpMesh_locate(const_cast<Opaque_1411482b0_mesh*>(mesh), point, &hit, true);
        inside = rejectInside && hit.inside;
        const float distSq = hit.distanceSq;
        if (distSq + kEpsilon >= minDistSq)
            break;
        if (steps != 0 && inside)
            return false;

        __m128 normal;
        if (distSq > kEpsilon && Dot3(hit.normal, hit.normal) > kEpsilon)
            normal = hit.normal;
        else
            normal = *direction;

        const __m128 lenSq = Splat(Dot3(normal, normal));
        const __m128 tooShort = _mm_sub_ps(kVec4_Zero, lenSq);
        if (!(_mm_movemask_ps(SplatX(tooShort)) & 1))
            return false;

        const __m128 dir = *direction;
        const __m128 r = _mm_rsqrt_ps(lenSq);
        const __m128 invLen = _mm_mul_ps(_mm_sub_ps(kVec4_3, _mm_mul_ps(_mm_mul_ps(lenSq, r), r)), _mm_mul_ps(r, hkQuadRealHalf));
        normal = _mm_mul_ps(normal, SplatX(invLen));

        const float sign = static_cast<float>(hit.inside ? -1 : 1);
        const float signedDist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq))) * sign;
        const __m128 along = Splat(Dot3(dir, normal));
        const __m128 remaining = _mm_sub_ps(offsetV, Splat(signedDist));
        const __m128 step = SplatX(_mm_div_ps(SplatX(remaining), along));

        if (!(_mm_cvtss_f32(along) >= kEpsilon))
            break;
        if (_mm_cvtss_f32(_mm_and_ps(step, _mm_load_ss(&kMask_AllA))) > maxDist)
            break;

        ++steps;
        *point = _mm_add_ps(_mm_mul_ps(dir, step), *point);
    }

    const float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(hit.distanceSq)));
    point->m128_f32[3] = dist;
    if (inside || !(dist >= minDist) || dist >= maxDist)
        return false;
    return true;
}
