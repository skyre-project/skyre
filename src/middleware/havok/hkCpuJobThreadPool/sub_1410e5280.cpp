// name: hkCpuJobThreadPool::SharedThreadData::SharedThreadData  // src: GUESS (confidence: medium) (constructs the semaphore at +8 with 0 of 12; the thread pool's constructor calls it)
// Calls sub_140c03bd0 on the member at +0x8 with (0, 12) and returns the object pointer.
#include "types/hkCpuJobThreadPool__SharedThreadData.h"

extern "C" void hkSemaphoreBusyWait_ctor(void* p, int a, unsigned int n);  // 140c03bd0

extern "C" void* sub_1410e5280(hkCpuJobThreadPool__SharedThreadData* self /* src: GUESS (high) */) {
    hkSemaphoreBusyWait_ctor(&self->workerThreadFinished, 0, 0xC);
    return self;
}
