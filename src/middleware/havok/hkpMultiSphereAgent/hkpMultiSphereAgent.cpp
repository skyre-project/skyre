// hkpMultiSphereAgent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkpMultiSphereAgent.h
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkpCollisionDispatcher.h"
#include "types/hkpCdBody.h"
#include "types/hkpCollisionInput.h"
#include "types/hkpCdPointCollector.h"
#include "types/hkpMultiSphereAgent.h"
#include <intrin.h>
#include <stdint.h>
struct Rec {
    void* f[4];
    bool b0, b1;
};
extern "C" void hkpCollisionDispatcher_registerCollisionAgent(hkpCollisionDispatcher* reg, Rec* rec, int a, int b);
extern "C" void* hkpMultiSphereAgent_createListBAgent(void* bodyA, void* bodyB, void* input, long long mgr);
extern "C" void* hkpSymmetricAgentLinearCast_staticGetPenetrations_90010(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, void* collector);
extern "C" void* hkpSymmetricAgentLinearCast_staticGetClosestPoints_8ffd0(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdPointCollector* collector);
extern "C" void hkpSymmetricAgent_staticLinearCast_90050();
extern "C" long long hkpMultiSphereAgent_createListAAgent(void* bodyA, void* bodyB, void* input, void* contactMgr);
extern "C" void hkpMultiSphereAgent_staticGetPenetrations();
extern "C" void hkpMultiSphereAgent_staticGetClosestPoints();
extern "C" void hkpMultiSphereAgent_staticLinearCast();
// Opaque_140c8e8f0_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c8e8f0_a3;
// Opaque_140c8e8f0_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c8e8f0_a4;
// Opaque_140c8e8f0_a5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c8e8f0_a5;
namespace {
// Struct_140c8e8f0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c8e8f0_a2 {
    void* basePtr;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    void* orig;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140c8e8f0_a2) == 0x18, "Struct_140c8e8f0_a2 layout");
}
extern "C" char* hkpSphereShape_ctor(char* self, float radius);
// 140b3a8f0
namespace {

struct alignas(16) TransformContext {
    __m128 m0;
    __m128 m1;
    __m128 m2;
    __m128 m3;
    __m128 m4;
    __m128 m5;
    __m128 m6;
    __m128 m7;
    __m128 m8;
    __m128 m9;
    float fA0;
    uint16_t wA4;
    uint16_t wA6;
    uint16_t wA8;
    uint8_t bAA;
    uint8_t bAB;
    uint8_t bAC;
};

struct alignas(16) SphereShapeTemp {
    char base[0x20];
    float radius;
    char pad[0x1C];
};

struct QueryInput {
    void* shape;
    int index;
    int pad;
    TransformContext* ctx;
    void* parentInput;
};

struct ChildEntry {
    uint32_t offsetIndex;
    uint32_t pad;
    void* target;
};

}

// sub_140c8e840  name: hkpMultiSphereAgent::registerAgent  // src: LE_MAP (?registerAgent@hkpMultiSphereAgent@@SAXPAVhkpCollisionDispatcher@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 2.9 above the next one)
// sub_140c8e840 -- registers 2 callback records (4 fn ptrs + 2 flag bytes) with sub_140b34770.
// static
void hkpMultiSphereAgent::registerAgent(hkpCollisionDispatcher* reg /* src: GUESS (low) */) {
    SKD_FN(140c8e840);
    Rec r;  // src: GUESS (low) -- callback record reused for both registrations
    r.b0 = true;
    r.b1 = true;
    r.f[0] = (void*)hkpMultiSphereAgent_createListBAgent;
    r.f[1] = (void*)hkpSymmetricAgentLinearCast_staticGetPenetrations_90010;
    r.f[2] = (void*)hkpSymmetricAgentLinearCast_staticGetClosestPoints_8ffd0;
    r.f[3] = (void*)hkpSymmetricAgent_staticLinearCast_90050;
    hkpCollisionDispatcher_registerCollisionAgent(reg, &r, -1, 22);
    r.b0 = false;
    r.b1 = true;
    r.f[0] = (void*)hkpMultiSphereAgent_createListAAgent;
    r.f[1] = (void*)hkpMultiSphereAgent_staticGetPenetrations;
    r.f[2] = (void*)hkpMultiSphereAgent_staticGetClosestPoints;
    r.f[3] = (void*)hkpMultiSphereAgent_staticLinearCast;
    hkpCollisionDispatcher_registerCollisionAgent(reg, &r, 22, -1);
}

