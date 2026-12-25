// name: GMutexImpl::Lock  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.769; declared void GMutexImpl::Lock(void))
#include "types/GMutexImpl.h"
#include <windows.h>

extern "C" DWORD sub_140e14630(GMutexImpl* a1) {
    DWORD result = WaitForSingleObject((HANDLE)a1->unk00, 0xFFFFFFFF);
    if (!result) {
        result = (DWORD)a1->unk0C + 1;
        a1->unk0C = result;
    }
    return result;
}
