// name: hkpContinuousSimulation::collideInternal  // src: HAVOK_SDK (vtable slot 0x11 of hkpContinuousSimulation, declared by hkpSimulation: void collideInternal(hkStepInfo* stepInfoIn))
// sub_1410d5600: Havok continuous simulation collide step (TtCollide / TtIslandPostCollideCb)
#include "types/hkStepInfo.h"
#include "types/hkpSimulationIsland.h"
#include "types/hkpEntity.h"
#include "types/hkpProcessCollisionInput.h"
#include "types/hkpMultiThreadedSimulation.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/hkpWorld.h"

namespace {
// Struct_TimerBegin_cur: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_TimerBegin_cur {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
}

namespace {
// Struct_TimerEnd_cur: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_TimerEnd_cur {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
}

namespace {
// Struct_1410d5600_base: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1410d5600_base {
    unsigned char _pad_0[0x10];
    char* entityA;                        // 10  src: GUESS (medium)
    char* entityB;                        // 18  src: GUESS (medium)
    void* contactMgr;                        // 20  src: GUESS (medium)
};
}

namespace {
// Struct_1410d5600_w: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410d5600_w {
    unsigned char _pad_0[0x40];
    void* activeIslands;                        // 40  src: GUESS (medium)
    int activeIslandCount;                          // 48  src: GUESS (medium)
    unsigned char _pad_4C[0x380];
    float unk3CC;                       // 3CC
    float unk3D0;                       // 3D0
    int unk3D4;                         // 3D4
    unsigned char _pad_3D8[0x8];
    float unk3E0;  // 3E0
    unsigned char _pad_3E4[0x4];
};
static_assert(sizeof(Struct_1410d5600_w) == 0x3E8, "Struct_1410d5600_w layout");
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" int DAT_143271428;
extern "C" char str_1419f5938[];
extern "C" char str_1419f5948[];
extern "C" char DAT_1419c09c0[];

extern "C" void hkpWorld_executePendingOperations(char* a);  // 140b5c3e0
extern "C" void hkpWorld_executePendingBodyOperations(char* a);  // 140b5c400
extern "C" void hkpWorldCallbackUtil_fireIslandPostCollideCallback(void* world, void* island, void* stepInfo);  // 140b6c110
extern "C" void hkpContinuousSimulation_collideEntitiesBroadPhaseContinuous(void* a1, void* entities, int entityCount, void* world, void* exportFlag);  // 1410d4790
extern "C" void hkpContinuousSimulation_collideIslandNarrowPhaseContinuous(void* sim, void* island, void* input);  // 1410d5280

namespace {

__forceinline void TimerBegin(const char* name) {
    uint64_t* tls = (uint64_t*)TlsGetValue(hkMonitorStream_m_instance);
    uint64_t cur = tls[1];
    if (cur < tls[3]) {
        *(const char**)cur = name;
        uint64_t tsc = __rdtsc();
        *(uint32_t*)&((Struct_TimerBegin_cur*)cur)->unk08 = tsc;
        tls[1] = cur + 0x10;
    }
}

__forceinline void TimerEnd() {
    uint64_t* tls = (uint64_t*)TlsGetValue(hkMonitorStream_m_instance);
    uint64_t cur = tls[1];
    if (cur < tls[3]) {
        *(char**)cur = str_Et;
        uint64_t tsc = __rdtsc();
        *(uint32_t*)&((Struct_TimerEnd_cur*)cur)->unk08 = tsc;
        tls[1] = cur + 0x10;
    }
}

__forceinline void UnlockWorld(char* world) {
    if (--*(int*)&((hkpWorld*)world)->criticalOperationsLockCount == 0 && !*(uint8_t*)&((hkpWorld*)world)->blockExecutingPendingOperations) {
        if (*(int*)&((hkpWorld*)world)->pendingOperationsCount)
            hkpWorld_executePendingOperations(world);
        if (*(int*)&((hkpWorld*)world)->pendingOperationQueueCount == 1 && *(int*)&((hkpWorld*)world)->pendingBodyOperationsCount)
            hkpWorld_executePendingBodyOperations(world);
    }
}

}  // namespace

extern "C" void sub_1410d5600(hkpMultiThreadedSimulation* sim /* src: GUESS (medium) */, hkStepInfo* stepInfo /* src: GUESS (medium) */) {
    TimerBegin(str_TtCollide);

    if (sim->previousStepResult) {
        int64_t idx = sim->toiEventCount - 1;
        if (idx >= 0) {
            int64_t off = idx * 0x90;
            do {
                char* base = (char*)sim->unk40;
                hkpEntity* obj = (hkpEntity*)((Struct_1410d5600_base*)((char*)base + off))->entityA;
                if (obj->motion.type == 5)
                    obj = (hkpEntity*)((Struct_1410d5600_base*)((char*)base + off))->entityB;
                void* mgr = ((Struct_1410d5600_base*)((char*)base + off))->contactMgr;
                (*(void(__fastcall**)(void*, void*, char*))(*(uintptr_t*)mgr + 0x40))(
                    mgr, (void *)obj->simulationIsland, base + off + 0x28);
                off -= 0x90;
                --idx;
            } while (idx >= 0);
        }
        sim->toiEventCount = 0;
    }

    *(__m128i*)&sim->world->dynamicsStepInfo = _mm_load_si128((const __m128i*)stepInfo);
    *(__m128i*)&(sim->world->collisionInput)->stepInfo = _mm_load_si128((const __m128i*)stepInfo);

    Struct_1410d5600_w* w = (Struct_1410d5600_w*)sim->world;
    float f = w->unk3D4;
    w->unk3CC = w->unk3E0 * stepInfo->deltaTime;
    w->unk3D0 = f * stepInfo->invDeltaTime;

    ++sim->world->criticalOperationsLockCount;
    Struct_1410d5600_w* w1 = (Struct_1410d5600_w*)sim->world;
    for (int i = 0; i < w1->activeIslandCount; ++i) {
        hkpSimulationIsland* island = (hkpSimulationIsland*)((char**)w1->activeIslands)[i];
        hkpContinuousSimulation_collideEntitiesBroadPhaseContinuous(sim, island->entities.unk00, island->entities.unk08, sim->world, nullptr);
        if (hkOutOfMemoryState == 1) {
            UnlockWorld((char*)sim->world);
            TimerEnd();
            return;
        }
    }

    UnlockWorld((char*)sim->world);

    ++sim->world->criticalOperationsLockCount;
    Struct_1410d5600_w* w2 = (Struct_1410d5600_w*)sim->world;
    for (int j = 0; j < w2->activeIslandCount; ++j) {
        void* island = ((void**)w2->activeIslands)[j];
        hkpContinuousSimulation_collideIslandNarrowPhaseContinuous(sim, island, sim->world->collisionInput);
        if (hkOutOfMemoryState == 1)
            break;
        if (sim->world->islandPostCollideListeners.size) {
            TimerBegin(str_TtIslandPostCollideCb);
            hkpWorldCallbackUtil_fireIslandPostCollideCallback(sim->world, island, stepInfo);
            TimerEnd();
        }
    }

    UnlockWorld((char*)sim->world);
    TimerEnd();
}
