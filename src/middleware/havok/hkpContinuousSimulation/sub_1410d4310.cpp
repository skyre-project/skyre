// name: hkpContinuousSimulation::advanceTime  // src: HAVOK_SDK (vtable slot 0x6 of hkpContinuousSimulation, declared by hkpSimulation: std::int32_t advanceTime())
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1410d4310: post-sim update; conditional virtual dispatch, then TLS-timestamped trace records.
#include "types/hkpWorld.h"
#include "types/hkMonitorStream__TimerCommand.h"
#include "types/hkMonitorStream.h"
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
            hkMonitorStream* Value = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
            hkMonitorStream__TimerCommand* unk08 = (hkMonitorStream__TimerCommand*)Value->end;
            if ((unsigned long long)unk08 < ((unsigned long long)Value->capacityMinusPadding)) {
                unk08->name = (const char *)str_TtPostSimCb;
                unsigned long long timeStamp = __rdtsc();
                unk08->timeStamp = timeStamp;
                Value->end = (char *)(unsigned long long)&unk08->next;
            }
            hkpWorldCallbackUtil_firePostSimulationCallback(self->world);
            hkMonitorStream* monitorStream = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
            hkMonitorStream__TimerCommand* monitorEntry = (hkMonitorStream__TimerCommand*)monitorStream->end;
            if ((unsigned long long)monitorEntry < ((unsigned long long)monitorStream->capacityMinusPadding)) {
                monitorEntry->name = (const char *)str_Et;
                unsigned long long endTimeStamp = __rdtsc();
                monitorEntry->timeStamp = endTimeStamp;
                monitorStream->end = (char *)(unsigned long long)&monitorEntry->next;
            }
        }
    }
    return result;
}
