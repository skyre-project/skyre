// name: hkpBroadPhaseBorder::hkpBroadPhaseBorder  // src: EXE (constructor, RTTI: sets the vtable of hkpBroadPhaseBorder and the reference count)
// sub_140b7c550: hkpBroadPhaseBorder::hkpBroadPhaseBorder
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkReferencedObject.h"
#include "types/hkpWorldObject.h"
#include "types/hkpBroadPhaseBorder.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b7c550_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b7c550_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
};
static_assert(sizeof(Struct_140b7c550_a1) == 0x28, "Struct_140b7c550_a1 layout");
}

namespace {
// Struct_140b7c550_m0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b7c550_m0 {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
};
static_assert(sizeof(Struct_140b7c550_m0) == 0xA, "Struct_140b7c550_m0 layout");
}

namespace {
// Struct_140b7c550_m1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b7c550_m1 {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
};
static_assert(sizeof(Struct_140b7c550_m1) == 0xA, "Struct_140b7c550_m1 layout");
}

namespace {
// Struct_140b7c550_m2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b7c550_m2 {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
};
static_assert(sizeof(Struct_140b7c550_m2) == 0xA, "Struct_140b7c550_m2 layout");
}

namespace {
// Struct_140b7c550_m3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b7c550_m3 {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
};
static_assert(sizeof(Struct_140b7c550_m3) == 0xA, "Struct_140b7c550_m3 layout");
}

namespace {
// Struct_140b7c550_m4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b7c550_m4 {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
};
static_assert(sizeof(Struct_140b7c550_m4) == 0xA, "Struct_140b7c550_m4 layout");
}

namespace {
// Struct_140b7c550_m5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b7c550_m5 {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
};
static_assert(sizeof(Struct_140b7c550_m5) == 0xA, "Struct_140b7c550_m5 layout");
}

extern "C" char vtbl_1419f5f60[];
extern "C" char vtbl_1419f5f90[];
extern "C" char vtbl_1419f5fb0[];
extern "C" char vtbl_1419f5fd0[];
extern "C" unsigned int DAT_14325a844;

extern "C" void* hkpAabbPhantom_ctor_4e380(char* self, const float* aabb, int v);  // 140b4e380
extern "C" char* hkpWorld_AddPhantom(char* self, hkpWorldObject* ent);  // 140b56040
extern "C" void hkpWorld_addWorldPostSimulationListener(char* self, void* v);  // 140b59140
extern "C" void hkpWorld_addWorldDeletionListener(char* self, void* v);  // 140b59500
extern "C" void hkpPhantom_addPhantomOverlapListener(char* s, long long v);  // 140b6f6b0

