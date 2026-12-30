// name: hkpContinuousSimulation::handleSimpleToi  // src: HAVOK_SDK (between matched neighbours of the same object 0.786, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpContinuousSimulation::handleSimpleToi(hkpWorld *,hkpToiEvent &,float,float))
// sub_1410d6d90: Havok TOI handling (TtSimpleTOI)
#include "types/hkpWorld.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410d6d90_base: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_1410d6d90_base {
    unsigned char _pad_0[0x10];
    char* entityA;                        // 10  src: GUESS (medium)
    char* entityB;                        // 18  src: GUESS (medium)
    void* contactMgr;                        // 20  src: GUESS (medium)
};
}

namespace {
// Struct_1410d6d90_arrBase_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410d6d90_arrBase_el {
    unsigned char toiEvent[0x90];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_1410d6d90_DAT_1420bce08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410d6d90_DAT_1420bce08 {
    unsigned char _pad_0[0x20];
    unsigned char bufferFree[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1410d6d90_DAT_1420bce08) == 0x28, "Struct_1410d6d90_DAT_1420bce08 layout");
}

namespace {
// Struct_1410d6d90_entity: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d6d90_entity {
    unsigned char _pad_0[0x4A];
    unsigned char qualityType;  // 4A  src: GUESS (medium)
    unsigned char _pad_4B[0x125];
    unsigned char motionState[0x8];  // 170  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410d6d90_entity) == 0x178, "Struct_1410d6d90_entity layout");
}

namespace {
// Struct_1410d6d90_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d6d90_a1 {
    unsigned char _pad_0[0x18];
    char* world;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x20];
    char* arrBase;                        // 40  src: GUESS (low)
    int toiEventCount;                          // 48  src: GUESS (medium)
    unsigned char _pad_4C[0x4];
    unsigned char entityMap[0x8];  // 50  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1410d6d90_a1) == 0x58, "Struct_1410d6d90_a1 layout");
}

namespace {
// Struct_1410d6d90_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d6d90_cur {
    void* timerName;                        // 00  src: GUESS (medium)
    unsigned int tsc;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1410d6d90_cur) == 0x18, "Struct_1410d6d90_cur layout");
}

namespace {
// Struct_1410d6d90_cur2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d6d90_cur2 {
    void* timerName;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1410d6d90_cur2) == 0x18, "Struct_1410d6d90_cur2 layout");
}

namespace {
// Struct_1410d6d90_e0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d6d90_e0 {
    unsigned char _pad_0[0x130];
    void* island;  // 130  src: GUESS (medium)
    unsigned char _pad_138[0x28];
    unsigned char motionType;  // 160  src: GUESS (medium)
    unsigned char _pad_161[0x7];
};
static_assert(sizeof(Struct_1410d6d90_e0) == 0x168, "Struct_1410d6d90_e0 layout");
}

namespace {
// Struct_1410d6d90_ent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d6d90_ent {
    unsigned char _pad_0[0x130];
    void* island;  // 130  src: GUESS (medium)
    unsigned char _pad_138[0x28];
    unsigned char motionType;  // 160  src: GUESS (medium)
    unsigned char _pad_161[0x7];
};
static_assert(sizeof(Struct_1410d6d90_ent) == 0x168, "Struct_1410d6d90_ent layout");
}

namespace {
// Struct_1410d6d90_world: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d6d90_world {
    unsigned char _pad_0[0xF8];
    unsigned int lockCount;  // F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410d6d90_world) == 0xFC, "Struct_1410d6d90_world layout");
}

namespace {
// Struct_1410d6d90_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410d6d90_a3 {
    float time;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    void* entityA;                        // 10  src: GUESS (medium)
    void* entityB;                        // 18  src: GUESS (medium)
    void* agent;                        // 20  src: GUESS (low)
    unsigned char properties[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1410d6d90_a3) == 0x30, "Struct_1410d6d90_a3 layout");
}

namespace {
// Struct_1410d6d90_tls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410d6d90_tls {
    unsigned char _pad_0[0x8];
    unsigned long long writeCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long bufferEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410d6d90_tls) == 0x20, "Struct_1410d6d90_tls layout");
}

namespace {
// Struct_1410d6d90_tls2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410d6d90_tls2 {
    unsigned char _pad_0[0x8];
    unsigned long long writeCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long bufferEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410d6d90_tls2) == 0x20, "Struct_1410d6d90_tls2 layout");
}

struct Swept;

extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" void hkpWorld_executePendingOperations(char* a);  // 140b5c3e0
extern "C" void hkpWorld_executePendingBodyOperations(char* a);  // 140b5c400
extern "C" void hkpWorldAgentUtil_invalidateTim(char* self, void* input);  // 140b7f200
extern "C" void hkSweptTransformUtil_freezeMotionState_02dc0(float time, Swept* s);  // 140c02dc0

extern "C" unsigned int DAT_14325a8e0;
extern "C" char str_141a963c8[];
extern "C" char DAT_1419c09c0[];
extern "C" void* DAT_1420bce08;

namespace {
struct HkInplaceArray2 {
    void** m_data;
    int m_size;
    int m_capacityAndFlags;
    void* m_storage[2];
};
}

