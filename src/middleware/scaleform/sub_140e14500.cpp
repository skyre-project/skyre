// name: GMutex::IsLockedByAnotherThread  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.893, 1 matched callees agree; declared bool GMutex::IsLockedByAnotherThread(void))
// sub_140e14500: poll the handle in state->+0x20; on signalled, bump count and call sub_140e14e50, returning 0; else return 1.
#include "types/GMutex.h"
#include "types/GMutexImpl.h"
#include <windows.h>

extern "C" void GMutexImpl_Unlock(GMutexImpl* obj, void* mutex);  // 140e14e50

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140e14500(GMutex* mutex /* src: GUESS (medium) */) {
    GMutexImpl* impl = (GMutexImpl*)mutex->pImpl;
    if (!impl->lockCount)
        return 0;
    if (!WaitForSingleObject((HANDLE)impl->mutexHandle, 0)) {
        ++impl->lockCount;
        GMutexImpl_Unlock(impl, mutex);
        return 0;
    }
    return 1;
}
