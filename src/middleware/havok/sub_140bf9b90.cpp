// name: hkJobQueue::finishAddAndGetNextJob  // src: FO4_PDB (hkJobQueue::finishAddAndGetNextJob, callerprop (fixpoint) sim 0.90)
// locals: src: GUESS (confidence: medium) (named from their use)
// TtGetNextJob-style loop: tag TLS scratch, fetch via 9f60, retire/schedule via 9f00/4b0/3f0, poll 570 until done, untag.
#include "types/hkJobQueue__DynamicData.h"
#include "types/hkJob.h"
#include "types/hkMonitorStream__TimerCommand.h"
#include "types/hkMonitorStream.h"
#include "types/hkJobQueue.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bf9b90_queueData_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bf9b90_queueData_el {
    unsigned char queueEntry[0x8];  // 00  src: GUESS (low)
};
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_141a0a058[];
extern "C" char DAT_1419c09c0[];

extern "C" hkJobQueue__DynamicData* hkJobQueue_lockQueue(void*, void*, void*, void*);  // 140bf9f60
extern "C" int hkJobQueue_getQueueIndexForJob(void*, void*);  // 140bf9f00
extern "C" void hkQueue_hkJobQueue_JobQueueEntry_enqueue(void*, void*);  // 140bfa3f0
extern "C" void hkQueue_hkJobQueue_JobQueueEntry_enqueueInFront(void*, void*);  // 140bfa4b0
extern "C" int hkJobQueue_findJobInternal(void*, int, void*, int, void*);  // 140bfa570

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140bf9b90(hkJobQueue* lpCriticalSection, int oldJobType /* name src: FO4_PDB */, unsigned int priority /* name src: FO4_PDB */, hkJob* jobInOut /* name src: FO4_PDB */, int waitStatus /* name src: FO4_PDB */) {
    long long savedOldJobType = oldJobType;
    hkMonitorStream* Value = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* p = (hkMonitorStream__TimerCommand*)Value->end;
    if ((unsigned long long)p < ((unsigned long long)Value->capacityMinusPadding)) {
        p->name = (const char *)str_TtGetNextJob;
        unsigned long long t = __rdtsc();
        p->timeStamp = t;
        Value->end = (char *)(unsigned long long)&p->next;
    }
    unsigned char buffer[0x2b0];
    bool hasOldJob = true;
    unsigned int jobQueue;
    do {
        char* queueData = (char*)hkJobQueue_lockQueue(lpCriticalSection, buffer, (void*)(long long)priority, Value);
        if (hasOldJob) {
            --((unsigned short*)queueData)[savedOldJobType];
            int queueIndex = hkJobQueue_getQueueIndexForJob(lpCriticalSection, jobInOut);
            char* queueEntry = (char*)&((Struct_140bf9b90_queueData_el*)queueData)[((long long)queueIndex + 2LL * queueIndex + 8)];
            if (priority)
                hkQueue_hkJobQueue_JobQueueEntry_enqueue(queueEntry, jobInOut);
            else
                hkQueue_hkJobQueue_JobQueueEntry_enqueueInFront(queueEntry, jobInOut);
            hasOldJob = false;
        }
        jobQueue = hkJobQueue_findJobInternal(lpCriticalSection, queueData ? (*(int*)0, 0) : 0, 0, 0, 0);
    } while (jobQueue == 0xFFFFFFFF);
    return jobQueue;
}
