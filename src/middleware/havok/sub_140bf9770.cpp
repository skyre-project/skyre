// name: hkJobQueue::addJobQueueLocked  // src: FO4_PDB (hkJobQueue::addJobQueueLocked, tufill sim 0.97)
// Puts a job into the queue for its type and wakes a thread that can do it. The caller holds the lock of the queues.
#include "types/hkJobQueue.h"

struct hkJob;

namespace {
struct JobRing {  // hkQueue<hkJobQueue::JobQueueEntry>
    unsigned char unk00[0x18];  // 00
};
struct QueueData {  // hkJobQueue::DynamicData
    unsigned char unk00[0x40];          // 00
    JobRing queues[1];                  // 40
};
static_assert(sizeof(JobRing) == 0x18, "JobRing layout");
enum JobPriority { kHighPriority = 0,
                   kLowPriority = 1 };  // hkJobQueue::JobPriority
}  // namespace

extern "C" int hkJobQueue_getQueueIndexForJob(const hkJobQueue* self, const hkJob* job);  // 140bf9f00: getQueueIndexForJob
extern "C" void hkQueue_hkJobQueue_JobQueueEntry_enqueue(JobRing* self, const hkJob* job);  // 140bfa3f0: enqueue
extern "C" void hkQueue_hkJobQueue_JobQueueEntry_enqueueInFront(JobRing* self, const hkJob* job);  // 140bfa4b0: enqueueInFront
extern "C" long long hkJobQueue_checkQueueAndReleaseOneWaitingThread(hkJobQueue* self, int queue, QueueData* data);  // 140bf9e10: checkQueueAndReleaseOneWaitingThread

extern "C" long long sub_140bf9770(hkJobQueue* self, QueueData* data, const hkJob* job, int priority) {
    const int index = hkJobQueue_getQueueIndexForJob(self, job);
    JobRing* queue = &data->queues[index];
    if (priority == kHighPriority)
        hkQueue_hkJobQueue_JobQueueEntry_enqueueInFront(queue, job);
    else
        hkQueue_hkJobQueue_JobQueueEntry_enqueue(queue, job);
    return hkJobQueue_checkQueueAndReleaseOneWaitingThread(self, index, data);
}
