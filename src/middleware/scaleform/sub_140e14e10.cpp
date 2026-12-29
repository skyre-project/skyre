// name: GMutexImpl::TryLock  // src: SCALEFORM_SDK (matching code (stage gap, score 0.861))
// sub_140e14e10: non-blocking wait on handle at *a1; on success bumps dword at a1+0xC and returns 1.
#include <windows.h>
#include "types/GMutexImpl.h"


extern "C" char sub_140e14e10(GMutexImpl* a1) {
    if (WaitForSingleObject(*(HANDLE*)a1, 0))
        return 0;
    ++a1->unk0C;
    return 1;
}
