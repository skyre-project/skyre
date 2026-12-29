// name: hkpHeightFieldAgent::staticLinearCast  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.529, 1 matched callees agree; declared static void hkpHeightFieldAgent::staticLinearCast(hkpCdBody const &,hkpCdBody const &,hkpLinearCastCollisionInput const &,hkpCdPointCollector &,hkpCdPointCollector *))
// sub_1410d2f20 (Havok hkpHeightFieldAgent)
#include "types/hkpCdPointCollector.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_TimerBeginList_cur_4: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_TimerBeginList_cur_4 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    char* unk10;                        // 10
    unsigned char unk18[0x8];           // 18
};
}

extern "C" unsigned long DAT_14325a8e0;  // TLS index: hkMonitorStream
extern "C" unsigned long DAT_14325a844;  // TLS index: hkMemoryRouter (lifo stack allocator)
extern "C" void* hkLifoAllocator_allocateFromNewSlab(void* lifo, int size);  // 140aa31a0: hkLifoAllocator::allocateFromNewSlab
extern "C" void hkLifoAllocator_slowBlockFree(void* lifo, void* p, int size);  // 140aa3430: hkLifoAllocator::slowBlockFree
extern "C" void hkTransform_setMulInverseMul_a4460(void* out, const void* a, const void* b);  // 140aa4460: hkTransform::setMulInverseMul

namespace {
struct MonStream {
    char* start;
    char* cur;
    char* pad10;
    char* cap;
};
struct Lifo {
    char pad0[0x10];
    int slabSize;
    int pad14;
    char* cur;
    char* end;
    char* firstNonLifoEnd;
};

__forceinline void TimerBeginList(const char* name, const char* first) {
    MonStream* s = (MonStream*)TlsGetValue(hkMonitorStream_m_instance);
    char* p = s->cur;
    if (p < s->cap) {
        *(const char**)p = name;
        *(const char**)&((Struct_TimerBeginList_cur_4*)p)->unk10 = first;
        ((Struct_TimerBeginList_cur_4*)p)->unk08 = __rdtsc();
        s->cur = (char*)&((Struct_TimerBeginList_cur_4*)p)->unk18[0];
    }
}
__forceinline void TimerMark(const char* name) {
    MonStream* s = (MonStream*)TlsGetValue(hkMonitorStream_m_instance);
    char* p = s->cur;
    if (p < s->cap) {
        *(const char**)p = name;
        ((Struct_TimerBeginList_cur_4*)p)->unk08 = __rdtsc();
        s->cur = (char*)&((Struct_TimerBeginList_cur_4*)p)->unk10;
    }
}
__forceinline __m128* LifoAlloc(int size) {
    Lifo* l = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    char* p = l->cur;
    char* np = p + size;
    if (size > l->slabSize || np > l->end)
        return (__m128*)hkLifoAllocator_allocateFromNewSlab(l, size);
    l->cur = np;
    return (__m128*)p;
}
__forceinline void LifoFree(void* p, int size) {
    Lifo* l = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int aligned = (size + 15) & ~15;
    if (size > l->slabSize || (char*)p + aligned != l->cur || l->firstNonLifoEnd == p)
        hkLifoAllocator_slowBlockFree(l, p, aligned);
    else
        l->cur = (char*)p;
}
struct CdBody {
    void* shape;
    void* key;
    const __m128* transform;
};
struct SphereInput {
    const __m128* spheres;
    int numSpheres;
    float tolerance;
};

__forceinline int GetNumSpheres(void* shape) {
    return (*(int (**)(void*))(*(char**)shape + 0x58))(shape);
}
__forceinline const __m128* GetSpheres(void* shape, __m128* buf) {
    return (*(const __m128* (**)(void*, __m128*))(*(char**)shape + 0x60))(shape, buf);
}
// dst[i].xyz = t * src[i].xyz, dst[i].w = src[i].w (radius), for i = last .. 0
__forceinline void TransformSpheres(const __m128* t, const __m128* src, __m128* dst, int last) {
    __m128 c0 = t[0], c1 = t[1], c2 = t[2], c3 = t[3];
    long long i = last;
    do {
        __m128 s = src[i];
        __m128 r = _mm_add_ps(
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(s, s, 0x55), c1), _mm_mul_ps(_mm_shuffle_ps(s, s, 0), c0)),
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(s, s, 0xAA), c2), c3));
        dst[i] = _mm_shuffle_ps(r, _mm_unpackhi_ps(r, s), 0xC4);
    } while (--i >= 0);
}
}

