// name: hkJobQueue::findJobInternal  // src: FO4_PDB (?findJobInternal@hkJobQueue@@QEAA?AW4JobStatus@1@HPEAUDynamicData@1@W4WaitStatus@1@AEAUJobQueueEntry@1@@Z; LE_MAP agrees, string "TtNoJobAvailable")
// sub_140bfa570: with the queue locked, takes the next job for this thread: the thread's queues are tried in its order
// (nextQueueToGet); the first non-empty one gives up its oldest job, which the pop function turns into the job to
// run (a job it splits goes back to the front). The queue that got a new job may wake a waiting thread. With no job:
// when nothing is left anywhere, the waiting threads are released and it returns ALL_JOBS_FINISHED (2); a caller
// that does not wait gets NO_JOBS_AVAILABLE (1); otherwise the thread waits on its semaphore and returns -1 (ask
// again). Unlocks the queue in every case.
#include <xmmintrin.h>
#include "havok_timer.h"
#include "types/hkJobQueue.h"
#include "types/hkJobQueue__DynamicData.h"
#include "types/hkJobQueue__JobQueueEntry.h"
#include "global_names.h"

namespace {
struct Struct_140bfa570_queue {  // hkQueue<JobQueueEntry> (DynamicData::jobQueue[i])  src: HAVOK_SDK (names only)
    hkJobQueue__JobQueueEntry* data;    // 00
    int capacity;                       // 08
    int head;                           // 0C
    int tail;                           // 10
    int elementsInUse;                  // 14
};
static_assert(sizeof(Struct_140bfa570_queue) == 0x18, "Struct_140bfa570_queue layout");

typedef Struct_140bfa570_queue JobRing;
typedef hkJobQueue__JobQueueEntry JobEntry;

enum JobStatus {  // src: HAVOK_SDK (names only)
    kGotNextJob = 0,
    kNoJobsAvailable = 1,
    kAllJobsFinished = 2,
};
enum { kDoNotWaitForNextJob = 1 };  // WaitStatus  src: GUESS (medium)
enum { kPopQueueEntryKeepJob = 1 };  // the pop function's "put the rest back"  src: GUESS (medium)

__forceinline JobRing* Ring(hkJobQueue__DynamicData* data, int index) { return (JobRing*)&data->jobQueue[index]; }

__forceinline void CopyJob(JobEntry* to, const JobEntry* from) {
    for (int i = 0; i < (int)(sizeof(JobEntry) / 16); ++i)
        _mm_storeu_ps((float*)to + 4 * i, _mm_loadu_ps((const float*)from + 4 * i));
}
}  // namespace

extern "C" unsigned long DAT_14326fbc8;  // TLS slot: this thread's number (0 = the main thread)
extern "C" void hkQueue_hkJobQueue_JobQueueEntry_enqueueInFront(JobRing* queue, const JobEntry* job);  // 140bfa4b0: hkQueue<JobQueueEntry>::enqueueInFront
extern "C" void hkJobQueue_checkQueueAndReleaseOneWaitingThread(hkJobQueue* self, int queueIndex, hkJobQueue__DynamicData* data);  // 140bf9e10: checkQueueAndReleaseOneWaitingThread
extern "C" void hkJobQueue_releaseWaitingThreads(hkJobQueue* self, hkJobQueue__DynamicData* data);  // 140bf9e60: releaseWaitingThreads
extern "C" void hkJobQueue_unlockQueue(hkJobQueue* self, hkJobQueue__DynamicData* data);  // 140bf9f80: unlockQueue  src: GUESS (high)
extern "C" void WaitForHandleInfinite_Thunk(hkSemaphore* semaphore);  // 140c03c50: hkSemaphore::acquire  src: GUESS (high)
extern "C" void hkSemaphoreBusyWait_release_Thunk(hkSemaphore* semaphore, int count);  // 140c03c60: hkSemaphore::release  src: GUESS (high)

typedef int (*PopJobFunc_140bfa570)(hkJobQueue* queue, hkJobQueue__DynamicData* data, JobEntry* job, JobEntry* jobOut);

