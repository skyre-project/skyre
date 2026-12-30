// name: GMutexImpl::Lock  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.769; declared void GMutexImpl::Lock(void))
#include "types/GMutexImpl.h"
#include <windows.h>

extern "C" DWORD sub_140e14630(GMutexImpl* self /* src: GUESS (high) */) {
    DWORD result = WaitForSingleObject((HANDLE)self->unk00, 0xFFFFFFFF);
    if (!result) {
        result = (DWORD)self->unk0C + 1;
        self->unk0C = result;
    }
    return result;
}
