// name: hkpRayCastQueryJob::atomicIncrementAndReleaseSemaphore  // src: GUESS (confidence: high) (increments the shared done counter and releases the semaphore when a ray cast query job finishes)
// sub_141124cc0: increment counter at +0x20 and signal semaphore at +0x10
#include "types/Struct_141124a70.h"
#include <intrin.h>
#include "skd_ints.h"

extern "C" void hkSemaphoreBusyWait_release_Thunk(void* aw1, void*);  // 140c03c60

extern "C" void sub_141124cc0(Struct_141124a70* job /* src: GUESS (medium) */) {
    volatile long* unk20 = (volatile long*)job->unk20;
    if (unk20)
        _InterlockedExchangeAdd(unk20, 1);
    s64 unk10 = job->unk10;
    if (unk10)
        hkSemaphoreBusyWait_release_Thunk((void*)unk10, (void*)1);
}