extern "C" int sub_140bfa570(hkJobQueue* self, int queueIndexOfNewJob /* src: FO4_PDB */, hkJobQueue__DynamicData* data /* src: FO4_PDB */,
                             int waitStatus /* src: FO4_PDB */, JobEntry* jobOut /* src: FO4_PDB */) {
    int semaphoreIndex;
    if ((int)(long long)TlsGetValue(hkThreadNumber))
        semaphoreIndex = self->cpuThreadIndexToSemaphoreIndex[(int)(long long)TlsGetValue(hkThreadNumber)];
    else
        semaphoreIndex = self->masterThreadQueue;

    const signed char* order = self->nextQueueToGet[semaphoreIndex];
    int found = *order;
    JobRing* ring = nullptr;
    while (found >= 0) {
        ++order;
        ring = Ring(data, found);
        if (ring->elementsInUse != 0)
            break;
        found = *order;
    }
    if (found < 0) {
        found = -1;
    } else {
        JobEntry job;
        CopyJob(&job, &ring->data[ring->head]);
        int head = ring->head + 1;
        if (head == ring->capacity)
            head = 0;
        --ring->elementsInUse;
        ring->head = head;
        if (((PopJobFunc_140bfa570)self->popJobFunc)(self, data, &job, jobOut) == kPopQueueEntryKeepJob) {
            hkQueue_hkJobQueue_JobQueueEntry_enqueueInFront(ring, &job);
            hkJobQueue_checkQueueAndReleaseOneWaitingThread(self, found, data);
        }
        ++data->numActiveJobs[job.jobType];
    }

    if (queueIndexOfNewJob != -1 && queueIndexOfNewJob != found)
        hkJobQueue_checkQueueAndReleaseOneWaitingThread(self, queueIndexOfNewJob, data);
    if (found >= 0) {
        hkJobQueue_unlockQueue(self, data);
        return kGotNextJob;
    }

    int jobsQueued = 0;
    for (int i = self->cpuSemaphoreBegin; i < self->directMapSemaphoreEnd; ++i)
        jobsQueued += Ring(data, i)->elementsInUse;
    if (jobsQueued == 0) {
        int busyTypes = 0;
        for (int type = 0; type < self->numJobTypes; ++type) {
            const bool busy = data->numActiveJobs[type] > 0 || Ring(data, self->cpuTypesQueuesBegin + type)->elementsInUse != 0;
            busyTypes |= (int)busy << type;
        }
        const bool allIdle = busyTypes == 0;
        if ((data->masterThreadFinishingFlags & busyTypes) == 0) {
            if (!(int)(long long)TlsGetValue(hkThreadNumber)) {
                if (allIdle)
                    hkJobQueue_releaseWaitingThreads(self, data);
                hkJobQueue_unlockQueue(self, data);
                return kAllJobsFinished;
            }
            // a helper thread: let the main thread through when it waits
            const int masterSemaphore = self->cpuThreadIndexToSemaphoreIndex[0];
            if (data->numThreadsWaiting[masterSemaphore]) {
                --data->numThreadsWaiting[masterSemaphore];
                hkSemaphoreBusyWait_release_Thunk(self->queueSemaphores[self->cpuThreadIndexToSemaphoreIndex[0]], 1);
            }
        }
        if (allIdle && data->waitPolicy != 1) {
            hkJobQueue_releaseWaitingThreads(self, data);
            hkJobQueue_unlockQueue(self, data);
            return kAllJobsFinished;
        }
    }

    if (waitStatus == kDoNotWaitForNextJob) {
        hkJobQueue_unlockQueue(self, data);
        return waitStatus;  // kNoJobsAvailable
    }
    const int ownSemaphore = self->cpuThreadIndexToSemaphoreIndex[(int)(long long)TlsGetValue(hkThreadNumber)];
    ++data->numThreadsWaiting[ownSemaphore];
    hkJobQueue_unlockQueue(self, data);
    havok::MarkTime("TtNoJobAvailable");
    WaitForHandleInfinite_Thunk(self->queueSemaphores[ownSemaphore]);
    havok::MarkTime("Et");
    return -1;
}
