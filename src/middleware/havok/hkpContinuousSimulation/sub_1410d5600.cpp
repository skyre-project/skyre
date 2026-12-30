// name: hkpContinuousSimulation::collideInternal  // src: HAVOK_SDK (vtable slot 0x11 of hkpContinuousSimulation, declared by hkpSimulation: void collideInternal(hkStepInfo* stepInfoIn))
// sub_1410d5600: Havok continuous simulation collide step (TtCollide / TtIslandPostCollideCb)
#include "types/hkStepInfo.h"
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
    char* unk10;                        // 10
    char* unk18;                        // 18
    void* unk20;                        // 20
};
}

namespace {
// Struct_1410d5600_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410d5600_unk18 {
    unsigned char _pad_0[0x2B0];
    unsigned char unk2B0[0x8];  // 2B0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410d5600_unk18) == 0x2B8, "Struct_1410d5600_unk18 layout");
}

namespace {
// Struct_1410d5600_unkC8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410d5600_unkC8 {
    unsigned char _pad_0[0x60];
    unsigned char unk60[0x8];  // 60  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410d5600_unkC8) == 0x68, "Struct_1410d5600_unkC8 layout");
}

namespace {
// Struct_1410d5600_island: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410d5600_island {
    unsigned char _pad_0[0x60];
    void* unk60;                        // 60
    int unk68;                          // 68
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_1410d5600_island) == 0x70, "Struct_1410d5600_island layout");
}

namespace {
// Struct_1410d5600_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d5600_obj {
    unsigned char _pad_0[0x130];
    void* unk130;  // 130
    unsigned char _pad_138[0x28];
    unsigned char unk160;  // 160
    unsigned char _pad_161[0x7];
};
static_assert(sizeof(Struct_1410d5600_obj) == 0x168, "Struct_1410d5600_obj layout");
}

namespace {
// Struct_1410d5600_a1_unk18: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1410d5600_a1::unk18; class not known)
struct Struct_1410d5600_a1_unk18 {
    unsigned char _pad_0[0xC8];
    Struct_1410d5600_unkC8* unkC8;  // C8
    unsigned char _pad_D0[0x28];
    int unkF8;  // F8
    unsigned char _pad_FC[0x154];
    int unk250;  // 250
    unsigned char _pad_254[0x5C];
    unsigned char unk2B0[0x8];  // 2B0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410d5600_a1_unk18) == 0x2B8, "Struct_1410d5600_a1_unk18 layout");
}

namespace {
// Struct_1410d5600_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410d5600_a1 {
    unsigned char _pad_0[0x18];
    Struct_1410d5600_a1_unk18* unk18;  // 18
    unsigned char _pad_20[0x18];
    int unk38;  // 38
    unsigned char _pad_3C[0x4];
    void* unk40;                        // 40
    int unk48;                          // 48
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_1410d5600_a1) == 0x50, "Struct_1410d5600_a1 layout");
}

namespace {
// Struct_1410d5600_w: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410d5600_w {
    unsigned char _pad_0[0x40];
    void* unk40;                        // 40
    int unk48;                          // 48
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

extern "C" void sub_1410d5600(Struct_1410d5600_a1* sim /* src: GUESS (medium) */, hkStepInfo* stepInfo /* src: GUESS (medium) */) {
    TimerBegin(str_TtCollide);

    if (sim->unk38) {
        int64_t idx = sim->unk48 - 1;
        if (idx >= 0) {
            int64_t off = idx * 0x90;
            do {
                char* base = (char*)sim->unk40;
                Struct_1410d5600_obj* obj = (Struct_1410d5600_obj*)((Struct_1410d5600_base*)((char*)base + off))->unk10;
                if (obj->unk160 == 5)
                    obj = (Struct_1410d5600_obj*)((Struct_1410d5600_base*)((char*)base + off))->unk18;
                void* mgr = ((Struct_1410d5600_base*)((char*)base + off))->unk20;
                (*(void(__fastcall**)(void*, void*, char*))(*(uintptr_t*)mgr + 0x40))(
                    mgr, obj->unk130, base + off + 0x28);
                off -= 0x90;
                --idx;
            } while (idx >= 0);
        }
        sim->unk48 = 0;
    }

    *(__m128i*)((Struct_1410d5600_unk18*)sim->unk18)->unk2B0 = _mm_load_si128((const __m128i*)stepInfo);
    *(__m128i*)(sim->unk18->unkC8)->unk60 = _mm_load_si128((const __m128i*)stepInfo);

    Struct_1410d5600_w* w = (Struct_1410d5600_w*)sim->unk18;
    float f = w->unk3D4;
    w->unk3CC = w->unk3E0 * stepInfo->deltaTime;
    w->unk3D0 = f * stepInfo->invDeltaTime;

    ++sim->unk18->unkF8;
    Struct_1410d5600_w* w1 = (Struct_1410d5600_w*)sim->unk18;
    for (int i = 0; i < w1->unk48; ++i) {
        Struct_1410d5600_island* island = (Struct_1410d5600_island*)((char**)w1->unk40)[i];
        hkpContinuousSimulation_collideEntitiesBroadPhaseContinuous(sim, island->unk60, island->unk68, sim->unk18, nullptr);
        if (hkOutOfMemoryState == 1) {
            UnlockWorld((char*)sim->unk18);
            TimerEnd();
            return;
        }
    }

    UnlockWorld((char*)sim->unk18);

    ++sim->unk18->unkF8;
    Struct_1410d5600_w* w2 = (Struct_1410d5600_w*)sim->unk18;
    for (int j = 0; j < w2->unk48; ++j) {
        void* island = ((void**)w2->unk40)[j];
        hkpContinuousSimulation_collideIslandNarrowPhaseContinuous(sim, island, sim->unk18->unkC8);
        if (hkOutOfMemoryState == 1)
            break;
        if (sim->unk18->unk250) {
            TimerBegin(str_TtIslandPostCollideCb);
            hkpWorldCallbackUtil_fireIslandPostCollideCallback(sim->unk18, island, stepInfo);
            TimerEnd();
        }
    }

    UnlockWorld((char*)sim->unk18);
    TimerEnd();
}
