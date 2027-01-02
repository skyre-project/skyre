// name: GFxFontDataCompactedSwf::SetTextureGlyphData  // src: SCALEFORM_SDK (slot 2 of GFxFontDataCompactedSwf's vtable 141a3dfd0 in the GFx 3.3.94 library)
#include "types/GFxFontDataCompactedSwf.h"
#include "engine_views.h"
#include <windows.h>

extern "C" long long GRefCountNTSImpl_Release(void* p);  // 140cf3270

extern "C" long long sub_140e1f2e0(GFxFontDataCompactedSwf* self, CountedObject* pdata) {
    long long result;
    if (pdata) {
        unsigned int t = (unsigned int)pdata->refCount + 1;
        pdata->refCount = t;
        result = t;
    }
    void* textureGlyphData = self->pTextureGlyphData;
    if (textureGlyphData)
        result = GRefCountNTSImpl_Release(textureGlyphData);
    *(void**)&self->pTextureGlyphData = pdata;
    return result;
}
