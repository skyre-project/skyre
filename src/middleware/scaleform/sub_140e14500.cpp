// name: GMutex::IsLockedByAnotherThread  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.893, 1 matched callees agree; declared bool GMutex::IsLockedByAnotherThread(void))
// sub_140e14500: poll the handle in state->+0x20; on signalled, bump count and call sub_140e14e50, returning 0; else return 1.
#include "types/GMutex.h"
#include "types/GMutexImpl.h"
#include <windows.h>

extern "C" void GMutexImpl_Unlock(GMutexImpl* obj, void* a1);  // 140e14e50

extern "C" char sub_140e14500(GMutex* a1) {
    GMutexImpl* v1 = (GMutexImpl*)a1->pImpl;
    if (!v1->unk0C)
        return 0;
    if (!WaitForSingleObject((HANDLE)v1->unk00, 0)) {
        ++v1->unk0C;
        GMutexImpl_Unlock(v1, a1);
        return 0;
    }
    return 1;
}
