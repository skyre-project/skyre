// name: GFxAmpViewStats::GetViewHandle  // src: SCALEFORM_SDK (identical code 1.000; declared unsigned long GFxAmpViewStats::GetViewHandle(void)const)
#include "types/GFxAmpViewStats.h"
#include <windows.h>

extern "C" unsigned int sub_140dea670(GFxAmpViewStats* a1) {
    CRITICAL_SECTION* cs = (CRITICAL_SECTION*)&a1->ViewLock_cs;
    EnterCriticalSection(cs);
    unsigned int v = a1->ViewHandle;
    LeaveCriticalSection(cs);
    return v;
}
