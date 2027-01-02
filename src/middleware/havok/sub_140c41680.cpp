// name: hkbCpuBehaviorJob::processGenerateBehaviorGraphJob  // src: LE_MAP (?processGenerateBehaviorGraphJob@hkbCpuBehaviorJob@@SA?AW4JobStatus@hkJobQueue@@AAV3@AAUJobQueueEntry@3@@Z, matched by unique string "TtfinishJobAndGetNextJob")
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c41680: trace "TtfinishJobAndGetNextJob" entry, call sub_140bf9980, trace exit; returns its result.
#include "types/hkJobQueue.h"
#include "types/hkMonitorStream__TimerCommand.h"
#include "types/hkMonitorStream.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned long DAT_14325a8e0;
extern "C" char DAT_1419c09c0[];

extern "C" void hkbCpuBehaviorJob_processGenerateBehaviorGraphJobHelper(void* a1, long long job);  // 140c41730
extern "C" unsigned int hkJobQueue_finishJobAndGetNextJob(void* lpCriticalSection, long long oldJob, long long jobOut, unsigned int waitStatus);  // 140bf9980

extern "C" unsigned int sub_140c41680(hkJobQueue* jobQueue /* src: FO4_PDB */ /* name src: FO4_PDB */, long long nextJobOut /* name src: FO4_PDB */) {
    hkbCpuBehaviorJob_processGenerateBehaviorGraphJobHelper(jobQueue, nextJobOut);
    hkMonitorStream* v = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* unk08 = (hkMonitorStream__TimerCommand*)v->end;
    if ((unsigned long long)unk08 < ((unsigned long long)v->capacityMinusPadding)) {
        unk08->name = "TtfinishJobAndGetNextJob";
        unsigned long long timeStamp = __rdtsc();
        unk08->timeStamp = timeStamp;
        v->end = (char *)(unsigned long long)&unk08->next;
    }
    unsigned int result = hkJobQueue_finishJobAndGetNextJob(jobQueue, nextJobOut, nextJobOut, 0);
    hkMonitorStream* monitorStream = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* monitorEntry = (hkMonitorStream__TimerCommand*)monitorStream->end;
    if ((unsigned long long)monitorEntry < ((unsigned long long)monitorStream->capacityMinusPadding)) {
        monitorEntry->name = str_Et;
        unsigned long long endTimeStamp = __rdtsc();
        monitorEntry->timeStamp = endTimeStamp;
        monitorStream->end = (char *)(unsigned long long)&monitorEntry->next;
    }
    return result;
}
