// name: bhkWorld::CastSphere  // src: GUESS (confidence: medium) (builds a sphere collidable and runs a Havok linear cast with a collector, cast context copied from s)
// sub_140afbeb0: constructs a temporary sphere collidable and executes a shape cast via sub_140b5a190
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpWorld.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

// Opaque_140afbeb0_collector: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140afbeb0_collector;

namespace {
// Struct_140afbeb0_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140afbeb0_tls {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_140afbeb0_tls) == 0x60, "Struct_140afbeb0_tls layout");
}

extern "C" char* hkpSphereShape_ctor(char* self, float radius);  // 140b3a8f0
extern "C" void* hkpCollidable_BoundingVolumeData_ctor(void* self);  // 140b3b520
extern "C" void hkpWorld_getClosestPoints(hkpWorld* self, void* collidable, void* castInput, void* collector);  // 140b5a190

extern "C" float DAT_1417e2820;
extern "C" DWORD DAT_14325a844;

namespace {

struct alignas(16) HkTransform {
    __m128 m_rotation[3];
    __m128 m_translation;
};

struct HkpCollidable {
    const void* m_shape;
    uint32_t m_shapeKey;
    uint32_t m_pad0C;
    const void* m_motion;
    const void* m_parent;
    char m_ownerOffset;
    uint8_t m_forceCollideOntoPpu;
    uint16_t m_shapeSizeOnSpu;
    uint32_t m_broadPhaseId;
    uint8_t m_broadPhaseType;
    int8_t m_broadPhaseOwnerOffset;
    uint8_t m_objectQualityType;
    uint8_t m_broadPhasePad;
    uint32_t m_collisionFilterInfo;
    char m_boundingVolumeData[56];
    float m_allowedPenetrationDepth;
    uint32_t m_pad6C;
};

struct CastContextBase {
    uint64_t f00;
    uint32_t f08;
    uint32_t f0C;
    float f10;
    uint32_t pad14;
    uint64_t f18;
    uint64_t f20;
    uint32_t f28;
    uint32_t pad2C;
    __m128 f30;
    __m128 f40;
    __m128 f50;
};

struct alignas(16) CastContext {
    CastContextBase base;
    __m128 f60;
    uint64_t f70;
    void* f78;
    uint64_t f80;
    uint8_t f88;
    uint8_t f89;
    uint8_t pad8A[6];
    uint64_t f90;
};

}  // namespace

extern "C" void sub_140afbeb0(hkpWorld* self /* src: GUESS (medium) */,
                              uint32_t collisionFilterInfo /* src: GUESS (high) */,
                              const __m128* translation /* src: GUESS (high) */,
                              float radius /* src: GUESS (medium) */,
                              float f10Value /* src: GUESS (low) */,
                              Opaque_140afbeb0_collector* collector /* src: GUESS (medium) */) {
    // identity rotation basis (1.0f on the diagonal), translation copied from input
    HkTransform transform;  // src: GUESS (medium)
    transform.m_rotation[0] = _mm_setzero_ps();
    transform.m_rotation[1] = _mm_setzero_ps();
    transform.m_rotation[2] = _mm_setzero_ps();
    transform.m_translation = *translation;
    *(uint32_t*)&transform.m_rotation[0].m128_f32[0] = 0x3F800000u;
    *(uint32_t*)&transform.m_rotation[1].m128_f32[1] = 0x3F800000u;
    *(uint32_t*)&transform.m_rotation[2].m128_f32[2] = 0x3F800000u;

    alignas(16) char sphere[64];  // src: GUESS (medium)
    hkpSphereShape_ctor(sphere, radius);

    HkpCollidable collidable;  // src: GUESS (medium)
    collidable.m_shape = sphere;
    collidable.m_shapeKey = 0xFFFFFFFFu;
    collidable.m_motion = &transform;
    collidable.m_parent = nullptr;
    collidable.m_ownerOffset = 0;
    collidable.m_broadPhaseId = 0;
    *(uint16_t*)&collidable.m_broadPhaseType = 0x7F00u;
    collidable.m_objectQualityType = 0xFFu;
    collidable.m_collisionFilterInfo = 0;
    hkpCollidable_BoundingVolumeData_ctor(collidable.m_boundingVolumeData);
    collidable.m_allowedPenetrationDepth = kFloat_Neg1;
    collidable.m_forceCollideOntoPpu = 8;
    collidable.m_shapeSizeOnSpu = 0;
    collidable.m_broadPhaseOwnerOffset = (uintptr_t)&collidable - (uintptr_t)&collidable.m_broadPhaseId;
    collidable.m_collisionFilterInfo = collisionFilterInfo;

    // copy the source cast context from self+0xC8, then overlay the per-call fields
    const CastContext* src = (const CastContext*)self->collisionInput;  // src: GUESS (medium)
    CastContext ctx;  // src: GUESS (medium)
    ctx.base = src->base;
    ctx.f78 = nullptr;
    _ReadWriteBarrier();
    ctx.base = src->base;
    ctx.f60 = src->f60;
    ctx.f70 = src->f70;
    ctx.f80 = src->f80;
    ctx.f88 = src->f88;
    ctx.f89 = src->f89;
    ctx.f90 = src->f90;
    ctx.base.f18 = (uint64_t)self->collisionFilter;
    ctx.base.f10 = f10Value;

    hkpWorld_getClosestPoints(self, &collidable, &ctx, collector);

    // release the buffer the cast allocated, if any, back to the per-thread heap
    if (ctx.f78) {
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
        void* heap = tls->heap;  // src: GUESS (medium)
        ((hkMemoryAllocator*)heap)->blockFree(ctx.f78, 0x200u);
    }
}
