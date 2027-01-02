// name: GHeapRoot::GetSysAlloc  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.881; declared GSysAllocPaged * GHeapRoot::GetSysAlloc(unsigned __int64))
// Enter CS at this+0x888; if idx!=0 return ptr[idx-1] from array at this+0x8B0 (else this); leave CS.
#include <windows.h>
#include "types/GHeapRoot.h"

extern "C" __int64 sub_14117d590(GHeapRoot* self, __int64 arena) {
    CRITICAL_SECTION* cs = (CRITICAL_SECTION*)&self->RootLock_mLock;
    __int64 v = (__int64)self;
    EnterCriticalSection(cs);
    if (arena)
        v = *(__int64*)((long long)self->pArenas + arena * 8 - 8);
    LeaveCriticalSection(cs);
    return v;
}
