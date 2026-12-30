// name: GFxAmpViewStats::GetCurrentFrame  // src: SCALEFORM_SDK (identical code 1.000; declared unsigned long GFxAmpViewStats::GetCurrentFrame(void)const)
// sub_140de9f00: lock CS at +0x70, return dword at +0xA8, unlock CS.
#include "types/GFxAmpViewStats.h"
#include <windows.h>

extern "C" unsigned int sub_140de9f00(GFxAmpViewStats* self /* src: GUESS (high) */) {
    LPCRITICAL_SECTION cs = (LPCRITICAL_SECTION)&self->ViewLock_cs;
    EnterCriticalSection(cs);
    unsigned int v = self->CurrentFrame;
    LeaveCriticalSection(cs);
    return v;
}