namespace {
struct hkAabb {
    __m128 m_min;
    __m128 m_max;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkpBroadPhaseBorder* sub_140b7c550(hkpBroadPhaseBorder* a1, char* a2, int a3, char a4) {
    (*(void**)a1) = vtbl_1419f5f60;
    ((Struct_140b7c550_a1*)a1)->unk10 = vtbl_1419f5f90;
    ((Struct_140b7c550_a1*)a1)->unk18 = vtbl_1419f5fb0;
    ((Struct_140b7c550_a1*)a1)->unk20 = vtbl_1419f5fd0;
    *(unsigned int*)&a1->memSizeAndFlags = 0x1FFFF;
    a1->entitiesExitingBroadPhase.data = nullptr;
    a1->entitiesExitingBroadPhase.size = 0;
    a1->entitiesExitingBroadPhase.capacityAndFlags = 0x80000000u;
    *(char**)&a1->world = a2;
    a1->type = a3;
    *(char*)&a1->postponeAndSortCallbacks = a4;

    a1->AddReference();
    hkpWorld_addWorldDeletionListener((char*)a1->world, &((Struct_140b7c550_a1*)a1)->unk10);
    hkpWorld_addWorldPostSimulationListener((char*)a1->world, &((Struct_140b7c550_a1*)a1)->unk20);

    const __m128* world = (const __m128*)a1->world;
    __m128 maxP = world[0x40];
    __m128 minP = world[0x3F];

    __m128 minY = _mm_shuffle_ps(minP, minP, 0x55);
    __m128 minZ = _mm_shuffle_ps(minP, minP, 0xAA);
    __m128 maxY = _mm_shuffle_ps(maxP, maxP, 0x55);
    __m128 maxZ = _mm_shuffle_ps(maxP, maxP, 0xAA);

    hkAabb aabb;
    aabb.m_min = _mm_unpacklo_ps(_mm_unpacklo_ps(maxP, minZ), _mm_unpacklo_ps(minY, _mm_setzero_ps()));
    __m128 maxAll = _mm_unpacklo_ps(_mm_unpacklo_ps(maxP, maxZ), _mm_unpacklo_ps(maxY, _mm_setzero_ps()));
    aabb.m_max = maxAll;

    hkMemoryRouter* tls0 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    Struct_140b7c550_m0* m0 = (Struct_140b7c550_m0*)(char*)tls0->heap->blockAlloc(0x130);
    m0->unk08 = 0x130;
    hkpWorldObject* p0 = (hkpWorldObject*)hkpAabbPhantom_ctor_4e380((char*)m0, (const float*)&aabb, 0);
    p0->collidable.broadPhaseHandle.type = 3;
    hkpPhantom_addPhantomOverlapListener((char*)p0, (long long)(&((Struct_140b7c550_a1*)a1)->unk18));
    *(char**)&a1->phantoms[0] = (char*)p0;
    hkpWorld_AddPhantom(a2, p0);

    __m128 minAll = _mm_unpacklo_ps(_mm_unpacklo_ps(minP, minZ), _mm_unpacklo_ps(minY, _mm_setzero_ps()));
    aabb.m_max = _mm_unpacklo_ps(_mm_unpacklo_ps(minP, maxZ), _mm_unpacklo_ps(maxY, _mm_setzero_ps()));
    aabb.m_min = minAll;

    hkMemoryRouter* tls1 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    Struct_140b7c550_m1* m1 = (Struct_140b7c550_m1*)(char*)tls1->heap->blockAlloc(0x130);
    m1->unk08 = 0x130;
    hkpWorldObject* p1 = (hkpWorldObject*)hkpAabbPhantom_ctor_4e380((char*)m1, (const float*)&aabb, 0);
    p1->collidable.broadPhaseHandle.type = 3;
    hkpPhantom_addPhantomOverlapListener((char*)p1, (long long)(&((Struct_140b7c550_a1*)a1)->unk18));
    *(char**)&a1->phantoms[1] = (char*)p1;
    hkpWorld_AddPhantom(a2, p1);

    aabb.m_max = maxAll;
    aabb.m_min = _mm_unpacklo_ps(_mm_unpacklo_ps(minP, minZ), _mm_unpacklo_ps(maxY, _mm_setzero_ps()));

    hkMemoryRouter* tls2 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    Struct_140b7c550_m2* m2 = (Struct_140b7c550_m2*)(char*)tls2->heap->blockAlloc(0x130);
    m2->unk08 = 0x130;
    hkpWorldObject* p2 = (hkpWorldObject*)hkpAabbPhantom_ctor_4e380((char*)m2, (const float*)&aabb, 0);
    p2->collidable.broadPhaseHandle.type = 3;
    hkpPhantom_addPhantomOverlapListener((char*)p2, (long long)(&((Struct_140b7c550_a1*)a1)->unk18));
    *(char**)&a1->phantoms[2] = (char*)p2;
    hkpWorld_AddPhantom(a2, p2);

    aabb.m_min = minAll;
    aabb.m_max = _mm_unpacklo_ps(_mm_unpacklo_ps(maxP, maxZ), _mm_unpacklo_ps(minY, _mm_setzero_ps()));

    hkMemoryRouter* tls3 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    Struct_140b7c550_m3* m3 = (Struct_140b7c550_m3*)(char*)tls3->heap->blockAlloc(0x130);
    m3->unk08 = 0x130;
    hkpWorldObject* ent = (hkpWorldObject*)hkpAabbPhantom_ctor_4e380((char*)m3, (const float*)&aabb, 0);
    ent->collidable.broadPhaseHandle.type = 3;
    hkpPhantom_addPhantomOverlapListener((char*)ent, (long long)(&((Struct_140b7c550_a1*)a1)->unk18));
    *(char**)&a1->phantoms[3] = (char*)ent;
    hkpWorld_AddPhantom(a2, ent);

    aabb.m_max = maxAll;
    aabb.m_min = _mm_unpacklo_ps(_mm_unpacklo_ps(minP, maxZ), _mm_unpacklo_ps(minY, _mm_setzero_ps()));

    hkMemoryRouter* tls4 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    Struct_140b7c550_m4* m4 = (Struct_140b7c550_m4*)(char*)tls4->heap->blockAlloc(0x130);
    m4->unk08 = 0x130;
    hkpWorldObject* p4 = (hkpWorldObject*)hkpAabbPhantom_ctor_4e380((char*)m4, (const float*)&aabb, 0);
    p4->collidable.broadPhaseHandle.type = 3;
    hkpPhantom_addPhantomOverlapListener((char*)p4, (long long)(&((Struct_140b7c550_a1*)a1)->unk18));
    *(char**)&a1->phantoms[4] = (char*)p4;
    hkpWorld_AddPhantom(a2, p4);

    aabb.m_min = minAll;
    aabb.m_max = _mm_unpacklo_ps(_mm_unpacklo_ps(maxP, minZ), _mm_unpacklo_ps(maxY, _mm_setzero_ps()));

    hkMemoryRouter* tls5 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    Struct_140b7c550_m5* m5 = (Struct_140b7c550_m5*)(char*)tls5->heap->blockAlloc(0x130);
    m5->unk08 = 0x130;
    hkpWorldObject* p5 = (hkpWorldObject*)hkpAabbPhantom_ctor_4e380((char*)m5, (const float*)&aabb, 0);
    p5->collidable.broadPhaseHandle.type = 3;
    hkpPhantom_addPhantomOverlapListener((char*)p5, (long long)(&((Struct_140b7c550_a1*)a1)->unk18));
    *(char**)&a1->phantoms[5] = (char*)p5;
    hkpWorld_AddPhantom(a2, p5);

    return a1;
}
