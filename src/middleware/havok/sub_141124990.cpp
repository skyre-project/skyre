// name: hkpRayCastQueryJobQueueUtils::popRayCastQueryJob  // src: GUESS (confidence: medium) (the pop function registered with the finish function sub_141124a70 for job type 3 by sub_14110c760; the two job kinds step over 0x60- and 0x50-byte ray cast commands)
// sub_141124990: a thread takes a ray cast job from the queue. The job is copied out; when it holds more commands than
// one task should do, the copy gets the first task's worth and the job in the queue keeps the rest (and stays queued).
#include "havok_ray_cast_jobs.h"
#include "types/hkJobQueue__JobQueueEntry.h"

namespace {
constexpr int kShapeRayCastCommandBytes = 0x60;
const int kPopQueueEntry = 0;  // src: GUESS (medium) (hkJobQueue::JobPopFuncResult)
const int kDoNotPopQueueEntry = 1;  // src: GUESS (medium)

// Leaves the first task's worth of commands to the copy and the rest to the job in the queue.
template <class Job>
__forceinline bool SplitOff(Job* job, Job* taken, int commandBytes) {
    if (!(job->numCommands > job->numCommandsPerTask))
        return false;
    taken->numCommands = job->numCommandsPerTask;
    job->numCommands -= job->numCommandsPerTask;
    *(char**)&job->commands += commandBytes * job->numCommandsPerTask;
    return true;
}
}  // namespace

extern "C" int sub_141124990(void* queue /* src: GUESS (medium) */, void* data /* src: GUESS (medium) */, hkJobQueue__JobQueueEntry* job /* src: GUESS (high) */,
                             hkJobQueue__JobQueueEntry* taken /* src: GUESS (high) */) {
    (void)queue;
    (void)data;
    *taken = *job;
    const unsigned char subType = ((hkJob*)job)->jobSubType;
    if (subType == kShapeRayCast) {
        if (SplitOff((hkpShapeRayCastJob*)job, (hkpShapeRayCastJob*)taken, kShapeRayCastCommandBytes))
            return kDoNotPopQueueEntry;
    } else if (subType == kWorldRayCast) {
        hkpWorldRayCastJob* worldJob = (hkpWorldRayCastJob*)job;
        if (SplitOff(worldJob, (hkpWorldRayCastJob*)taken, sizeof(hkpWorldRayCastCommand))) {
            worldJob->numBundleCommands = 0;
            return kDoNotPopQueueEntry;
        }
    }
    return kPopQueueEntry;
}
