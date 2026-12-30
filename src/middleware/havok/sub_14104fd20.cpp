// name: bhkWorld::RemoveEntities  // src: GUESS (confidence: medium) (under allocation tag 0x33 takes a batch of entities out of the Havok world, activates what touched them and drops the references)
// sub_14104fd20: batch-removes entities from Havok world, filters active motions via hkLocalArray, and releases entity refs
#include "types/hkpWorld.h"
#include "types/bhkSerializable.h"
#include "types/hkpEntity.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

// hkpEntity in sub_14104fd20: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_14104fd20_ent: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14104fd20_ent {
    unsigned char _pad_0[0x10];
    char* world;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14104fd20_ent) == 0x18, "Struct_14104fd20_ent layout");
}

namespace {
// Struct_14104fd20_coll: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14104fd20_coll {
    unsigned char _pad_0[0x20];
    signed char ownerOffset;  // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
    unsigned char ownerType;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14104fd20_coll) == 0x29, "Struct_14104fd20_coll layout");
}

namespace {
// Struct_14104fd20_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14104fd20_node {
    unsigned char _pad_0[0x18];
    char* rigidBodyWrapper;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_14104fd20_node) == 0x20, "Struct_14104fd20_node layout");
}

namespace {
// Struct_14104fd20_rb: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14104fd20_rb {
    unsigned char _pad_0[0x160];
    unsigned char motionType;  // 160  src: GUESS (medium)
};
static_assert(sizeof(Struct_14104fd20_rb) == 0x161, "Struct_14104fd20_rb layout");
}

namespace {
// Struct_14104fd20_motion: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14104fd20_motion {
    unsigned char _pad_0[0x10];
    void* body;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
    unsigned short flags;  // 20  src: GUESS (medium)
    unsigned char _pad_22[0x6];
};
static_assert(sizeof(Struct_14104fd20_motion) == 0x28, "Struct_14104fd20_motion layout");
}

struct RefObj;
struct Lifo {
    void* m_unk0;
    void* m_unk8;
    int m_slabSize;
    int m_pad14;
    void* m_cur;
    void* m_end;
    void* m_firstNonLifo;
};
struct ArrData {
    char** m_data;
    int m_size;
    int m_capacityAndFlags;
};

extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Lifo* self, void* p, int n0);  // 140aa3430
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" void hkpEntity_Activate(char* self);  // 140b4aff0
extern "C" void hkpWorld_addEntityBatch(hkpWorld* w, long long* ents, int n, int mode);  // 140b54e20
extern "C" void hkpWorld_findInitialContactPoints(hkpWorld* self, void* p2, void* p3);  // 140b57f70
extern "C" bool IsDynamicMotionType(int* pVal);  // 14105a590

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" unsigned int DAT_14325a844;
extern "C" void** DAT_1420bce08;
extern "C" unsigned char DAT_1420d17f8;
extern "C" __m128 DAT_1419ba670;
extern "C" __m128 DAT_1417f3db0;
extern "C" __m128 DAT_1417f4250;

