// name: hkbCpuBehaviorJob::processGenerateBehaviorGraphJob  // src: LE_MAP (?processGenerateBehaviorGraphJob@hkbCpuBehaviorJob@@SA?AW4JobStatus@hkJobQueue@@AAV3@AAUJobQueueEntry@3@@Z, matched by unique string "TtfinishJobAndGetNextJob")
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c41680: trace "TtfinishJobAndGetNextJob" entry, call sub_140bf9980, trace exit; returns its result.
#include "types/hkJobQueue.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c41680_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c41680_v5 {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c41680_v5) == 0x18, "Struct_140c41680_v5 layout");
}

namespace {
// Struct_140c41680_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c41680_v9 {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int endTimeStamp;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c41680_v9) == 0x18, "Struct_140c41680_v9 layout");
}

namespace {
// Struct_140c41680_v: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c41680_v {
    unsigned char _pad_0[0x8];
    unsigned long long writeCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long bufferEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c41680_v) == 0x20, "Struct_140c41680_v layout");
}

namespace {
// Struct_140c41680_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c41680_v8 {
    unsigned char _pad_0[0x8];
    unsigned long long monitorEntry;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long bufferEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c41680_v8) == 0x20, "Struct_140c41680_v8 layout");
}

extern "C" unsigned long DAT_14325a8e0;
extern "C" char DAT_1419c09c0[];

extern "C" void hkbCpuBehaviorJob_processGenerateBehaviorGraphJobHelper(void* a1, long long job);  // 140c41730
extern "C" unsigned int hkJobQueue_finishJobAndGetNextJob(void* lpCriticalSection, long long oldJob, long long jobOut, unsigned int waitStatus);  // 140bf9980

extern "C" unsigned int sub_140c41680(hkJobQueue* jobQueue /* src: FO4_PDB */ /* name src: FO4_PDB */, long long nextJobOut /* name src: FO4_PDB */) {
    hkbCpuBehaviorJob_processGenerateBehaviorGraphJobHelper(jobQueue, nextJobOut);
    Struct_140c41680_v* v = (Struct_140c41680_v*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c41680_v5* unk08 = (Struct_140c41680_v5*)v->writeCursor;
    if ((unsigned long long)unk08 < v->bufferEnd) {
        unk08->timerName = "TtfinishJobAndGetNextJob";
        unsigned long long timeStamp = __rdtsc();
        unk08->timeStamp = timeStamp;
        v->writeCursor = (unsigned long long)&unk08->nextRecord;
    }
    unsigned int result = hkJobQueue_finishJobAndGetNextJob(jobQueue, nextJobOut, nextJobOut, 0);
    Struct_140c41680_v8* monitorStream = (Struct_140c41680_v8*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c41680_v9* monitorEntry = (Struct_140c41680_v9*)monitorStream->monitorEntry;
    if ((unsigned long long)monitorEntry < monitorStream->bufferEnd) {
        monitorEntry->timerName = str_Et;
        unsigned long long endTimeStamp = __rdtsc();
        monitorEntry->endTimeStamp = endTimeStamp;
        monitorStream->monitorEntry = (unsigned long long)&monitorEntry->nextRecord;
    }
    return result;
}
