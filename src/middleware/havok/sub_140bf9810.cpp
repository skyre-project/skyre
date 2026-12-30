// name: hkJobQueue::finishJob  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.364, 2 matched callees agree; declared void hkJobQueue::finishJob(hkJobQueue::JobQueueEntry const *,hkJobQueue::FinishJobFlag))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkJobQueue__DynamicData.h"
#include "types/hkJobQueue__JobQueueEntry.h"
#include <intrin.h>
// sub_140bf9810: TLS-traced job-finish dispatch under a critical section.
#include <windows.h>
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_140bf9810_v10_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140bf9810_v10_el {
    unsigned char unk00[0x8];  // 00
};
}

namespace {
// Struct_140bf9810_cs: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bf9810_cs {
    unsigned char _pad_0[0x38];
    void* finishDispatch;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bf9810_cs) == 0x40, "Struct_140bf9810_cs layout");
}

namespace {
// Struct_140bf9810_v15: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bf9810_v15 {
    void* timerName;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextCommand[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bf9810_v15) == 0x18, "Struct_140bf9810_v15 layout");
}

namespace {
// Struct_140bf9810_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bf9810_v8 {
    void* timerName;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextCommand[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bf9810_v8) == 0x18, "Struct_140bf9810_v8 layout");
}

namespace {
// Struct_140bf9810_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bf9810_Value {
    unsigned char _pad_0[0x8];
    unsigned long long queueData;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long streamEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bf9810_Value) == 0x20, "Struct_140bf9810_Value layout");
}

namespace {
// Struct_140bf9810_result: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bf9810_result {
    unsigned char _pad_0[0x8];
    unsigned long long streamCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long streamEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bf9810_result) == 0x20, "Struct_140bf9810_result layout");
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_141a0a048[];
extern "C" char DAT_1419c09c0[];

extern "C" void hkJobQueue_unlockQueue();  // 140bf9f80
extern "C" hkJobQueue__DynamicData* hkJobQueue_lockQueue(void* cs, void* buf);  // 140bf9f60
extern "C" unsigned int hkJobQueue_getQueueIndexForJob(void* cs, void* buf);  // 140bf9f00
extern "C" void hkQueue_hkJobQueue_JobQueueEntry_enqueueInFront(void* dst, void* buf);  // 140bfa4b0
extern "C" void hkQueue_hkJobQueue_JobQueueEntry_enqueue(void* dst, void* buf);  // 140bfa3f0
extern "C" void hkJobQueue_checkQueueAndReleaseOneWaitingThread(void* cs, unsigned int idx, void* base);  // 140bf9e10

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" unsigned long long* sub_140bf9810(LPCRITICAL_SECTION cs, hkJobQueue__JobQueueEntry* oldJob /* name src: FO4_PDB */, int flag /* name src: FO4_PDB */) {
    int jobStatus[4];
    char job[256];
    char dynamicDataStorage[688];
    Struct_140bf9810_Value* Value = (Struct_140bf9810_Value*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140bf9810_v8* queueData = (Struct_140bf9810_v8*)Value->queueData;
    if ((unsigned long long)queueData < Value->streamEnd) {
        queueData->timerName = str_TtfinishJob;
        unsigned long long t = __rdtsc();
        queueData->timeStamp = t;
        Value->queueData = (unsigned long long)&queueData->nextCommand;
    }
    char* lockedQueue = (char*)hkJobQueue_lockQueue(cs, dynamicDataStorage);
    if (!((unsigned int (*)(void*, void*, void*, int*))(((Struct_140bf9810_cs*)cs)->finishDispatch))(cs, lockedQueue, oldJob, jobStatus)) {
        unsigned int queueIndex = hkJobQueue_getQueueIndexForJob(cs, job);
        if (jobStatus[0])
            hkQueue_hkJobQueue_JobQueueEntry_enqueue((char*)ARRAY_ELEMENT(Struct_140bf9810_v10_el, lockedQueue, ((int)queueIndex + 2 * ((int)queueIndex + 4))), job);
        else
            hkQueue_hkJobQueue_JobQueueEntry_enqueueInFront((char*)ARRAY_ELEMENT(Struct_140bf9810_v10_el, lockedQueue, ((int)queueIndex + 2 * ((int)queueIndex + 4))), job);
        hkJobQueue_checkQueueAndReleaseOneWaitingThread(cs, queueIndex, lockedQueue);
    }
    if (!flag)
        --((unsigned short*)lockedQueue)[(unsigned char)(char)oldJob->jobType];
    ((void (*)(void*, void*))hkJobQueue_unlockQueue)(cs, lockedQueue);
    Struct_140bf9810_result* result = (Struct_140bf9810_result*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140bf9810_result* savedResult = result;
    Struct_140bf9810_v15* unk08 = (Struct_140bf9810_v15*)result->streamCursor;
    if ((unsigned long long)unk08 < result->streamEnd) {
        unk08->timerName = str_Et;
        unsigned long long t = __rdtsc();
        unk08->timeStamp = t;
        savedResult->streamCursor = (unsigned long long)&unk08->nextCommand;
    }
    return (unsigned long long*)result;
}
