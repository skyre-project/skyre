// name: bhkWorld::SethkOrigin  // src: LE_MAP (?SethkOrigin@bhkWorld@@QAEXABVhkVector4@@@Z, matched by call graph: the one unmatched caller of a matched callee)
// sub_1410493b0: Havok world origin shift and entity/phantom AABB overlap update
#include "types/ahkpWorld.h"
#include "types/hkpShapePhantom.h"
#include "types/hkpShape.h"
#include "types/hkpEntity.h"
#include "types/hkMemoryAllocator.h"
#include "types/bhkWorld.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410493b0_LifoArray_DAT_1420bce08: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410493b0_LifoArray_DAT_1420bce08 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20
};
static_assert(sizeof(Struct_1410493b0_LifoArray_DAT_1420bce08) == 0x28, "Struct_1410493b0_LifoArray_DAT_1420bce08 layout");
}

namespace {
// Struct_1410493b0_ph: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410493b0_ph {
    unsigned char _pad_0[0x20];
    unsigned char collidable[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410493b0_ph) == 0x28, "Struct_1410493b0_ph layout");
}

namespace {
// Struct_1410493b0_world_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410493b0_world_2 {
    unsigned char _pad_0[0x400];
    unsigned char extentsMax[0x8];  // 400  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410493b0_world_2) == 0x408, "Struct_1410493b0_world_2 layout");
}

namespace {
// Struct_1410493b0_ent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410493b0_ent {
    unsigned char _pad_0[0x20];
    void* shape;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410493b0_ent) == 0x28, "Struct_1410493b0_ent layout");
}

// Opaque_1410493b0_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410493b0_arg2;

// Opaque_1410493b0_entPush: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410493b0_entPush;

// Opaque_1410493b0_phPush: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410493b0_phPush;

// Opaque_1410493b0_srcPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410493b0_srcPtr;

namespace {
// Struct_1410493b0_ent3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410493b0_ent3 {
    unsigned char _pad_0[0x20];
    void* coll;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1410493b0_ent3) == 0x28, "Struct_1410493b0_ent3 layout");
}

namespace {
// Struct_1410493b0_isl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410493b0_isl {
    unsigned char _pad_0[0x60];
    void* entities;                        // 60  src: GUESS (medium)
    int numEnts;                          // 68  src: GUESS (low)
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_1410493b0_isl) == 0x70, "Struct_1410493b0_isl layout");
}

namespace {
// Struct_1410493b0_ph2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410493b0_ph2 {
    unsigned char _pad_0[0x20];
    void* coll;  // 20  src: GUESS (low)
    unsigned char _pad_28[0x8];
    void* transform;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410493b0_ph2) == 0x38, "Struct_1410493b0_ph2 layout");
}

