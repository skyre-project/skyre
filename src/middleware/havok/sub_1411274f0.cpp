// name: hkCpuKdTreeBuildCoordinatorJob  // src: LE_MAP (?hkCpuKdTreeBuildCoordinatorJob@@YA?AW4JobStatus@hkJobQueue@@AAV2@AAUJobQueueEntry@2@@Z, matched by unique string "TtCpuKdTreeBuildCoord")
// Splits the first step of building a kd-tree into up to four jobs, each for a part of the collidables.
#include "havok_ray_cast_jobs.h"
#include "havok_timer.h"
#include "types/hkJobQueue.h"
#include "types/hkJobQueue__DynamicData.h"

extern "C" void InitWorkSliceDescriptors(const hkpCollidable* const* collidables, int numCollidables, hkKdTreeProjectedEntry* entries, hkSemaphoreBusyWait* semaphore, int numJobs, hkpKdTreeBuildSetupJob* jobs);  // 14115bb40: gives each job its part
extern "C" hkJobQueue__DynamicData* hkJobQueue_lockQueue(hkJobQueue* queue, char* storage);  // 140bf9f60: storage is for a job queue in another memory
extern "C" int hkJobQueue_addJobQueueLocked(hkJobQueue* queue, hkJobQueue__DynamicData* data, const hkJob* job, int priority);  // 140bf9770
extern "C" void hkJobQueue_unlockQueue(hkJobQueue* queue, hkJobQueue__DynamicData* data);  // 140bf9f80
extern "C" int hkJobQueue_finishJobAndGetNextJob(hkJobQueue* queue, const hkJob* oldJob, void* jobOut, int waitStatus);  // 140bf9980

extern "C" int sub_1411274f0(hkJobQueue* queue /* src: GUESS (high) */, hkpKdTreeBuildCoordinatorJob* job /* src: GUESS (high) */) {
    constexpr int kMaxJobs = 4;
    havok::TimerScope timer("TtCpuKdTreeBuildCoord");
    hkpKdTreeBuildSetupJob setupJobs[kMaxJobs];
    int numJobs = job->numPrimitives;
    if (numJobs > kMaxJobs)
        numJobs = kMaxJobs;
    job->sharedJobHeader->openJobs = numJobs;
    if (numJobs > 0) {
        hkpKdTreeBuildSetupJob& first = setupJobs[0];
        first.sharedJobHeader = job->sharedJobHeader;
        first.collisionInput = job->collisionInput;
        first.workingSet.primitivesOut = job->workingSet.primitivesOut;
        first.treeOut = job->treeOut;
        first.projectedEntriesOut = job->projectedEntriesOut;
        first.branchDepthsOut = job->branchDepthsOut;
        first.nodeArraySize = job->nodeArraySize;
        first.subJobSizes = job->subJobSizes;
        first.numAvailableEmptyNodes = job->numAvailableEmptyNodes;
        first.semaphore = job->semaphore;
        first.workingSet.primitivesIn = job->workingSet.primitivesIn;
        first.numPrimitives = job->numPrimitives;
        first.spawnBuildDistributedJob = 1;
        InitWorkSliceDescriptors(job->collidables, job->numPrimitives, job->workingSet.primitivesIn, job->semaphore, numJobs, setupJobs);
        alignas(16) char storage[sizeof(hkJobQueue__DynamicData)];
        hkJobQueue__DynamicData* data = hkJobQueue_lockQueue(queue, storage);
        for (int i = 0; i < numJobs; ++i)
            hkJobQueue_addJobQueueLocked(queue, data, &setupJobs[i], 0);
        hkJobQueue_unlockQueue(queue, data);
    }
    return hkJobQueue_finishJobAndGetNextJob(queue, job, job, 0);
}
