// name: hkgpJobQueue::hkgpJobQueue  // src: HAVOK_SDK (between matched neighbours of the same object 0.674, 4 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkgpJobQueue::hkgpJobQueue(int))
// Starts the threads, one for each processor if no number is given. A single thread is not started: the caller does the work itself.
#include "havok_bit_flags.h"
#include "havok_gp_job_queue.h"
#include "havok_thread_heap.h"
#include "global_names.h"

struct HardwareInfo {  // hkHardwareInfo
    int numThreads;
};

extern "C" const char DAT_1419bfc31[];  // ""
extern "C" void hkGetHardwareInfo(HardwareInfo* info);  // 140ab37d0: hkGetHardwareInfo
extern "C" hkThread* hkThread_ctor(void* self);  // 140ab3650: hkThread::hkThread
extern "C" int hkThread_startThread(hkThread* self, unsigned long(__stdcall* start)(void*), void* argument, const char* name, int stackSize);  // 140ab3680: hkThread::startThread
extern "C" unsigned long __stdcall hkgpJobQueue_threadStart(void* queue);  // 141162a00: threadStart

static __forceinline CRITICAL_SECTION* NewCriticalSection() {
    constexpr int kBytes = 0x28;
    void* memory = havok::ThreadRouter()->heap->blockAlloc(kBytes);
    return memory ? (CRITICAL_SECTION*)hkCriticalSection_ctor(memory, 0) : nullptr;
}
static __forceinline HANDLE* NewSemaphore() {
    constexpr int kMaxCount = 1000;
    void* memory = havok::ThreadRouter()->heap->blockAlloc(sizeof(HANDLE));
    return memory ? hkSemaphoreBusyWait_ctor((HANDLE*)memory, 0, kMaxCount) : nullptr;
}
static __forceinline hkThread* NewThread() {
    constexpr int kBytes = 0x10;
    void* memory = havok::ThreadRouter()->heap->blockAlloc(kBytes);
    return memory ? hkThread_ctor(memory) : nullptr;
}

extern "C" havok::GpJobQueue* sub_141162380(havok::GpJobQueue* self, int numThreads) {
    self->threads.capacityAndFlags = havok::kArrayDontFree | 8;
    self->threads.size = 0;
    self->threads.data = self->threadsInPlace;
    self->jobs.data = nullptr;
    self->jobs.size = 0;
    self->jobs.capacityAndFlags = havok::kArrayDontFree;
    if (numThreads <= 0) {
        HardwareInfo info;
        hkGetHardwareInfo(&info);
        numThreads = info.numThreads;
    }
    self->numRunning = 0;
    self->criticalSection = NewCriticalSection();
    self->newJob = NewSemaphore();
    self->finishedJob = NewSemaphore();
    self->finishedThread = NewSemaphore();

    havok::Reserve(self->threads, havok::ContainerHeap(), numThreads);
    for (int i = self->threads.size; i < numThreads; ++i) self->threads.items[i] = nullptr;
    self->threads.size = numThreads;
    if (numThreads > 1) {
        for (int i = 0; i < numThreads; ++i) {
            self->threads.items[i] = NewThread();
            hkThread_startThread(self->threads.items[i], hkgpJobQueue_threadStart, self, str_Empty_21, 0);
        }
    }
    return self;
}
