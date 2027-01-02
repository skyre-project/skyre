// name: GFxAmpViewStats::GetWidth  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.875; declared float GFxAmpViewStats::GetWidth(void)const)
#include <windows.h>
#include "types/GFxAmpViewStats.h"

// Returns float field at +0xB0 read under the CriticalSection at +0x70.
extern "C" float sub_140dea6b0(GFxAmpViewStats* self) {
    EnterCriticalSection((LPCRITICAL_SECTION)&self->ViewLock_cs);
    float v = self->Width;
    LeaveCriticalSection((LPCRITICAL_SECTION)&self->ViewLock_cs);
    return v;
}