extern "C" char DAT_141a96160[];  // hkHeightFieldRayForwardingCollector vftable
extern "C" void hkpHeightFieldAgent_staticGetClosestPoints(CdBody* bodyA, CdBody* bodyB, const void* input, hkpCdPointCollector* collector);  // 1410d2a60

namespace {
struct SphereCastInput {  // hkpHeightFieldShape::hkpSphereCastInput
    __m128 from;
    __m128 to;
    unsigned int filterInfo;
    void* rayShapeCollectionFilter;
    float radius;
    float maxExtraPenetration;
};
struct RayForwardingCollector {  // hkHeightFieldRayForwardingCollector
    void* vt;
    float earlyOutHitFraction;
    __m128 currentFrom;
    float currentRadius;
    __m128 path;
    CdBody* bodyA;
    void* collector;
};
}

// hkpHeightFieldAgent::staticLinearCast: optional closest points into the start collector, then
// sphere-cast each of A's collision spheres along the (B-local) path against the heightfield.
extern "C" void sub_1410d2f20(CdBody* bodyA, CdBody* bodyB, const __m128* input, hkpCdPointCollector* castCollector,
                              hkpCdPointCollector* startCollector) {
    TimerBeginList("LtHeightField", "StClosestPoints");
    if (startCollector)
        hkpHeightFieldAgent_staticGetClosestPoints(bodyA, bodyB, input, startCollector);
    TimerMark("StGetSpheres");
    void* shapeA = bodyA->shape;
    void* shapeB = bodyB->shape;
    __m128 aTb[4];
    hkTransform_setMulInverseMul_a4460(aTb, bodyB->transform, bodyA->transform);
    int n = GetNumSpheres(shapeA);
    int bytes = (n * 16 + 127) & ~127;
    __m128* buf = LifoAlloc(bytes);

    const __m128* r = bodyB->transform;
    __m128 path = input[6];
    __m128 c2 = r[2];
    __m128 lo = _mm_unpacklo_ps(r[0], r[1]);
    __m128 t0 = _mm_movelh_ps(lo, c2);
    __m128 pathLocal = _mm_add_ps(
        _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(_mm_movehl_ps(t0, lo), c2, 0xD4), _mm_shuffle_ps(path, path, 0x55)),
                   _mm_mul_ps(_mm_shuffle_ps(path, path, 0), t0)),
        _mm_mul_ps(_mm_shuffle_ps(path, path, 0xAA), _mm_shuffle_ps(_mm_unpackhi_ps(r[0], r[1]), c2, 0xE4)));
    const __m128* spheres = GetSpheres(shapeA, buf);

    TimerMark("StCastSpheres");
    SphereCastInput in;
    in.filterInfo = 0;
    in.rayShapeCollectionFilter = 0;
    in.maxExtraPenetration = input[7].m128_f32[0];
    RayForwardingCollector coll;
    coll.vt = hkHeightFieldRayForwardingCollector_vftable;
    coll.earlyOutHitFraction = 1.0f;
    coll.path = input[6];
    coll.bodyA = bodyA;
    coll.collector = castCollector;
    for (int i = 0; i < n; i++) {
        __m128 s = spheres[i];
        const __m128* ta = bodyA->transform;
        float radius = s.m128_f32[3];
        __m128 sx = _mm_shuffle_ps(s, s, 0), sy = _mm_shuffle_ps(s, s, 0x55), sz = _mm_shuffle_ps(s, s, 0xAA);
        in.radius = radius;
        in.from = _mm_add_ps(_mm_add_ps(_mm_mul_ps(aTb[0], sx), _mm_mul_ps(aTb[1], sy)),
                             _mm_add_ps(_mm_mul_ps(aTb[2], sz), aTb[3]));
        in.to = _mm_add_ps(in.from, pathLocal);
        coll.currentFrom = _mm_add_ps(_mm_add_ps(_mm_mul_ps(ta[1], sy), _mm_mul_ps(ta[0], sx)),
                                      _mm_add_ps(_mm_mul_ps(ta[2], sz), ta[3]));
        coll.currentRadius = radius;
        (*(void (**)(void*, SphereCastInput*, CdBody*, RayForwardingCollector*))(*(char**)shapeB + 0x60))(
            shapeB, &in, bodyB, &coll);
    }
    LifoFree(buf, bytes);
    TimerMark("lt");
}
