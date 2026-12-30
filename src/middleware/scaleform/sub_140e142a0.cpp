// name: GMutex::GetAcquireInterface  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.871, 1 matched callees agree; declared GAcquireInterface * GMutex::GetAcquireInterface(void))
// sub_140e142a0: conditional WaitForSingleObject on v1->handle; on success bump v1->count, call sub_140e14e50, return v1+0x10, else a1+0x18.
#include "types/Struct_140e13690.h"
#include "types/GVClass_141a3dc40.h"
#include <windows.h>

extern "C" void GMutexImpl_Unlock(void* a, void* b);  // 140e14e50

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140e142a0(GVClass_141a3dc40* mutex /* src: GUESS (medium) */) {
    Struct_140e13690* mutexImpl = (Struct_140e13690*)mutex->mutexState;
    if (mutexImpl->lockCount == 0)
        return &mutex->unk18;
    if (mutexImpl->lockCount == 0)
        return &mutexImpl->unk10;
    if (WaitForSingleObject((HANDLE)mutexImpl->handle, 0))
        return &mutex->unk18;
    ++mutexImpl->lockCount;
    GMutexImpl_Unlock(mutexImpl, mutex);
    return &mutexImpl->unk10;
}
