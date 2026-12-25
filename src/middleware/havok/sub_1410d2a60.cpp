// name: hkpHeightFieldAgent::staticGetClosestPoints  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.684, 1 matched callees agree; declared static void hkpHeightFieldAgent::staticGetClosestPoints(hkpCdBody const &,hkpCdBody const &,hkpCollisionInput const &,hkpCdPointCollector &))
// sub_1410d2a60 (Havok hkpHeightFieldAgent)
#include "types/hkpCollisionInput.h"
#include "types/hkpCdPointCollector.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_TimerBeginList_cur_3: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_TimerBeginList_cur_3 {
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
        *(const char**)&((Struct_TimerBeginList_cur_3*)p)->unk10 = first;
        ((Struct_TimerBeginList_cur_3*)p)->unk08 = __rdtsc();
        s->cur = (char*)&((Struct_TimerBeginList_cur_3*)p)->unk18[0];
    }
}
__forceinline void TimerMark(const char* name) {
    MonStream* s = (MonStream*)TlsGetValue(hkMonitorStream_m_instance);
    char* p = s->cur;
    if (p < s->cap) {
        *(const char**)p = name;
        ((Struct_TimerBeginList_cur_3*)p)->unk08 = __rdtsc();
        s->cur = (char*)&((Struct_TimerBeginList_cur_3*)p)->unk10;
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

namespace {
struct CdPoint {
    __m128 position;
    __m128 normal;
    __m128 unweldedNormal;
    CdBody* bodyA;
    CdBody* bodyB;
};
}

// hkpHeightFieldAgent::staticGetClosestPoints: transform A's collision spheres into B (heightfield)
// space, collide them, and report a world-space contact point for each sphere within tolerance.
extern "C" void sub_1410d2a60(CdBody* bodyA, CdBody* bodyB, const hkpCollisionInput* input, hkpCdPointCollector* collector) {
    TimerBeginList("LtHeightField", "StbTA");
    void* shapeA = bodyA->shape;
    void* shapeB = bodyB->shape;
    __m128 aTb[4];
    hkTransform_setMulInverseMul_a4460(aTb, bodyB->transform, bodyA->transform);
    int n = GetNumSpheres(shapeA);
    int bytes = (n * 16 + 127) & ~127;
    __m128* local = LifoAlloc(bytes);

    TimerMark("StgetSpheres");
    const __m128* spheres = GetSpheres(shapeA, local);
    TimerMark("Sttransform");
    int last = n - 1;
    TransformSpheres(aTb, spheres, local, last);

    TimerMark("Stcollide");
    __m128* out = LifoAlloc(bytes);
    SphereInput in;
    in.spheres = local;
    in.numSpheres = n;
    in.tolerance = input->tolerance;
    (*(void (**)(void*, SphereInput*, __m128*))(*(char**)shapeB + 0x58))(shapeB, &in, out);

    TimerMark("Stexamine");
    float tolerance = input->tolerance;
    const __m128* o = out;
    const __m128* src = local;
    for (int i = last; i >= 0; i--, o++, src++) {
        float dist = o->m128_f32[3];
        if (dist > tolerance)
            continue;
        const __m128* t = bodyB->transform;
        __m128 nrm = *o;
        float s = -src->m128_f32[3] - dist;
        __m128 sv = _mm_set1_ps(s);
        __m128 p = _mm_add_ps(_mm_mul_ps(sv, nrm), *src);
        CdPoint cp;
        cp.position = _mm_add_ps(
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(p, p, 0x55), t[1]), _mm_mul_ps(_mm_shuffle_ps(p, p, 0), t[0])),
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(p, p, 0xAA), t[2]), t[3]));
        __m128 wn = _mm_add_ps(
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(nrm, nrm, 0x55), t[1]), _mm_mul_ps(_mm_shuffle_ps(nrm, nrm, 0), t[0])),
            _mm_mul_ps(_mm_shuffle_ps(nrm, nrm, 0xAA), t[2]));
        cp.bodyA = bodyA;
        cp.bodyB = bodyB;
        wn.m128_f32[3] = dist;
        cp.normal = wn;
        cp.unweldedNormal = wn;
        collector->addCdPoint(&cp);
    }
    LifoFree(out, bytes);
    LifoFree(local, bytes);
    TimerMark("lt");
}
