// name: GFxFontCacheManagerImpl::SetEventHandler  // src: SCALEFORM_SDK (matching code (stage gap, score 0.941))
// sub_140e705c0: lock this+0xeb0, call sub_140e9f780(this+0x90, a2), unlock this+0xeb0
#include <windows.h>
#include "types/GFxFontCacheManagerImpl.h"

extern "C" void sub_140e9f780(char* a, char* b);

extern "C" void sub_140e705c0(GFxFontCacheManagerImpl* cache /* src: GUESS (medium) */, char* source /* src: GUESS (medium) */) {
    EnterCriticalSection((CRITICAL_SECTION*)&cache->lock);
    sub_140e9f780((char*)&cache->glyphRasterCache, source);
    LeaveCriticalSection((CRITICAL_SECTION*)&cache->lock);
}