namespace {

struct TagScope {
    unsigned int* slot;
    unsigned int old;
    __forceinline TagScope(unsigned int tag) {
        unsigned int* p = &core1_tlsAllocTag;
        slot = p;
        old = *p;
        *p = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

struct HkArrayBase : ArrData {
    __forceinline HkArrayBase() {
        m_data = nullptr;
        m_size = 0;
        m_capacityAndFlags = 0x80000000;
    }
    __forceinline ~HkArrayBase() {
        m_size = 0;
        if (m_capacityAndFlags >= 0) {
            int cap = (m_capacityAndFlags & 0x3fffffff) * 8;
            (*(void (**)(void***, void*, int))((char*)hkContainerHeapAllocator_s_alloc + 0x20))(&hkContainerHeapAllocator_s_alloc, m_data, cap);
        }
    }
};

struct HkLocalArray : HkArrayBase {
    char** m_localMemory;
    int m_initialCapacity;

    __forceinline HkLocalArray(int capacity) : HkArrayBase() {
        m_initialCapacity = capacity;
        char** p = nullptr;
        if (capacity) {
            Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            int alignedSize = (capacity * 8 + 0x7f) & ~0x7f;
            p = (char**)lifo->m_cur;
            char* next = (char*)p + alignedSize;
            if (alignedSize > lifo->m_slabSize || (uintptr_t)next > (uintptr_t)lifo->m_end) {
                p = (char**)hkLifoAllocator_allocateFromNewSlab(lifo, alignedSize);
            } else {
                lifo->m_cur = next;
            }
        }
        m_data = p;
        m_capacityAndFlags = capacity | 0x80000000;
        m_localMemory = p;
    }

    __forceinline ~HkLocalArray() {
        char** localMem = m_localMemory;
        if (localMem == m_data) {
            m_size = 0;
        }
        int initCap = m_initialCapacity;
        Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int alignedSize = (initCap * 8 + 0x7f) & ~0x7f;
        int stepSize = (alignedSize + 0xf) & ~0xf;
        if (alignedSize > lifo->m_slabSize || (char*)localMem + stepSize != (char*)lifo->m_cur || lifo->m_firstNonLifo == localMem) {
            hkLifoAllocator_slowBlockFree(lifo, localMem, stepSize);
        } else {
            lifo->m_cur = localMem;
        }
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14104fd20(bhkSerializable* serialObj /* src: GUESS (medium) */, char** entries /* src: GUESS (medium) */, int entryCount /* src: GUESS (medium) */) {
    TagScope tag(0x33);
    hkpWorld* world = serialObj->GetWorld1();
    if (!world) {
        return;
    }

    int validCount = entryCount;
    intptr_t endIdx = entryCount;
    if (entryCount > 0) {
        intptr_t i = 0;
        char** backPtr = &entries[endIdx - 1];
        while (endIdx > 0) {
            Struct_14104fd20_ent* ent = (Struct_14104fd20_ent*)entries[i];
            if (ent->world == (char*)world) {
                entries[i] = *backPtr;
                *backPtr = (char*)ent;
                --validCount;
                --endIdx;
                --backPtr;
            } else {
                ++i;
            }
            if (i >= endIdx) {
                break;
            }
        }
    }

    if (validCount > 0) {
        hkpWorld_addEntityBatch(world, (long long*)entries, validCount, 0);
    }

    {
        HkLocalArray localArr(entryCount);
        if (entryCount) {
            char** cur = entries;
            intptr_t rem = entryCount;
            do {
                char* ent = *cur;
                Struct_14104fd20_coll* coll = (Struct_14104fd20_coll*)(ent + 0x20);
                Struct_14104fd20_node* node;
                Struct_14104fd20_motion* motion;
                if (coll->ownerType == 1 &&
                    (node = (Struct_14104fd20_node*)((char*)coll + coll->ownerOffset)) != nullptr &&
                    (motion = (Struct_14104fd20_motion*)node->rigidBodyWrapper) != nullptr) {
                    Struct_14104fd20_rb* rb = (Struct_14104fd20_rb*)motion->body;
                    int val;
                    if (rb) {
                        val = rb->motionType;
                    } else {
                        val = 5;
                    }
                    if (IsDynamicMotionType(&val)) {
                        if (localArr.m_size == (localArr.m_capacityAndFlags & 0x3fffffff)) {
                            hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, &localArr, 8);
                        }
                        localArr.m_data[localArr.m_size] = *cur;
                        ++localArr.m_size;
                    }
                    motion->flags &= 0xffefu;
                    hkpEntity* body = (hkpEntity*)motion->body;
                    const __m128* linVelRef = body ? (const __m128*)&body->motion.linearVelocity : &kVec4_Zero_copy2;
                    __m128 diff1 = _mm_and_ps(_mm_sub_ps(_mm_loadu_ps((const float*)linVelRef), kVec4_Zero_copy2), kMask_AllA_copy2);
                    if ((_mm_movemask_ps(_mm_cmple_ps(diff1, kVec4_0p001)) & 7) == 7) {
                        const __m128* angVelRef = body ? (const __m128*)&body->motion.angularVelocity : &kVec4_Zero_copy2;
                        __m128 diff2 = _mm_and_ps(_mm_sub_ps(_mm_loadu_ps((const float*)angVelRef), kVec4_Zero_copy2), kMask_AllA_copy2);
                        if ((_mm_movemask_ps(_mm_cmple_ps(diff2, kVec4_0p001)) & 7) == 7) {
                            goto after_body;
                        }
                    }
                    if (body) {
                        hkpEntity_Activate((char*)body);
                    }
                after_body:;
                } else {
                    unsigned char dummyOut;
                    world->RemoveEntity(&dummyOut, ent);
                }
                hkReferencedObject_RemoveReference((RefObj*)*cur);
                ++cur;
                --rem;
            } while (rem);
        }

        if (bFindContactPointsOnAdd_HAVOK && localArr.m_size) {
            hkpWorld_findInitialContactPoints(world, localArr.m_data, (void*)(uintptr_t)(unsigned int)localArr.m_size);
        }

        memset(entries, 0, (size_t)entryCount * 8);
    }
}
