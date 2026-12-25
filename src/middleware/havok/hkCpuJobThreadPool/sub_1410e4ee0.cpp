// name: hkCpuJobThreadPool::processAllJobs  // src: HAVOK_SDK (vtable slot 0x3 of hkCpuJobThreadPool, declared by hkJobThreadPool: void processAllJobs(hkJobQueue* queue, std::int32_t firstJobType))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkCpuJobThreadPool.h"
#include <windows.h>

namespace {
// Struct_1410e4ee0_semaphore_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410e4ee0_semaphore_el {
    unsigned char unk00[0x40];  // 00
};
}

extern "C" void hkSemaphoreBusyWait_release(char* a, char* b);  // 140c03c30

extern "C" int sub_1410e4ee0(hkCpuJobThreadPool* self, char* queue) {
    *(char**)&self->sharedThreadData.jobQueue = queue;
    self->isRunning = 1;
    int remaining = self->sharedThreadData.numThreads - 1;
    int result = 0;
    if (remaining >= 0) {
        char* p = (char*)&((Struct_1410e4ee0_semaphore_el*)(&self->workerThreads[0].semaphore.semaphore))[(long long)remaining];
        do {
            hkSemaphoreBusyWait_release(p, (char*)1);
            p -= 0x40;
            --remaining;
        } while (remaining >= 0);
    }
    return result;
}
