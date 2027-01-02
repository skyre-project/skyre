// name: GFxFontCacheManager::SetEventHandler  // src: SCALEFORM_SDK (matching code (stage gap, score 1.000))
// sub_140e70560: if a1->[0x58] is non-null, call sub_140e9f780(obj+0x90, a2) under the critical section at obj+0xeb0.
#include <windows.h>
#include "types/GFxFontCacheManager.h"
#include "types/GFxFontCacheManagerImpl.h"


extern "C" void sub_140e9f780(char* a, char* b);

extern "C" void sub_140e70560(GFxFontCacheManager* self, char* source /* src: GUESS (medium) */) {
    GFxFontCacheManagerImpl* unk58 = self->pCache;
    if (unk58) {
        EnterCriticalSection((LPCRITICAL_SECTION)&unk58->lock);
        sub_140e9f780((char*)&unk58->glyphRasterCache, source);
        LeaveCriticalSection((LPCRITICAL_SECTION)&unk58->lock);
    }
}
