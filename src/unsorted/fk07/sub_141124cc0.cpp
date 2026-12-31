// name: hkpRayCastQueryJob::atomicIncrementAndReleaseSemaphore  // src: GUESS (confidence: high) (increments the shared done counter and releases the semaphore when a ray cast query job finishes)
#include <intrin.h>
#include "havok_ray_cast_jobs.h"

extern "C" void hkSemaphoreBusyWait_release_Thunk(hkSemaphoreBusyWait* semaphore, int count);  // 140c03c60

extern "C" void sub_141124cc0(const hkpRayCastQueryJob* job /* src: GUESS (high) */) {
    if (job->jobDoneFlag)
        _InterlockedExchangeAdd((volatile long*)job->jobDoneFlag, 1);
    if (job->semaphore)
        hkSemaphoreBusyWait_release_Thunk(job->semaphore, 1);
}
