// havok_gp_job_queue.h -- hkgpJobQueue, the threads of Havok's geometry tools: they wait for a job, run it and delete it.
// Names src: HAVOK_SDK (hkgpJobQueue, hkThread, hkSemaphore, hkCriticalSection) and GUESS (confidence: high) for the fields (use)
#pragma once
#include <windows.h>
#include <stddef.h>
#include "havok_object.h"

struct hkThread;

namespace havok {

struct GpJob {  // hkgpJobQueue::IJob
    virtual void Destroy(unsigned int flags);
    virtual void run();
};

struct GpJobQueue {                        // hkgpJobQueue
    clib::hkArrayOf<hkThread*> threads;    // 00
    hkThread* threadsInPlace[8];           // 10
    CRITICAL_SECTION* criticalSection;     // 50  a hkCriticalSection
    HANDLE* newJob;                        // 58  hkSemaphores: there is work
    HANDLE* finishedJob;                   // 60  a job is done
    HANDLE* finishedThread;                // 68  a thread ends
    clib::hkArrayOf<GpJob*> jobs;          // 70
    int numRunning;                        // 80
    unsigned int pad84;                    // 84
};
static_assert(offsetof(GpJobQueue, criticalSection) == 0x50 && offsetof(GpJobQueue, jobs) == 0x70 && sizeof(GpJobQueue) == 0x88, "GpJobQueue layout");

}  // namespace havok

extern "C" void* hkCriticalSection_ctor(void* self, unsigned long spinCount);  // 140aa9b80: hkCriticalSection::hkCriticalSection
extern "C" HANDLE* hkSemaphoreBusyWait_ctor(HANDLE* self, LONG count, LONG maxCount);  // 140c03bd0: hkSemaphore::hkSemaphore
extern "C" void WaitForHandleInfinite(HANDLE* self);  // 140c03c10: waits until it can take one
extern "C" void hkSemaphoreBusyWait_release(HANDLE* self, int count);  // 140c03c30: release
extern "C" void hkgpJobQueue_threadMain(havok::GpJobQueue* self);  // 141162900: threadMain
