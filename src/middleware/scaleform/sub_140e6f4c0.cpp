// name: GFxFontCacheManagerImpl::GetGlyphShape  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.762, 1 matched callees agree; declared GFxShapeBase * GFxFontCacheManagerImpl::GetGlyphShape(GFxFontResource *,unsigned int,unsigned int,bool,bool,float,float,unsigned int,GFxLog *))
// sub_140e6f4c0: lock this+0xeb0 critical section, forward 10 args to sub_140e6f580, unlock, return its result.
#include "types/GFxLog.h"
#include "types/GFxFontResource.h"
#include "types/GFxFontCacheManagerImpl.h"
#include "types/GFxShapeBase.h"
#include <windows.h>

extern "C" long long GFxFontCacheManagerImpl_GetGlyphShape_NoLock(void* self, unsigned long long, int glyphIndex, int glyphVariant, char fauxBold, char fauxItalic, float offx, float offy, int outline, void* logSink);  // 140e6f580

extern "C" GFxShapeBase* sub_140e6f4c0(GFxFontCacheManagerImpl* self, GFxFontResource* font, int index, int glyphSize, char fauxBold, char fauxItalic,
                                       float offx, float offy, int outline, GFxLog* log) {
    EnterCriticalSection((CRITICAL_SECTION*)&self->unkEB0);
    char* r = (char*)GFxFontCacheManagerImpl_GetGlyphShape_NoLock(self, (long long)font, index, glyphSize, fauxBold, fauxItalic, offx, offy, outline, log);
    LeaveCriticalSection((CRITICAL_SECTION*)&self->unkEB0);
    return (GFxShapeBase*)r;
}
