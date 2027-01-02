// name: GMutex::TryLock  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.917; declared bool GMutex::TryLock(void))
// Poll the handle at obj->+0x20 with a zero timeout; on signalled, bump the counter at +0xC and return true.
#include "types/GMutex.h"
#include "types/GMutexImpl.h"
#include <windows.h>

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140e14dd0(GMutex* self /* src: GUESS (medium) */) {
    GMutexImpl* impl = (GMutexImpl*)self->pImpl;
    if (WaitForSingleObject((HANDLE)impl->mutexHandle, 0))
        return 0;
    ++impl->lockCount;
    return 1;
}
