// name: hkpContinuousSimulation::advanceTime  // src: HAVOK_SDK (vtable slot 0x6 of hkpContinuousSimulation, declared by hkpSimulation: std::int32_t advanceTime())
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1410d4310: post-sim update; conditional virtual dispatch, then TLS-timestamped trace records.
#include "types/hkpWorld.h"
#include "types/hkpContinuousSimulation.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410d4310_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410d4310_a1 {
    unsigned char _pad_0[0x50];
    unsigned char pendingEntities[0x8];           // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int pendingEntityCount;                 // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410d4310_a1) == 0x5C, "Struct_1410d4310_a1 layout");
}

namespace {
// Struct_1410d4310_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d4310_v5 {
    void* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410d4310_v5) == 0x18, "Struct_1410d4310_v5 layout");
}

namespace {
// Struct_1410d4310_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d4310_v8 {
    void* label;                        // 00  src: GUESS (medium)
    unsigned int endTimeStamp;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410d4310_v8) == 0x18, "Struct_1410d4310_v8 layout");
}

namespace {
// Struct_1410d4310_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410d4310_Value {
    unsigned char _pad_0[0x8];
    unsigned long long timerCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410d4310_Value) == 0x20, "Struct_1410d4310_Value layout");
}

namespace {
// Struct_1410d4310_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410d4310_v7 {
    unsigned char _pad_0[0x8];
    unsigned long long monitorEntry;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410d4310_v7) == 0x20, "Struct_1410d4310_v7 layout");
}

extern "C" unsigned int hkpContinuousSimulation_advanceTimeInternal(void*);  // 1410d59b0
extern "C" void hkpWorld_checkConstraintsViolated(void* p);  // 140b5c350
extern "C" void hkpWorldCallbackUtil_firePostSimulationCallback(void* p);  // 140b6b4c0
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long idx);
extern "C" unsigned long DAT_14325a8e0;
extern "C" int DAT_143271428;
extern "C" char str_1419f58a8[];
extern "C" char DAT_1419c09c0[];

extern "C" unsigned int sub_1410d4310(hkpContinuousSimulation* self /* src: LE_MAP */) {
    unsigned int result = hkpContinuousSimulation_advanceTimeInternal(self);
    if ((((Struct_1410d4310_a1*)self)->pendingEntityCount & 0x7FFFFFFF) != 0) {
        ((void (*)(hkpContinuousSimulation*, void*, void*))(*(const hkpContinuousSimulation_vtbl**)self)->collideEntitiesNeedingPsiCollisionDetectionNarrowPhase_toiOnly)(self, self->world->collisionInput, ((Struct_1410d4310_a1*)self)->pendingEntities);
    }
    if (hkOutOfMemoryState == 1)
        return 3;
    if (self->simulateUntilTime <= self->currentTime) {
        hkpWorld_checkConstraintsViolated(self->world);
        if (self->world->worldPostSimulationListeners.size != 0) {
            Struct_1410d4310_Value* Value = (Struct_1410d4310_Value*)TlsGetValue(hkMonitorStream_m_instance);
            Struct_1410d4310_v5* unk08 = (Struct_1410d4310_v5*)Value->timerCursor;
            if ((unsigned long long)unk08 < Value->timerEnd) {
                unk08->label = str_TtPostSimCb;
                unsigned long long timeStamp = __rdtsc();
                unk08->timeStamp = timeStamp;
                Value->timerCursor = (unsigned long long)&unk08->unk10;
            }
            hkpWorldCallbackUtil_firePostSimulationCallback(self->world);
            Struct_1410d4310_v7* monitorStream = (Struct_1410d4310_v7*)TlsGetValue(hkMonitorStream_m_instance);
            Struct_1410d4310_v8* monitorEntry = (Struct_1410d4310_v8*)monitorStream->monitorEntry;
            if ((unsigned long long)monitorEntry < monitorStream->timerEnd) {
                monitorEntry->label = str_Et;
                unsigned long long endTimeStamp = __rdtsc();
                monitorEntry->endTimeStamp = endTimeStamp;
                monitorStream->monitorEntry = (unsigned long long)&monitorEntry->unk10;
            }
        }
    }
    return result;
}