// sub_140c8e8f0  name: hkpMultiSphereAgent::processCollision  // src: LE_MAP (?processCollision@hkpMultiSphereAgent@@UAEXABVhkpCdBody@@0ABUhkpProcessCollisionInput@@AAUhkpProcessCollisionOutput@@@Z, matched by vtable slot 0x6 of hkpMultiSphereAgent)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c8e8f0: transforms sphere child shape positions and dispatches virtual query (+0x30)
void hkpMultiSphereAgent::processCollision_140c8e8f0(void* a2__p, void* a3__p, void* a4__p, void* a5__p) {
    SKD_FN(140c8e8f0);
    Struct_140c8e8f0_a2* shapeCtx = (Struct_140c8e8f0_a2*)a2__p;
    Opaque_140c8e8f0_a3* bodyB = (Opaque_140c8e8f0_a3*)a3__p;
    Opaque_140c8e8f0_a4* collisionIn = (Opaque_140c8e8f0_a4*)a4__p;
    Opaque_140c8e8f0_a5* collectorOut = (Opaque_140c8e8f0_a5*)a5__p;
    const TransformContext* src = (const TransformContext*)shapeCtx->orig;
    const char* basePtr = (const char*)shapeCtx->basePtr;

    TransformContext localCtx;
    localCtx.m0 = src->m0;
    localCtx.m1 = src->m1;
    localCtx.m2 = src->m2;
    localCtx.m3 = src->m3;
    localCtx.m4 = src->m4;
    localCtx.m5 = src->m5;
    localCtx.m6 = src->m6;
    localCtx.m7 = src->m7;
    localCtx.m8 = src->m8;
    localCtx.m9 = src->m9;
    localCtx.fA0 = src->fA0;
    localCtx.wA4 = src->wA4;
    localCtx.wA6 = src->wA6;
    localCtx.wA8 = src->wA8;
    localCtx.bAA = src->bAA;
    localCtx.bAB = src->bAB;
    localCtx.bAC = src->bAC;

    SphereShapeTemp sphere;
    hkpSphereShape_ctor((char*)&sphere, 0.0f);

    ChildEntry* entry = ((ChildEntry*)this->agents.data);
    int count = this->agents.size - 1;

    QueryInput q;
    q.ctx = &localCtx;
    q.parentInput = shapeCtx;

    for (; count >= 0; --count, ++entry) {
        const __m128* orig = (const __m128*)shapeCtx->orig;
        uintptr_t idx = (uintptr_t)entry->offsetIndex + 3;
        const __m128* vecPtr = (const __m128*)(basePtr + idx * 16);
        __m128 v = *vecPtr;

        __m128 x = _mm_mul_ps(_mm_shuffle_ps(v, v, 0x00), localCtx.m0);
        __m128 y = _mm_mul_ps(_mm_shuffle_ps(v, v, 0x55), localCtx.m1);
        __m128 z = _mm_mul_ps(_mm_shuffle_ps(v, v, 0xAA), localCtx.m2);
        __m128 trans = _mm_add_ps(_mm_add_ps(y, x), z);

        localCtx.m3 = _mm_add_ps(orig[3], trans);
        localCtx.m4 = _mm_add_ps(orig[4], trans);
        localCtx.m5 = _mm_add_ps(orig[5], trans);

        sphere.radius = *(const float*)((const char*)vecPtr + 0xC);
        q.shape = &sphere;
        q.index = count;

        void* target = entry->target;
        (*(void (**)(void*, QueryInput*, void*, void*, void*))(*(char**)target + 0x30))(
            target, &q, bodyB, collisionIn, collectorOut);
    }
}
