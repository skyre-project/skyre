// name: hkCpuJobThreadPool::waitForCompletion  // src: HAVOK_SDK (vtable slot 0x4 of hkCpuJobThreadPool, declared by hkJobThreadPool: void waitForCompletion())
// sub_1410e4f40: if flag@+0x328 set, call sub_140c03c10(&f@+0x318) count@+0x320 times, then clear flag.
#include "types/hkCpuJobThreadPool.h"
#include <windows.h>

extern "C" unsigned int WaitForHandleInfinite(void* p);  // 140c03c10

extern "C" unsigned int sub_1410e4f40(hkCpuJobThreadPool* threadPool /* src: GUESS (high) */) {
    unsigned int result;
    if (threadPool->isRunning) {
        for (int i = 0; i < threadPool->sharedThreadData.numThreads; ++i)
            result = WaitForHandleInfinite(&threadPool->sharedThreadData.workerThreadFinished.semaphore);
        threadPool->isRunning = 0;
    }
    return result;
}
