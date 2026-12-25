// name: GMutexImpl::IsLockedByAnotherThread  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.893, 1 matched callees agree; declared bool GMutexImpl::IsLockedByAnotherThread(GMutex *))
#include "types/GMutexImpl.h"
#include "types/GMutex.h"
#include <windows.h>

extern "C" void GMutexImpl_Unlock(GMutexImpl* self, void* arg);  // 140e14e50

// Waits on handle at +0 if count at +0xC is nonzero; on signaled, bumps count and calls helper.
extern "C" char sub_140e14560(GMutexImpl* a1, GMutex* a2 /* src: SCALEFORM_SDK (declared GMutex *) */) {
    if (!a1->unk0C)
        return 0;
    if (!WaitForSingleObject((HANDLE)a1->unk00, 0)) {
        ++*(int*)&a1->unk0C;
        GMutexImpl_Unlock(a1, a2);
        return 0;
    }
    return 1;
}
