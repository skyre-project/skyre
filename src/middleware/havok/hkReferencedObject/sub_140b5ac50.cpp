// name: hkpWorld::shiftBroadPhase  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.400, 2 matched callees agree; declared void hkpWorld::shiftBroadPhase(hkVector4 const &,hkVector4 &,hkpWorld::CachedAabbUpdate))
// sub_140b5ac50 -- Havok physics world broadphase shift (profiler tag "TtBroadphase Shift").
// Reconstructed from the retail asm (1111 bytes):
//  * profiler mark; local hkArray of 16-byte pairs {data=0, size=0, capFlags=0x80000000};
//  * broadphase (+0x88) vfunc +0xb8 (shift, effectiveShiftOut = p3, &pairs) fills the pair array;
//    vfunc +0xc0 (broadphase, (+0xc8)+0x30, (+0xc8)+0x40);
//  * the two 16-byte accumulators +0x3f0 (shift + acc) and +0x400 (acc + shift) get the shift;
//  * critical-section counter +0xf8 ++; sub_140c04200(+0xa0, pairs.data, pairs.size, (+0xd0)?+0x10:0);
//  * if +0x290 is set: its 6 children at +0x30.. are classified by vfunc +0x30: type 0 shifts the
//    vectors at +0xf0 and +0x100, types 1/2 the vector at +0x120;
//  * unless p4: collect all islands (fixed +0x30 if set, active +0x40/+0x48, inactive +0x50/+0x58)
//    into a buffer from the Havok allocator (bufAlloc +0x18), gather every entity (island +0x60/+0x68)
//    whose +0x20 is set into a growable hkArray (sub_140aa3780), pass it to sub_140b67210(+0xc8, ...),
//    free both arrays (allocator +0x20);
//  * counter --; at zero and not blocked (+0x100): pending ops (+0xf0) -> sub_140b5c3e0, then
//    (+0x110 == 1 && +0xf4) -> sub_140b5c400; closing profiler mark; free the pair array.
#include "types/hkpBroadPhaseBorder.h"
#include "types/_hk.h"
#include "types/hkpProcessCollisionInput.h"
#include "types/ahkpWorld.h"
#include <intrin.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_tt_mark_tls_2: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_tt_mark_tls_2 {
    unsigned char _pad_0[0x8];
    void** unk08;  // 08
    unsigned char _pad_10[0x8];
    void** unk18;  // 18
};
}

namespace {
// Struct_140b5ac50_j: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b5ac50_j {
    unsigned char _pad_0[0x20];
    void* shape;  // 20  src: GUESS (low)
};
}

namespace {
// Struct_140b5ac50_c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b5ac50_c {
    unsigned char _pad_0[0xF0];
    float aabbMin;  // F0  src: GUESS (medium)
    unsigned char _pad_F4[0xC];
    float aabbMax;  // 100  src: GUESS (medium)
    unsigned char _pad_104[0x1C];
    float position;  // 120  src: GUESS (low)
};
static_assert(sizeof(Struct_140b5ac50_c) == 0x124, "Struct_140b5ac50_c layout");
}

namespace {
// Struct_140b5ac50_c8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b5ac50_c8 {
    unsigned char _pad_0[0x30];
    unsigned char worldMin[0x10];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char worldMax[0x8];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140b5ac50_c8) == 0x48, "Struct_140b5ac50_c8 layout");
}

namespace {
// Struct_140b5ac50_d0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b5ac50_d0 {
    unsigned char _pad_0[0x10];
    unsigned char pairFilter[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b5ac50_d0) == 0x18, "Struct_140b5ac50_d0 layout");
}

namespace {
// Struct_140b5ac50_island: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b5ac50_island {
    unsigned char _pad_0[0x60];
    void* ent;                        // 60  src: GUESS (low)
    int entityCount;                          // 68  src: GUESS (medium)
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_140b5ac50_island) == 0x70, "Struct_140b5ac50_island layout");
}

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long index);
extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_1419c09c0[];
extern "C" char DAT_1420bce08[];
extern "C" void hkpTypedBroadPhaseDispatcher_addPairs(void* a, void* data, int n, void* t);  // 140c04200
extern "C" char* hkArrayUtil_reserveMore(void* alloc, void* arr, int elemSize);  // 140aa3780
extern "C" void hkpEntityAabbUtil_entityBatchRecalcAabb(hkpProcessCollisionInput* a, void* data, int n);  // 140b67210
extern "C" void hkpWorld_executePendingOperations(void* self);  // 140b5c3e0
extern "C" void hkpWorld_executePendingBodyOperations(void* self);  // 140b5c400

namespace {
struct HkArr {
    void* data;
    int size;
    int capFlags;
};

typedef void (*VShift)(void*, unsigned long long, float*, HkArr*);
typedef void (*VOffs)(void*, char*, char*);
typedef int (*VType)(void*);
typedef void* (*VBufAlloc)(void*, int*);
typedef void (*VBufFree)(void*, void*, int);

__forceinline void tt_mark(const char* name) {
    char* tls = (char*)TlsGetValue(hkMonitorStream_m_instance);
    void** cur = ((Struct_tt_mark_tls_2*)tls)->unk08;
    if (cur < ((Struct_tt_mark_tls_2*)tls)->unk18) {
        cur[0] = (void*)name;
        *(int*)(cur + 1) = __rdtsc();
        ((Struct_tt_mark_tls_2*)tls)->unk08 = cur + 2;
    }
}
}  // namespace

