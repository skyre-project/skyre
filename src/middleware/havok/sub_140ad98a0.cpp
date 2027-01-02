// name: hkbWorld::step  // src: LE_MAP (?step@hkbWorld@@QAEXMPAVhkJobQueue@@PAVhkJobThreadPool@@@Z, matched by unique string "TthkbWorld::step")
// locals: src: GUESS (confidence: medium) (named from their use)
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/hkMonitorStream.h"
#include "types/hkMonitorStream__TimerCommand.h"

extern "C" unsigned long DAT_14325a8e0;
extern "C" char DAT_1419c09c0[];
extern "C" void* LthkbWorld_stepMultithreaded(void* a, float b, void* c, void* d);  // 140ad9bf0
extern "C" void* hkbWorld_stepSingleThreaded(void* a, float b, void* c);  // 140ad9980

struct Opaque_140ad98a0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140ad98a0(Opaque_140ad98a0_a1* self, float deltaTime, void* jobQueue, void* jobThreadPool) {
    hkMonitorStream* Value = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* unk08 = (hkMonitorStream__TimerCommand*)Value->end;
    if ((unsigned long long)unk08 < ((unsigned long long)Value->capacityMinusPadding)) {
        unk08->name = "TthkbWorld::step";
        unsigned long long t = __rdtsc();
        unk08->timeStamp = t;
        Value->end = (char *)(unsigned long long)&unk08->next;
    }
    if (jobQueue && jobThreadPool)
        LthkbWorld_stepMultithreaded(self, deltaTime, jobQueue, jobThreadPool);
    else
        hkbWorld_stepSingleThreaded(self, deltaTime, Value);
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
