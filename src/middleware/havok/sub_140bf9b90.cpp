// name: hkJobQueue::finishAddAndGetNextJob  // src: FO4_PDB (hkJobQueue::finishAddAndGetNextJob, callerprop (fixpoint) sim 0.90)
// locals: src: GUESS (confidence: medium) (named from their use)
// TtGetNextJob-style loop: tag TLS scratch, fetch via 9f60, retire/schedule via 9f00/4b0/3f0, poll 570 until done, untag.
#include "types/hkJobQueue__DynamicData.h"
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

namespace {
// Struct_140bf9b90_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bf9b90_Value {
    unsigned char _pad_0[0x8];
    unsigned long long writeCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long bufferEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bf9b90_Value) == 0x20, "Struct_140bf9b90_Value layout");
}

namespace {
// Struct_140bf9b90_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bf9b90_p {
    void* timerName;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bf9b90_p) == 0x18, "Struct_140bf9b90_p layout");
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_141a0a058[];
extern "C" char DAT_1419c09c0[];

extern "C" hkJobQueue__DynamicData* hkJobQueue_lockQueue(void*, void*, void*, void*);  // 140bf9f60
extern "C" int hkJobQueue_getQueueIndexForJob(void*, void*);  // 140bf9f00
extern "C" void hkQueue_hkJobQueue_JobQueueEntry_enqueue(void*, void*);  // 140bfa3f0
extern "C" void hkQueue_hkJobQueue_JobQueueEntry_enqueueInFront(void*, void*);  // 140bfa4b0
extern "C" int hkJobQueue_findJobInternal(void*, int, void*, int, void*);  // 140bfa570

struct Opaque_140bf9b90_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140bf9b90(hkJobQueue* lpCriticalSection, int oldJobType /* name src: FO4_PDB */, unsigned int priority /* name src: FO4_PDB */, Opaque_140bf9b90_a4* jobInOut /* name src: FO4_PDB */, int waitStatus /* name src: FO4_PDB */) {
    long long savedOldJobType = oldJobType;
    Struct_140bf9b90_Value* Value = (Struct_140bf9b90_Value*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140bf9b90_p* p = (Struct_140bf9b90_p*)Value->writeCursor;
    if ((unsigned long long)p < Value->bufferEnd) {
        p->timerName = str_TtGetNextJob;
        unsigned long long t = __rdtsc();
        p->timestamp = t;
        Value->writeCursor = (unsigned long long)&p->nextRecord;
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