// Retail never reads xmm3 (a4, the physics delta): the agent vfunc +0x90 gets the 5th (stack) float timeFraction.
extern "C" void sub_1410d6d90(Struct_1410d6d90_a1* sim /* src: GUESS (medium) */, hkpWorld* worldRef /* src: GUESS (medium) */, Struct_1410d6d90_a3* toi /* src: GUESS (medium) */, float a4, float timeFraction /* src: GUESS (medium) */) {
    Struct_1410d6d90_tls* tls = (Struct_1410d6d90_tls*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_1410d6d90_cur* cur = (Struct_1410d6d90_cur*)tls->writeCursor;
    if ((uint64_t)cur < tls->bufferEnd) {
        cur->timerName = str_TtSimpleTOI;
        uint64_t tsc = __rdtsc();
        cur->tsc = tsc;
        tls->writeCursor = (uint64_t)&cur->nextRecord;
    }

    Struct_1410d6d90_world* world = (Struct_1410d6d90_world*)sim->world;
    ++world->lockCount;

    HkInplaceArray2 arr1;
    arr1.m_data = arr1.m_storage;
    arr1.m_size = 0;
    arr1.m_capacityAndFlags = 0x80000002;

    void* agent = toi->agent;
    (*(void(__fastcall**)(void*, char*, float, HkInplaceArray2*))(*(uint64_t*)agent + 0x90))(
        agent, (char*)toi, timeFraction, &arr1);

    HkInplaceArray2 arr2;
    arr2.m_data = arr2.m_storage;
    arr2.m_size = 0;
    arr2.m_capacityAndFlags = 0x80000002;

    char** pEntity = (char**)&toi->entityA;
    int64_t count = 2;
    do {
        Struct_1410d6d90_entity* entity = (Struct_1410d6d90_entity*)*pEntity;
        if (entity->qualityType == 3) {
            hkSweptTransformUtil_freezeMotionState_02dc0(toi->time, (Swept*)&entity->motionState);
            hkpWorldAgentUtil_invalidateTim((char*)entity, (void*)worldRef->collisionInput);

            int idx = sim->toiEventCount - 1;
            int64_t i = idx;
            if (idx >= 0) {
                int64_t offset = 0x90LL * i;
                do {
                    char* base = sim->arrBase;
                    Struct_1410d6d90_e0* e0 = (Struct_1410d6d90_e0*)((Struct_1410d6d90_base*)((char*)base + offset))->entityA;
                    if ((char*)e0 == (char*)entity || ((Struct_1410d6d90_base*)((char*)base + offset))->entityB == (char*)entity) {
                        if (e0->motionType == 5) {
                            e0 = (Struct_1410d6d90_e0*)((Struct_1410d6d90_base*)((char*)base + offset))->entityB;
                        }
                        void* ag = ((Struct_1410d6d90_base*)((char*)base + offset))->contactMgr;
                        (*(void(__fastcall**)(void*, void*, char*))(*(uint64_t*)ag + 0x40))(
                            ag, e0->island, base + offset + 0x28);

                        int newCount = --sim->toiEventCount;
                        if (newCount != idx) {
                            char* arrBase = sim->arrBase;
                            uint64_t* dst = (uint64_t*)(arrBase + offset);
                            int64_t diff = ((char*)&((Struct_1410d6d90_arrBase_el*)arrBase)[newCount]) - (char*)dst;
                            int64_t qwords = 0x12;
                            do {
                                *dst = *(uint64_t*)((char*)dst + diff);
                                ++dst;
                                --qwords;
                            } while (qwords);
                        }
                    }
                    --idx;
                    offset -= 0x90;
                    --i;
                } while (i >= 0);
            }

            arr2.m_data[arr2.m_size++] = entity;
        }
        ++pEntity;
        --count;
    } while (count);

    Struct_1410d6d90_ent* ent = (Struct_1410d6d90_ent*)toi->entityA;
    if (ent->motionType == 5) {
        ent = (Struct_1410d6d90_ent*)toi->entityB;
    }
    void* ag2 = toi->agent;
    (*(void(__fastcall**)(void*, void*, char*))(*(uint64_t*)ag2 + 0x40))(
        ag2, ent->island, (char*)&toi->properties);

    if (arr2.m_size) {
        (*(void(__fastcall**)(char*, void**, int, void*, char*))(*(uint64_t*)sim + 0x98))(
            (char*)sim, arr2.m_data, arr2.m_size, (void*)worldRef->collisionInput, (char*)&sim->entityMap);
    }

    arr2.m_size = 0;
    if (arr2.m_capacityAndFlags >= 0) {
        (*(void(__fastcall**)(void*, void*, unsigned int))((Struct_1410d6d90_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->bufferFree)(
            &hkContainerHeapAllocator_s_alloc, arr2.m_data, (arr2.m_capacityAndFlags & 0x3FFFFFFF) << 3);
    }
    arr2.m_data = nullptr;
    arr2.m_capacityAndFlags = 0x80000000;

    arr1.m_size = 0;
    if (arr1.m_capacityAndFlags >= 0) {
        (*(void(__fastcall**)(void*, void*, unsigned int))((Struct_1410d6d90_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->bufferFree)(
            &hkContainerHeapAllocator_s_alloc, arr1.m_data, (arr1.m_capacityAndFlags & 0x3FFFFFFF) << 3);
    }

    hkpWorld* w = (hkpWorld*)sim->world;
    if (--w->criticalOperationsLockCount == 0 && w->blockExecutingPendingOperations == 0) {
        if (w->pendingOperationsCount != 0) {
            hkpWorld_executePendingOperations((char*)w);
        }
        if (w->pendingOperationQueueCount == 1 && w->pendingBodyOperationsCount != 0) {
            hkpWorld_executePendingBodyOperations((char*)w);
        }
    }

    Struct_1410d6d90_tls2* tls2 = (Struct_1410d6d90_tls2*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_1410d6d90_cur2* cur2 = (Struct_1410d6d90_cur2*)tls2->writeCursor;
    if ((uint64_t)cur2 < tls2->bufferEnd) {
        cur2->timerName = str_Et;
        uint64_t tsc2 = __rdtsc();
        cur2->timestamp = tsc2;
        tls2->writeCursor = (uint64_t)&cur2->nextRecord;
    }
}
