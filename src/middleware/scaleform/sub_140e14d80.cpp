// name: GMutex::TryAcquireCancel  // src: SCALEFORM_SDK (identical code 1.000, 1 matched callees agree; declared bool GMutex::TryAcquireCancel(void))
// sub_140e14d80: forwards (*(this+8), this-0x18) to sub_140e14e50, returns true.
#include "types/GMutex.h"
extern "C" void GMutexImpl_Unlock(void* a, void* b);  // 140e14e50

extern "C" char sub_140e14d80(GMutex* p) {
    GMutexImpl_Unlock(p->RefCount, (char*)p - 0x18);
    return 1;
}
