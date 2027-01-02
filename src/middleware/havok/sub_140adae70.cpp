// name: hkbWorld::updateCharacter  // src: LE_MAP (?updateCharacter@hkbWorld@@KAXMABVhkbContext@@AAVhkbCharacter@@PAV1@@Z, matched by unique string "TthkbWorld::updateCharacter")
// locals: src: GUESS (confidence: medium) (named from their use)
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/hkMonitorStream.h"
#include "types/hkbCharacter.h"
#include "types/hkMonitorStream__TimerCommand.h"

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_1419c1140[];
extern "C" char DAT_1419c09c0[];
extern "C" void hkbRagdollDriver_preGenerate(char* self);  // 140ac6f60
extern "C" void hkbBehaviorGraph_handleEvents(long long behaviorGraph, long long context, long long* eventQueue);  // 140acd4b0
extern "C" void hkbWorld_notifyListenersOfEvents(void* a, void* b, void* c, bool d);  // 140adb300

// TthkbWorld::updateCharacter profiling wrapper: TLS-buffered timing around update calls.
extern "C" void* sub_140adae70(float deltaTime, long long context, hkbCharacter* character, char* world) {
    hkMonitorStream* Value = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* unk08 = (hkMonitorStream__TimerCommand*)Value->end;
    if ((unsigned long long)unk08 < ((unsigned long long)Value->capacityMinusPadding)) {
        unk08->name = str_TthkbWorldUpdateCharacter;
        unsigned long long timeStamp = __rdtsc();
        unk08->timeStamp = timeStamp;
        Value->end = (char *)(unsigned long long)&unk08->next;
    }
    char* unk58 = (char*)character->behaviorGraph;
    char* eventQueue = (char*)character->eventQueue;
    if (world)
        hkbWorld_notifyListenersOfEvents(world, character, eventQueue, false);
    hkbBehaviorGraph_handleEvents((long long)unk58, context, (long long*)eventQueue);
    (*(void (**)(void*, void*, float))(*(char**)unk58 + 0x28))(unk58, (void*)context, deltaTime);
    if (world) {
        hkbWorld_notifyListenersOfEvents(world, character, eventQueue, true);
    }
    hkbBehaviorGraph_handleEvents((long long)unk58, context, (long long*)eventQueue);
    char* unk30 = (char*)character->ragdollDriver;
    if (unk30)
        hkbRagdollDriver_preGenerate(unk30);
    hkMonitorStream* monitorStream = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    void* result = monitorStream;
    hkMonitorStream__TimerCommand* monitorEntry = (hkMonitorStream__TimerCommand*)monitorStream->end;
    if ((unsigned long long)monitorEntry < ((unsigned long long)monitorStream->capacityMinusPadding)) {
        monitorEntry->name = str_Et;
        result = (void*)__rdtsc();
        monitorEntry->timeStamp = (unsigned int)(unsigned long long)result;
        monitorStream->end = (char *)(unsigned long long)&monitorEntry->next;
    }
    return result;
}
