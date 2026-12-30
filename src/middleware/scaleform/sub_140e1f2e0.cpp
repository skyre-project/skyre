// name: GFxFontDataCompactedSwf::SetTextureGlyphData  // src: SCALEFORM_SDK (slot 2 of GFxFontDataCompactedSwf's vtable 141a3dfd0 in the GFx 3.3.94 library)
#include "types/GFxFontDataCompactedSwf.h"
#include <windows.h>

namespace {
// Struct_140e1f2e0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e1f2e0_a2 {
    unsigned char _pad_0[0x8];
    unsigned int refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140e1f2e0_a2) == 0x10, "Struct_140e1f2e0_a2 layout");
}

extern "C" long long GRefCountNTSImpl_Release(void* p);  // 140cf3270

extern "C" long long sub_140e1f2e0(GFxFontDataCompactedSwf* self, Struct_140e1f2e0_a2* pdata) {
    long long result;
    if (pdata) {
        unsigned int t = pdata->refCount + 1;
        pdata->refCount = t;
        result = t;
    }
    void* textureGlyphData = self->pTextureGlyphData;
    if (textureGlyphData)
        result = GRefCountNTSImpl_Release(textureGlyphData);
    *(void**)&self->pTextureGlyphData = pdata;
    return result;
}
