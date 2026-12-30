// name: GFxFontCacheManagerImpl::ComputeUsedArea  // src: SCALEFORM_SDK (identical code 1.000; declared unsigned int GFxFontCacheManagerImpl::ComputeUsedArea(void)const)
// Enters the critical section at +0xeb0, calls sub_140e9ee40(this+0x90) under the lock, and returns its 32-bit result.
#include "types/GFxFontCacheManagerImpl.h"

extern "C" __declspec(dllimport) void EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void LeaveCriticalSection(void*);
extern "C" int GFxGlyphRasterCache_ComputeUsedArea(void*);  // 140e9ee40

extern "C" int sub_140e6ecd0(GFxFontCacheManagerImpl* self) {
    char* cs = (char*)&self->lock;
    EnterCriticalSection(cs);
    int r = GFxGlyphRasterCache_ComputeUsedArea(&self->glyphRasterCache);
    LeaveCriticalSection(cs);
    return r;
}
