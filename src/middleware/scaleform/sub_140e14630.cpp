// name: GMutexImpl::Lock  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.769; declared void GMutexImpl::Lock(void))
#include "types/GMutexImpl.h"
#include <windows.h>

extern "C" DWORD sub_140e14630(GMutexImpl* self /* src: GUESS (high) */) {
    DWORD result = WaitForSingleObject((HANDLE)self->mutexHandle, 0xFFFFFFFF);
    if (!result) {
        result = (DWORD)self->lockCount + 1;
        self->lockCount = result;
    }
    return result;
}
