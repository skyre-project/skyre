// name: GMutex::CanAcquire  // src: SCALEFORM_SDK (matching code (stage gap, score 0.800))
// sub_140e13ee0: if the waiter's counter is nonzero and its handle is signalled (WaitForSingleObject==0), increment the counter, call sub_140e14e50, and return 1; else return 0 (1 if counter is zero).
#include "types/GMutexImpl.h"
#include "types/GMutex.h"
#include <windows.h>


extern "C" void GMutexImpl_Unlock(GMutexImpl* a, void* b);  // 140e14e50

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140e13ee0(GMutex* self /* src: GUESS (medium) */) {
    GMutexImpl* unk08 = (GMutexImpl*)self->RefCount;
    char* mutex = (char*)self - 0x18;
    if (!unk08->lockCount)
        return 1;
    if (!WaitForSingleObject((HANDLE)unk08->mutexHandle, 0)) {
        ++unk08->lockCount;
        GMutexImpl_Unlock(unk08, mutex);
        return 1;
    }
    return 0;
}
