// name: GMutex::TryAcquire  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.917; declared bool GMutex::TryAcquire(void))
// sub_140e14d20: if WaitForSingleObject(*(*(a1+8)), 0) == WAIT_OBJECT_0, bump *(obj+0xC) and return 1; else 0.
#include "types/GMutex.h"
#include "types/GMutexImpl.h"
#include <windows.h>

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140e14d20(GMutex* self /* src: GUESS (medium) */) {
    GMutexImpl* refCount = (GMutexImpl*)self->RefCount;
    if (WaitForSingleObject((HANDLE)refCount->mutexHandle, 0))
        return 0;
    ++refCount->lockCount;
    return 1;
}
