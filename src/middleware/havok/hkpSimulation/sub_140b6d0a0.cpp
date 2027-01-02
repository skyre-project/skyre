// name: hkpSimulation::advanceTime  // src: HAVOK_SDK (vtable slot 0x6 of hkpSimulation, declared by hkpSimulation: std::int32_t advanceTime())
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkpSimulation.h"
#include "types/hkMonitorStream__TimerCommand.h"
#include "types/hkMonitorStream.h"
#include <intrin.h>
#include "types/hkpWorld.h"
#include "global_names.h"  // global names

extern "C" float sub_140b6e8a0(char*);
extern "C" void hkpWorldCallbackUtil_firePostSimulationCallback(void*);  // 140b6b4c0
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a8e0;
extern "C" char str_1419f58a8[];
extern "C" char DAT_1419c09c0[];

extern "C" long long sub_140b6d0a0(hkpSimulation* self) {
    float overrideFloat = sub_140b6e8a0((char*)self);
    bool stillBehind = overrideFloat < self->simulateUntilTime;
    self->currentTime = overrideFloat;
    if (!stillBehind && self->world->worldPostSimulationListeners.size) {
        hkMonitorStream* Value = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
        hkMonitorStream__TimerCommand* unk08 = (hkMonitorStream__TimerCommand*)Value->end;
        if ((unsigned long long)unk08 < ((unsigned long long)Value->capacityMinusPadding)) {
            unk08->name = (const char *)str_TtPostSimCb;
            unk08->timeStamp = __rdtsc();
            Value->end = (char *)(unsigned long long)&unk08->next;
        }
        hkpWorldCallbackUtil_firePostSimulationCallback(self->world);
        hkMonitorStream* monitorStream = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
        hkMonitorStream__TimerCommand* monitorEntry = (hkMonitorStream__TimerCommand*)monitorStream->end;
        if ((unsigned long long)monitorEntry < ((unsigned long long)monitorStream->capacityMinusPadding)) {
            monitorEntry->name = (const char *)str_Et;
            monitorEntry->timeStamp = __rdtsc();
            monitorStream->end = (char *)(unsigned long long)&monitorEntry->next;
        }
    }
    self->previousStepResult = 0;
    return 0;
}