extern "C" void sub_140b5ac50(ahkpWorld* self, clib::hkVector4f* shiftVec /* src: GUESS (medium) */, float* extentDelta /* src: GUESS (medium) */, int recalcIslands /* src: GUESS (medium) */) {
    tt_mark("TtBroadphase Shift");

    HkArr pairs;
    pairs.capFlags = 0x80000000;
    pairs.data = 0;
    pairs.size = 0;
    void* bp = self->broadPhase;
    (*(VShift*)(*(char**)bp + 0xB8))(bp, (unsigned long long)shiftVec, extentDelta, &pairs);
    Struct_140b5ac50_c8* c8 = (Struct_140b5ac50_c8*)*(char**)&self->collisionInput;
    bp = self->broadPhase;
    (*(VOffs*)(*(char**)bp + 0xC0))(bp, (char*)&c8->worldMin, (char*)&c8->worldMax);

    __m128 s = _mm_load_ps(extentDelta);
    _mm_store_ps((float*)&self->broadPhaseExtents[0], _mm_add_ps(s, _mm_load_ps((float*)&self->broadPhaseExtents[0])));
    _mm_store_ps(&self->broadPhaseExtents[1].x, _mm_add_ps(_mm_load_ps(&self->broadPhaseExtents[1].x), _mm_load_ps(extentDelta)));
    ++self->criticalOperationsLockCount;

    Struct_140b5ac50_d0* d0 = (Struct_140b5ac50_d0*)*(char**)&self->collisionFilter;
    char* d0b;
    if (d0)
        d0b = (char*)&d0->pairFilter;
    else
        d0b = 0;
    hkpTypedBroadPhaseDispatcher_addPairs(self->broadPhaseDispatcher, pairs.data, pairs.size, d0b);

    char* ph = (char*)self->broadPhaseBorder;
    if (ph) {
        for (long long i = 0; i < 6; ++i) {
            Struct_140b5ac50_c* c = (Struct_140b5ac50_c*)((char**)&((hkpBroadPhaseBorder*)ph)->phantoms[0])[i];
            int t = (*(VType*)(*(char**)c + 0x30))(c);
            if (t != 0) {
                if ((unsigned)(t - 1) <= 1)
                    _mm_store_ps(&c->position, _mm_add_ps(_mm_load_ps(extentDelta), _mm_load_ps(&c->position)));
            } else {
                _mm_store_ps(&c->aabbMin, _mm_add_ps(_mm_load_ps(&c->aabbMin), _mm_load_ps(extentDelta)));
                _mm_store_ps(&c->aabbMax, _mm_add_ps(_mm_load_ps(&c->aabbMax), _mm_load_ps(extentDelta)));
            }
        }
    }

    if (recalcIslands == 0) {
        char* fixedIsland = (char*)self->fixedIsland;
        int n = self->activeSimulationIslands.size + 1 + self->inactiveSimulationIslands.size;
        HkArr ents;
        ents.data = 0;
        ents.size = 0;
        ents.capFlags = 0x80000000;
        char** isl;
        int got;
        if (n == 0) {
            isl = 0;
            got = 0;
        } else {
            int bytes = n * 8;
            isl = (char**)(*(VBufAlloc*)(*(char**)hkContainerHeapAllocator_s_alloc + 0x18))(hkContainerHeapAllocator_s_alloc, &bytes);
            got = bytes / 8;
        }
        char** islBase = isl;
        int islCap = got ? got : (int)0x80000000;
        long long k = fixedIsland != 0;
        char** src = fixedIsland ? &fixedIsland : 0;
        if (k > 0) memcpy(isl, src, k * 8);
        long long na = self->activeSimulationIslands.size;
        char** act = (char**)self->activeSimulationIslands.data;
        for (long long i = 0; i < na; ++i) isl[k + i] = act[i];
        long long ni = self->inactiveSimulationIslands.size;
        char** ina = (char**)self->inactiveSimulationIslands.data;
        for (long long i = 0; i < ni; ++i) isl[k + self->activeSimulationIslands.size + i] = ina[i];

        for (int i = 0; i < n; ++i) {
            Struct_140b5ac50_island* island = (Struct_140b5ac50_island*)isl[i];
            for (int j = 0; j < island->entityCount; ++j) {
                char** ent = (char**)island->ent;
                if (((Struct_140b5ac50_j*)ent[j])->shape != 0) {
                    if (ents.size == (ents.capFlags & 0x3FFFFFFF)) hkArrayUtil_reserveMore(hkContainerHeapAllocator_s_alloc, &ents, 8);
                    ((char**)ents.data)[ents.size] = ent[j];
                    ++ents.size;
                }
            }
        }
        hkpEntityAabbUtil_entityBatchRecalcAabb(self->collisionInput, ents.data, ents.size);
        if (islCap >= 0)
            (*(VBufFree*)(*(char**)hkContainerHeapAllocator_s_alloc + 0x20))(hkContainerHeapAllocator_s_alloc, islBase, (islCap & 0x3FFFFFFF) * 8);
        ents.size = 0;
        if (ents.capFlags >= 0)
            (*(VBufFree*)(*(char**)hkContainerHeapAllocator_s_alloc + 0x20))(hkContainerHeapAllocator_s_alloc, ents.data, (ents.capFlags & 0x3FFFFFFF) * 8);
    }

    if (--self->criticalOperationsLockCount == 0 && *(char*)&self->blockExecutingPendingOperations == 0) {
        if (self->pendingOperationsCount != 0) hkpWorld_executePendingOperations(self);
        if (self->pendingOperationQueueCount == 1 && self->pendingBodyOperationsCount != 0) hkpWorld_executePendingBodyOperations(self);
    }

    tt_mark(str_Et);
    pairs.size = 0;
    if (pairs.capFlags >= 0)
        (*(VBufFree*)(*(char**)hkContainerHeapAllocator_s_alloc + 0x20))(hkContainerHeapAllocator_s_alloc, pairs.data, (pairs.capFlags & 0x3FFFFFFF) * 16);
}
