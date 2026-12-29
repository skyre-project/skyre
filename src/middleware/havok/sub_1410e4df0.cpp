// name: hkCpuJobThreadPool::~hkCpuJobThreadPool  // src: LE_MAP (??1hkCpuJobThreadPool@@UAE@XZ, matched by the vtables it references: hkBaseObject,hkCpuJobThreadPool)
// locals: src: GUESS (confidence: medium) (named from their use)
// hkCpuJobThreadPool destructor: stop workers, release sync objects, reset vtable to hkBaseObject.
#include "types/hkCpuJobThreadPool.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a96f98[];
extern "C" char DAT_141820b98[];
extern "C" char* hkReferencedObject_setLockMode(char* a);  // 140aa2ab0
extern "C" void hkThread_dtor();  // 140ab3670
extern "C" void sub_140c03c00(char* a);
extern "C" void hkSemaphoreBusyWait_release(char* a, char* b);  // 140c03c30
extern "C" void WaitForHandleInfinite(char* a);  // 140c03c10
extern "C" void hkCpuJobThreadPool_waitForCompletion(hkCpuJobThreadPool* a);  // 1410e4f40

extern "C" void** sub_1410e4df0(hkCpuJobThreadPool* self) {
    *(void**)self = hkCpuJobThreadPool_vftable;
    hkCpuJobThreadPool_waitForCompletion(self);
    int index = 0;
    int innerIndex = 0;
    if (self->sharedThreadData.numThreads > 0) {
        char* semaphore = (char*)&self->workerThreads[0].semaphore.semaphore;
        do {
            *(char*)(semaphore - 8) = 1;
            hkSemaphoreBusyWait_release(semaphore, (char*)1);
            ++innerIndex;
            semaphore += 0x40;
        } while (innerIndex < self->sharedThreadData.numThreads);
        if (self->sharedThreadData.numThreads > 0) {
            do {
                WaitForHandleInfinite((char*)&self->sharedThreadData.workerThreadFinished.semaphore);
                ++index;
            } while (index < self->sharedThreadData.numThreads);
        }
    }
    hkReferencedObject_setLockMode(0);
    sub_140c03c00((char*)&self->sharedThreadData.workerThreadFinished.semaphore);
    int remaining = 0xC;
    char* cursor = (char*)&self->sharedThreadData.workerThreadFinished.semaphore;
    do {
        cursor -= 0x40;
        sub_140c03c00(cursor + 0x20);
        ((void (*)(char*))hkThread_dtor)(cursor);
        --remaining;
    } while (remaining);
    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
