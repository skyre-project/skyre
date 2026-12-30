// name: hkpConvexShape::castRayWithCollectorImpl  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x9 of hkpShape; Havok's name for it; CommonLib: CastRayWithCollectorImpl)
// Runs the shape's own ray cast (vtable +0x40) into a local ray-cast output record; on a hit, rotates the hit
// normal by the body's transform (a3+0x10: three rows) and hands body + output to the collector (vtable +0).
#include "types/hkpConvexShape.h"
#include "types/hkpRayHitCollector.h"
#include "types/hkpCdBody.h"
#include <intrin.h>
#include <stddef.h>

namespace {
// Retail frame (rsp+0x20, 0x50 bytes): +0x00 normal, +0x10 hit fraction (seeded from the collector's early-out
// fraction at +8), +0x14/+0x18 = -1 (qword store), +0x20 first shape key = -1, +0x40 key index = 0.
// (Was a bare __m128: the shape's cast wrote the fraction, keys and key index past it -> stack writes in
// sub_140b445a0 / sub_140b3b8f0 on coc, 11-10, once physics ran for real.)
struct alignas(16) RayOut {
    __m128 normal;                      // +0x00
    float fraction;                     // +0x10
    int extra;                          // +0x14
    int pad18;                          // +0x18
    int pad1c;                          // +0x1c
    int keys[8];                        // +0x20
    int keyIndex;                       // +0x40
    int pad44[3];                       // +0x44
};
static_assert(offsetof(RayOut, fraction) == 0x10 && offsetof(RayOut, keys) == 0x20, "layout");
static_assert(offsetof(RayOut, keyIndex) == 0x40 && sizeof(RayOut) == 0x50, "layout");
}

extern "C" __int64 sub_140b37720(hkpConvexShape* shape /* src: GUESS (medium) */, __int64 rayIn /* src: GUESS (medium) */, hkpCdBody* body /* src: GUESS (medium) */, hkpRayHitCollector* collector /* src: GUESS (medium) */) {
    RayOut out;
    unsigned char ok;
    out.fraction = collector->earlyOutHitFraction;
    out.extra = -1;
    out.pad18 = -1;
    out.keyIndex = 0;
    out.keys[0] = -1;
    __int64 result = ((__int64 (*)(void*, void*, __int64, RayOut*))(*(hkpConvexShape_vtbl**)shape)->castRayImpl)(shape, &ok, rayIn, &out);
    if (ok) {
        __m128 v = out.normal;
        __m128* m = (__m128*)body->motion;
        __m128 c0 = _mm_mul_ps(_mm_shuffle_ps(v, v, 0x55), m[1]);
        __m128 c1 = _mm_mul_ps(_mm_shuffle_ps(v, v, 0x00), m[0]);
        __m128 c2 = _mm_mul_ps(_mm_shuffle_ps(v, v, 0xAA), m[2]);
        out.normal = _mm_add_ps(_mm_add_ps(c0, c1), c2);
        return ((__int64 (*)(void*, void*, RayOut*))(*(hkpRayHitCollector_vtbl**)collector)->addRayHit)((void*)collector, (void*)body, &out);
    }
    return result;
}
