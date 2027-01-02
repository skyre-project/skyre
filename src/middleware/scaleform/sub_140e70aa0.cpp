#include "types/GFxFontCacheManager.h"
#include "types/GFxFontCacheManagerImpl.h"
// name: GFxFontCacheManager::VisitGlyphs  // src: SCALEFORM_SDK (matching code (stage gap, score 1.000))
// sub_140e70aa0: if (a1->+0x58) { EnterCS(p+0xeb0); sub_140e9f9a0(p+0x90, a2); LeaveCS(p+0xeb0); }

extern "C" __declspec(dllimport) void EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void LeaveCriticalSection(void*);
extern "C" void GFxFontCacheManagerImpl_VisitGlyphs_9f9a0(void* a, void* b);  // 140e9f9a0

extern "C" void sub_140e70aa0(GFxFontCacheManager* self, void* visitor) {
    GFxFontCacheManagerImpl* unk58 = self->pCache;
    if (unk58) {
        EnterCriticalSection(&unk58->lock);
        GFxFontCacheManagerImpl_VisitGlyphs_9f9a0(&unk58->glyphRasterCache, visitor);
        LeaveCriticalSection(&unk58->lock);
    }
}
