// name: hkpContinuousSimulation::handleSimpleToi  // src: HAVOK_SDK (between matched neighbours of the same object 0.786, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpContinuousSimulation::handleSimpleToi(hkpWorld *,hkpToiEvent &,float,float))
// sub_1410d6d90: Havok TOI handling (TtSimpleTOI)
#include "types/hkpWorld.h"
#include "types/hkpMultiThreadedSimulation.h"
#include "types/hkMonitorStream__TimerCommand.h"
#include "types/hkMonitorStream.h"
#include "types/hkpEntity.h"
#include "types/hkMemoryAllocator.h"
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
extern "C" void sub_1410d6d90(hkpMultiThreadedSimulation* sim /* src: GUESS (medium) */, hkpWorld* worldRef /* src: GUESS (medium) */, Struct_1410d6d90_a3* toi /* src: GUESS (medium) */, float a4, float timeFraction /* src: GUESS (medium) */) {
    hkMonitorStream* tls = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* cur = (hkMonitorStream__TimerCommand*)tls->end;
    if ((uint64_t)cur < ((unsigned long long)tls->capacityMinusPadding)) {
        cur->name = (const char *)str_TtSimpleTOI;
        uint64_t tsc = __rdtsc();
        cur->timeStamp = tsc;
        tls->end = (char *)(uint64_t)&cur->next;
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
        hkpEntity* entity = (hkpEntity*)*pEntity;
        if (entity->collidable.broadPhaseHandle.objectQualityType == 3) {
            hkSweptTransformUtil_freezeMotionState_02dc0(toi->time, (Swept*)&entity->motion.motionState);
            hkpWorldAgentUtil_invalidateTim((char*)entity, (void*)worldRef->collisionInput);

            int idx = sim->toiEventCount - 1;
            int64_t i = idx;
            if (idx >= 0) {
                int64_t offset = 0x90LL * i;
                do {
                    char* base = (char *)sim->unk40;
                    hkpEntity* e0 = (hkpEntity*)((Struct_1410d6d90_base*)((char*)base + offset))->entityA;
                    if ((char*)e0 == (char*)entity || ((Struct_1410d6d90_base*)((char*)base + offset))->entityB == (char*)entity) {
                        if (e0->motion.type == 5) {
                            e0 = (hkpEntity*)((Struct_1410d6d90_base*)((char*)base + offset))->entityB;
                        }
                        void* ag = ((Struct_1410d6d90_base*)((char*)base + offset))->contactMgr;
                        (*(void(__fastcall**)(void*, void*, char*))(*(uint64_t*)ag + 0x40))(
                            ag, (void *)e0->simulationIsland, base + offset + 0x28);

                        int newCount = --sim->toiEventCount;
                        if (newCount != idx) {
                            char* arrBase = (char *)sim->unk40;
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

    hkpEntity* ent = (hkpEntity*)toi->entityA;
    if (ent->motion.type == 5) {
        ent = (hkpEntity*)toi->entityB;
    }
    void* ag2 = toi->agent;
    (*(void(__fastcall**)(void*, void*, char*))(*(uint64_t*)ag2 + 0x40))(
        ag2, (void *)ent->simulationIsland, (char*)&toi->properties);

    if (arr2.m_size) {
        (*(void(__fastcall**)(char*, void**, int, void*, char*))(*(uint64_t*)sim + 0x98))(
            (char*)sim, arr2.m_data, arr2.m_size, (void*)worldRef->collisionInput, (char*)&sim->unk50);
    }

    arr2.m_size = 0;
    if (arr2.m_capacityAndFlags >= 0) {
        (*(void(__fastcall**)(void*, void*, unsigned int))&((hkMemoryAllocator_vtbl*)hkContainerHeapAllocator_s_alloc)->bufFree)(
            &hkContainerHeapAllocator_s_alloc, arr2.m_data, (arr2.m_capacityAndFlags & 0x3FFFFFFF) << 3);
    }
    arr2.m_data = nullptr;
    arr2.m_capacityAndFlags = 0x80000000;

    arr1.m_size = 0;
    if (arr1.m_capacityAndFlags >= 0) {
        (*(void(__fastcall**)(void*, void*, unsigned int))&((hkMemoryAllocator_vtbl*)hkContainerHeapAllocator_s_alloc)->bufFree)(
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

    hkMonitorStream* tls2 = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* cur2 = (hkMonitorStream__TimerCommand*)tls2->end;
    if ((uint64_t)cur2 < ((unsigned long long)tls2->capacityMinusPadding)) {
        cur2->name = (const char *)str_Et;
        uint64_t tsc2 = __rdtsc();
        cur2->timeStamp = tsc2;
        tls2->end = (char *)(uint64_t)&cur2->next;
    }
}
