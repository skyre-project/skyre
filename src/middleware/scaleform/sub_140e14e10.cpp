// name: GMutexImpl::TryLock  // src: SCALEFORM_SDK (matching code (stage gap, score 0.861))
// sub_140e14e10: non-blocking wait on handle at *self; on success bumps dword at self+0xC and returns 1.
#include <windows.h>
#include "types/GMutexImpl.h"


extern "C" char sub_140e14e10(GMutexImpl* self /* src: GUESS (high) */) {
    if (WaitForSingleObject(*(HANDLE*)self, 0))
        return 0;
    ++self->lockCount;
    return 1;
}