namespace {
// Struct_1410493b0_world: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkpWorld at the same offsets
struct Struct_1410493b0_world {
    unsigned char _pad_0[0x30];
    void* fixedIsland;  // 30
    unsigned char _pad_38[0x8];
    void* activeSimulationIslands;                        // 40
    int numActive;                          // 48  src: GUESS (low)
    unsigned char _pad_4C[0x4];
    void* inactiveSimulationIslands;                        // 50
    int numInactive;                          // 58  src: GUESS (low)
    unsigned char _pad_5C[0x13C];
    void* phantoms;                       // 198
    int numPhantoms;                         // 1A0  src: GUESS (low)
    unsigned char _pad_1A4[0x4];
    unsigned char _pad_1A8[0x248];
    unsigned char extentsMin[0x10];  // 3F0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410493b0_world) == 0x400, "Struct_1410493b0_world layout");
}

namespace {

struct Lifo {
    void* vftable;
    void* unk08;
    int slabSize;
    int pad14;
    char* cur;
    char* end;
    char* firstNonLifo;
};

struct ArrData {
    void** data;
    int size;
    int capacityAndFlags;
    void* initialBuf;
    int initialCap;
    int pad1C;
};

}  // namespace

extern "C" __m128 DAT_141a7d490;
extern "C" void** DAT_1420bce08;
extern "C" unsigned char DAT_1420d18d0;
extern "C" unsigned int DAT_14325a844;

extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void* hkLifoAllocator_slowBlockFree(Lifo* self, void* p, int n);  // 140aa3430
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" void hkpWorld_addEntityBatch(char* w, long long* ents, int n, int mode);  // 140b54e20
extern "C" void hkpWorld_removeEntityBatch(char* self, void** ents, int n);  // 140b55500
extern "C" void hkpWorld_addPhantomBatch(char* self, char* arr, unsigned n);  // 140b56160
extern "C" void hkpWorld_removePhantomBatch(char* self, long long* ents, unsigned n);  // 140b56780
extern "C" void hkpWorld_shiftBroadPhase(char* self, unsigned long long shiftVec, float* extentDelta, int recalcIslands);  // 140b5ac50
extern "C" void BSReadWriteLock_LockForWrite(volatile unsigned long* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(char* lock);  // 140ce3520
extern "C" void* crt_memcpy(void* dst, const void* src, size_t n);  // 1415a97ec

namespace {

struct WorldLockGuard {
    char* obj;
    int flag;

    __forceinline WorldLockGuard(char* parent) : obj(nullptr), flag(1) {
        char* p = ((char*(__fastcall*)(char*))(*(const bhkWorld_vtbl**)parent)->GetWorld2)(parent);  // class: GUESS (confidence: medium) (read, not recorded)
        obj = p;
        if (p) {
            char* lockObj = (char*)((ahkpWorld*)p)->userData;
            if (lockObj && bUseWorldLock_HAVOK) {
                BSReadWriteLock_LockForWrite((volatile unsigned long*)&((bhkWorld*)lockObj)->worldLock._writerThread);
            }
        }
    }

    __forceinline ~WorldLockGuard() {
        if (obj) {
            char* lockObj = (char*)((ahkpWorld*)obj)->userData;
            if (lockObj && bUseWorldLock_HAVOK) {
                BSReadWriteLock_UnlockForWrite((char*)&((bhkWorld*)lockObj)->worldLock._writerThread);
            }
        }
    }
};

struct LifoArray {
    ArrData d;

    __forceinline LifoArray(int count) {
        d.data = nullptr;
        d.size = 0;
        d.capacityAndFlags = 0x80000000;
        d.initialCap = count;
        void** mem = nullptr;
        if (count) {
            Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            int aligned = (count * 8 + 0x7F) & ~0x7F;
            char* cur = lifo->cur;
            char* next = cur + aligned;
            if (aligned <= lifo->slabSize && (uintptr_t)next <= (uintptr_t)lifo->end) {
                lifo->cur = next;
                mem = (void**)cur;
                d.data = mem;
            } else {
                mem = (void**)hkLifoAllocator_allocateFromNewSlab(lifo, aligned);
                d.data = mem;
            }
        } else {
            d.data = nullptr;
        }
        d.capacityAndFlags = count | 0x80000000;
        d.initialBuf = mem;
    }

    __forceinline LifoArray() {
        d.data = nullptr;
        d.size = 0;
        d.capacityAndFlags = 0x80000000;
        d.initialCap = 0x32;
        Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        char* cur = lifo->cur;
        char* next = cur + 0x200;
        if (lifo->slabSize >= 0x200 && (uintptr_t)next <= (uintptr_t)lifo->end) {
            lifo->cur = next;
        } else {
            cur = (char*)hkLifoAllocator_allocateFromNewSlab(lifo, 0x200);
        }
        d.data = (void**)cur;
        d.capacityAndFlags = 0x80000032;
        d.initialBuf = cur;
    }

    __forceinline ~LifoArray() {
        int sz = d.size;
        char* initBuf = (char*)d.initialBuf;
        if (initBuf == (char*)d.data) {
            sz = 0;
        }
        d.size = sz;
        int initCap = d.initialCap;
        Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int aligned = (initCap * 8 + 0x7F) & ~0x7F;
        int rounded = (aligned + 0xF) & ~0xF;
        if (aligned <= lifo->slabSize && initBuf + rounded == lifo->cur && lifo->firstNonLifo != initBuf) {
            lifo->cur = initBuf;
        } else {
            hkLifoAllocator_slowBlockFree(lifo, initBuf, rounded);
        }
        d.size = 0;
        int cap = d.capacityAndFlags;
        if (cap >= 0) {
            int byteSize = (cap & 0x3FFFFFFF) * 8;
            ((void(__fastcall*)(void***, void*, int))((const hkMemoryAllocator_vtbl*)hkContainerHeapAllocator_s_alloc)->bufFree)(&hkContainerHeapAllocator_s_alloc, d.data, byteSize);  // class: GUESS (confidence: medium) (read, not recorded)
        }
        d.data = nullptr;
        d.capacityAndFlags = 0x80000000;
    }

    __forceinline void push_back(void* val) {
        if (d.size == (d.capacityAndFlags & 0x3FFFFFFF)) {
            hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, &d, 8);
        }
        d.data[d.size] = val;
        d.size++;
    }
};

}  // namespace

// Shifts the world origin by newOrigin and refreshes entity/phantom AABB overlap lists.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1410493b0(__m128* self /* src: GUESS (high) */, __m128* arOrigin /* name src: FO4_PDB */) {
    __m128 delta = _mm_sub_ps(*arOrigin, self[0xC5B]);
    __m128 outShift = delta;

