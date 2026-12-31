// name: hkpRayCastQueryJobQueueUtils::finishRayCastQueryJob  // src: GUESS (confidence: medium) (by the job kind counts down its shared counter and tells the waiter, or passes the next part on; stored beside popRayCastQueryJob)
// locals: src: GUESS (confidence: medium) (named from their use)
// After a ray cast job is done: counts down the jobs still open and tells the waiter when none is left. The job that prepares
// the building of a kd-tree is followed by the job that builds it, the one that sorts rays into bundles by the job that casts them.
#include <stddef.h>
#include "havok_ray_cast_jobs.h"
#include "types/hkJobQueue__JobQueueEntryInput.h"

namespace {
struct Place {  // where to build a job
    void* memory;
};
}
inline void* operator new(size_t, Place place) noexcept {
    return place.memory;
}
inline void operator delete(void*, Place) noexcept {}

namespace {
enum JobCreationStatus { kJobCreated = 0, kNoJobCreated = 1 };  // src: HAVOK_SDK (hkJobQueue::JobCreationStatus)
enum JobPriority { kLowPriority = 0, kHighPriority = 1 };  // src: HAVOK_SDK (hkJobQueue::JobPriority)
}  // namespace

extern "C" void hkpRayCastQueryJob_atomicIncrementAndReleaseSemaphore(const hkpRayCastQueryJob* job, void*);  // 141124cc0

extern "C" int sub_141124a70(void* self, void* queue /* src: GUESS (medium) */, const hkpRayCastQueryJob* job /* src: HAVOK_SDK */, hkJobQueue__JobQueueEntryInput* newJob /* src: HAVOK_SDK */) {
    hkpCollisionQueryJobHeader* header = job->sharedJobHeader;  // src: GUESS (high)
    switch (job->jobSubType) {
    case kShapeRayCast:
    case kWorldRayCast:
    case kKdTreeBuildDistributedSub:
        if (--header->openJobs == 0)
            hkpRayCastQueryJob_atomicIncrementAndReleaseSemaphore(job, header);
        return kNoJobCreated;
    case kKdTreeBuildFast:
        hkpRayCastQueryJob_atomicIncrementAndReleaseSemaphore(job, header);
        return kNoJobCreated;
    case kKdTreeBuildDistributed:
        // so few primitives make no further jobs
        if (((const hkpKdTreeBuildDistributedJob*)job)->numPrimitives < 8)
            hkpRayCastQueryJob_atomicIncrementAndReleaseSemaphore(job, header);
        return kNoJobCreated;
    case kKdTreeBuildSetup: {
        const hkpKdTreeBuildSetupJob* setup = (const hkpKdTreeBuildSetupJob*)job;  // src: GUESS (high)
        if (header)
            --header->openJobs;
        if (!setup->spawnBuildDistributedJob) {
            hkpRayCastQueryJob_atomicIncrementAndReleaseSemaphore(job, header);
            return kNoJobCreated;
        }
        if (header->openJobs)
            return kNoJobCreated;
        hkpKdTreeBuildDistributedJob& build = (hkpKdTreeBuildDistributedJob&)newJob->job;  // src: GUESS (high)
        new (Place{&build}) hkpKdTreeBuildDistributedJob(setup->sharedJobHeader);
        newJob->jobPriority = kLowPriority;
        build.sharedJobHeader = setup->sharedJobHeader;
        build.collisionInput = setup->collisionInput;
        build.semaphore = setup->semaphore;
        build.workingSet.primitivesIn = setup->workingSet.primitivesIn;
        build.workingSet.primitivesOut = setup->workingSet.primitivesOut;
        build.numPrimitives = setup->numPrimitives;
        build.treeOut = setup->treeOut;
        build.projectedEntriesOut = setup->projectedEntriesOut;
        build.branchDepthsOut = setup->branchDepthsOut;
        build.nodeArraySize = setup->nodeArraySize;
        build.subJobSizes = setup->subJobSizes;
        build.numAvailableEmptyNodes = setup->numAvailableEmptyNodes;
        return kJobCreated;
    }
    case kKdTreeBuildCoordinator:
        if (header->openJobs == 0)
            hkpRayCastQueryJob_atomicIncrementAndReleaseSemaphore(job, header);
        return kNoJobCreated;
    case kWorldRayCastWithAutoBundle: {
        const hkpWorldRayCastWithAutoBundleJob* bundler = (const hkpWorldRayCastWithAutoBundleJob*)job;  // src: GUESS (high)
        hkpWorldRayCastJob& cast = (hkpWorldRayCastJob&)newJob->job;  // src: GUESS (high)
        new (Place{&cast}) hkpWorldRayCastJob(bundler->castCollisionInput, bundler->castJobHeader, bundler->singleCommands,
                                           bundler->numSingleCommands, bundler->broadPhase, bundler->castSemaphore, 64);
        cast.aabbTree = bundler->aabbTree;
        cast.aabbTree16 = bundler->aabbTree16;
        cast.kdTree = bundler->kdTree;
        cast.bundleCommands = bundler->bundledCommands;
        cast.numBundleCommands = bundler->numBundledCommands;
        newJob->jobPriority = kHighPriority;
        newJob->job.jobSpuType = kSpuEnabled;
        return kJobCreated;
    }
    default:
        return kNoJobCreated;
    }
}
