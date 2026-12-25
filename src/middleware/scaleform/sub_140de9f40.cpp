// name: GFxAmpViewStats::GetFrameCount  // src: SCALEFORM_SDK (identical code 1.000; declared unsigned long GFxAmpViewStats::GetFrameCount(void)const)
// Lock this->cs (+0x70), return the dword at +0xBC, unlock.
#include "types/GFxAmpViewStats.h"
#include <windows.h>

extern "C" unsigned int sub_140de9f40(GFxAmpViewStats* self) {
    CRITICAL_SECTION* cs = (CRITICAL_SECTION*)&self->ViewLock_cs;
    EnterCriticalSection(cs);
    unsigned int v = self->FrameCount;
    LeaveCriticalSection(cs);
    return v;
}