    Struct_1410493b0_world* world = (Struct_1410493b0_world*)((char*(__fastcall*)(__m128*))((const bhkWorld_vtbl*)(self->m128_u64[0]))->GetWorld1)(self);  // class: GUESS (confidence: medium) (read, not recorded)
    if (world) {
        WorldLockGuard lockGuard((char*)self);

        void* first = world->fixedIsland;
        int totalIslands = world->numActive + 1 + world->numInactive;

        LifoArray islands(totalIslands);
        int curCap = islands.d.capacityAndFlags & 0x3FFFFFFF;
        if (curCap < totalIslands) {
            int doubleCap = curCap * 2;
            int reqCap = totalIslands < doubleCap ? doubleCap : totalIslands;
            hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, &islands.d, reqCap, 8);
        }
        islands.d.size = totalIslands;

        Opaque_1410493b0_srcPtr* srcPtr = (Opaque_1410493b0_srcPtr*)(first ? &first : nullptr);
        size_t hasFirst = first ? 1 : 0;
        if (hasFirst) {
            crt_memcpy(islands.d.data, srcPtr, hasFirst * 8);
        }

        int numActive = world->numActive;
        void** activeArr = (void**)world->activeSimulationIslands;
        if (numActive > 0) {
            for (intptr_t i = 0; i < numActive; ++i) {
                islands.d.data[i + hasFirst] = activeArr[i];
            }
            numActive = world->numActive;
        }

        void** inactiveArr = (void**)world->inactiveSimulationIslands;
        intptr_t numInactive = world->numInactive;
        if (numInactive > 0) {
            for (intptr_t j = 0; j < numInactive; ++j) {
                islands.d.data[j + numActive + hasFirst] = inactiveArr[j];
            }
        }

        __m128 worldMin = (*(__m128*)&world->extentsMin);
        __m128 worldMax = *(__m128*)((Struct_1410493b0_world_2*)world)->extentsMax;

