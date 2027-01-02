// name: LthkbWorld::stepMultithreaded  // src: EXE ('LthkbWorld::stepMultithreaded')
// LthkbWorld::stepMultithreaded trace-record emitter (sub_140ad9bf0): TLS trace ring writes around stage calls.
#include "types/hkJobThreadPool.h"
#include "types/hkMonitorStream.h"
#include "types/hkMonitorStream__TimerCommand.h"
#include "types/hkJobQueue.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ad9bf0_r8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ad9bf0_r8 {
    void* name;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* sectionName;                        // 10  src: GUESS (medium)
    unsigned char next[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ad9bf0_r8) == 0x20, "Struct_140ad9bf0_r8 layout");
}

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a8e0;
extern "C" void hkbWorld_beginStepMultithreaded(void* a1, float a2, void* rec, void* tls);  // 140ad9dc0
extern "C" unsigned char hkbWorld_getMoreJobsMultithreaded(void* a1, void* a3, void* tls);  // 140ad9e20
extern "C" void hkJobQueue_processAllJobs(void* queue);  // 140bf9330

struct Opaque_140ad9bf0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140ad9bf0(Opaque_140ad9bf0_a1* a1, float dt /* src: GUESS (medium) */, hkJobQueue* queue /* src: LE_MAP */, hkJobThreadPool* a4 /* src: LE_MAP */) {
    hkMonitorStream* tv = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140ad9bf0_r8* r8 = (Struct_140ad9bf0_r8*)tv->end;
    if ((char*)r8 < (char*)tv->capacityMinusPadding) {
        r8->name = "LthkbWorld::stepMultithreaded";
        r8->sectionName = "Stbegin";
        unsigned long long t = __rdtsc();
        r8->timestamp = t;
        tv->end = (char *)&r8->next;
    }
    hkbWorld_beginStepMultithreaded(a1, dt, r8, tv);
    hkMonitorStream* monStage = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* p = (hkMonitorStream__TimerCommand*)monStage->end;
    if ((char*)p < (char*)monStage->capacityMinusPadding) {
        p->name = "Ststage1";
        unsigned long long t = __rdtsc();
        p->timeStamp = t;
        monStage->end = (char *)&p->next;
    }
    int ebx = 0;
    hkMonitorStream* stageRec = 0;
    if (hkbWorld_getMoreJobsMultithreaded(a1, queue, monStage)) {
        for (;;) {
            a4->processAllJobs(queue, 0x15);
            hkJobQueue_processAllJobs(queue);
            a4->waitForCompletion();
            if (++ebx == 1) {
                stageRec = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
                hkMonitorStream__TimerCommand* q = (hkMonitorStream__TimerCommand*)stageRec->end;
                if ((char*)q < (char*)stageRec->capacityMinusPadding) {
                    *(const char**)q = "Ststage2";
                    unsigned long long t = __rdtsc();
                    q->timeStamp = t;
                    stageRec->end = (char *)q->next;
                }
            } else if (ebx == 2) {
                stageRec = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
                hkMonitorStream__TimerCommand* q = (hkMonitorStream__TimerCommand*)stageRec->end;
                if ((char*)q < (char*)stageRec->capacityMinusPadding) {
                    *(const char**)q = "Ststage3";
                    unsigned long long t = __rdtsc();
                    q->timeStamp = t;
                    stageRec->end = (char *)q->next;
                }
            }
            if (!hkbWorld_getMoreJobsMultithreaded(a1, queue, stageRec))
                break;
        }
    }
    void* result = TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream* endRec = (hkMonitorStream*)result;
    hkMonitorStream__TimerCommand* s = (hkMonitorStream__TimerCommand*)endRec->end;
    if ((char*)s < (char*)endRec->capacityMinusPadding) {
        s->name = "lt";
        result = (void*)__rdtsc();
        s->timeStamp = (unsigned int)(uintptr_t)result;
        endRec->end = (char *)&s->next;
    }
    return result;
}
