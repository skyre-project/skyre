// name: hkgpJobQueue::threadMain  // src: HAVOK_SDK (called from a matched function 0.968; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkgpJobQueue::threadMain(void))
// What a thread does: takes jobs and runs them until it gets the one that means the end.
#include "havok_gp_job_queue.h"

static havok::GpJob* const kQuit = (havok::GpJob*)1;

// Takes the last job; null if another thread was faster. Wakes the next thread if there are more.
static __forceinline havok::GpJob* TakeJob(havok::GpJobQueue* queue) {
    havok::GpJob* job = nullptr;
    EnterCriticalSection(queue->criticalSection);
    if (queue->jobs.size != 0) {
        job = queue->jobs.items[queue->jobs.size - 1];
        ++queue->numRunning;
        --queue->jobs.size;
        if (queue->jobs.size != 0) hkSemaphoreBusyWait_release(queue->newJob, 1);
    }
    LeaveCriticalSection(queue->criticalSection);
    return job;
}

extern "C" void sub_141162900(havok::GpJobQueue* self) {
    for (bool isRunning = true; isRunning;) {
        WaitForHandleInfinite(self->newJob);
        havok::GpJob* job = TakeJob(self);
        if (!job) continue;
        if (job == kQuit) {
            isRunning = false;
        } else {
            job->run();
            job->Destroy(1);
        }
        EnterCriticalSection(self->criticalSection);
        --self->numRunning;
        if (self->jobs.size != 0) hkSemaphoreBusyWait_release(self->newJob, 1);
        LeaveCriticalSection(self->criticalSection);
        hkSemaphoreBusyWait_release(self->finishedJob, 1);
    }
    hkSemaphoreBusyWait_release(self->finishedJob, 1);
    hkSemaphoreBusyWait_release(self->finishedThread, 1);
}