        LifoArray outEntities;
        int islandCount = islands.d.size;
        for (int i = 0; i < islandCount; ++i) {
            Struct_1410493b0_isl* isl = (Struct_1410493b0_isl*)islands.d.data[i];
            int numEnts = isl->numEnts;
            for (int j = 0; j < numEnts; ++j) {
                Struct_1410493b0_ent* ent = (Struct_1410493b0_ent*)((char**)isl->entities)[j];
                if ((&ent->shape) != nullptr && ent->shape != nullptr) {
                    if (((void*(__fastcall*)(char*))(*(const hkpEntity_vtbl**)ent)->getMotionState)((char*)ent) != nullptr) {  // class: GUESS (confidence: medium) (read, not recorded)
                        char* ent2 = ((char**)isl->entities)[j];
                        Opaque_1410493b0_arg2* motion = (Opaque_1410493b0_arg2*)((void*(__fastcall*)(char*))(*(const hkpEntity_vtbl**)ent2)->getMotionState)(ent2);  // class: GUESS (confidence: medium) (read, not recorded)
                        Struct_1410493b0_ent3* ent3 = (Struct_1410493b0_ent3*)((char**)isl->entities)[j];
                        void* coll = ent3->coll;
                        __m128 aabb[2];
                        ((void(__fastcall*)(void*, void*, float, __m128*))(*(const hkpShape_vtbl**)coll)->getAabbImpl)(coll, motion, 0.0f, aabb);  // class: GUESS (confidence: medium) (read, not recorded)

                        __m128 cmpMin = _mm_cmple_ps(worldMin, aabb[0]);
                        __m128 cmpMax = _mm_cmple_ps(aabb[1], worldMax);
                        if ((_mm_movemask_ps(_mm_and_ps(cmpMax, cmpMin)) & 7) != 7) {
                            Opaque_1410493b0_entPush* entPush = (Opaque_1410493b0_entPush*)((void**)isl->entities)[j];
                            outEntities.push_back(entPush);
                        }
                    }
                }
            }
        }

        LifoArray outPhantoms;
        int numPhantoms = world->numPhantoms;
        for (int i = 0; i < numPhantoms; ++i) {
            Struct_1410493b0_ph* ph = (Struct_1410493b0_ph*)((char**)world->phantoms)[i];
            if ((&ph->collidable) != nullptr) {
                int type = ((int(__fastcall*)(char*))(*(const hkpShapePhantom_vtbl**)ph)->getType)((char*)ph);  // class: GUESS (confidence: medium) (read, not recorded)
                char** phArr = (char**)world->phantoms;
                __m128 aabb[2];
                if (type == 0) {
                    __m128* phVec = (__m128*)phArr[i];
                    __m128 bmin = phVec[0xF];
                    aabb[0] = bmin;
                    __m128 tol = _mm_shuffle_ps(kVec4_10, kVec4_10, 0);
                    aabb[1] = _mm_add_ps(phVec[0x10], tol);
                    aabb[0] = _mm_sub_ps(bmin, tol);
                } else {
                    Struct_1410493b0_ph2* phantom = (Struct_1410493b0_ph2*)phArr[i];
                    void* coll = phantom->coll;
                    if (coll) {
                        ((void(__fastcall*)(void*, void*, float, __m128*))(*(const hkpShape_vtbl**)coll)->getAabbImpl)(coll, phantom->transform, 0.0f, aabb);  // class: GUESS (confidence: medium) (read, not recorded)
                    }
                }

                __m128 cmpMin = _mm_cmple_ps(worldMin, aabb[0]);
                __m128 cmpMax = _mm_cmple_ps(aabb[1], worldMax);
                if ((_mm_movemask_ps(_mm_and_ps(cmpMax, cmpMin)) & 7) != 7) {
                    Opaque_1410493b0_phPush* phPush = (Opaque_1410493b0_phPush*)((void**)world->phantoms)[i];
                    outPhantoms.push_back(phPush);
                }
            }
        }

        hkpWorld_shiftBroadPhase((char*)world, (unsigned long long)&delta, (float*)&outShift, 0);

        if (outEntities.d.size > 0) {
            hkpWorld_removeEntityBatch((char*)world, outEntities.d.data, outEntities.d.size);
            hkpWorld_addEntityBatch((char*)world, (long long*)outEntities.d.data, outEntities.d.size, 1);
        }

        if (outPhantoms.d.size > 0) {
            hkpWorld_removePhantomBatch((char*)world, (long long*)outPhantoms.d.data, outPhantoms.d.size);
            hkpWorld_addPhantomBatch((char*)world, (char*)outPhantoms.d.data, outPhantoms.d.size);
        }
    }

    self[0xC5B] = _mm_add_ps(outShift, self[0xC5B]);
}
