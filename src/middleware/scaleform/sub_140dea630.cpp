// name: GFxAmpViewStats::GetVersion  // src: SCALEFORM_SDK (identical code 1.000; declared unsigned long GFxAmpViewStats::GetVersion(void)const)
// sub_140dea630: lock this->+0x70, return dword at this->+0xAC, unlock.
#include "types/GFxAmpViewStats.h"

extern "C" __declspec(dllimport) void EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void LeaveCriticalSection(void*);

extern "C" unsigned int sub_140dea630(GFxAmpViewStats* self) {
    void* cs = &self->ViewLock_cs;
    EnterCriticalSection(cs);
    unsigned int v = self->Version;
    LeaveCriticalSection(cs);
    return v;
}
