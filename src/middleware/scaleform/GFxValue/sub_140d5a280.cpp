// name: GFxFontHandle::GFxFontHandle  // src: SCALEFORM_SDK (called from a matched function 0.890; declared GFxFontHandle::GFxFontHandle(GFxFontManager *,GFxFontResource *,char const *,unsigned int,GFxMovieDef *))
// sub_140d5a280 -- ctor of a small record: header {1, owner, helper, scale=1.0}, holds two retained objects (+0x30,+0x38), optionally registers a name via vcall 0x78 + sub_140cfd440 when it differs (stricmp != 0).
#include "types/GFxFontHandle.h"
#include "types/Struct_140dfb620.h"

namespace {
// Struct_140d5a280_p3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d5a280_p3 {
    unsigned char _pad_0[0x18];
    void* binding;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140d5a280_p3) == 0x20, "Struct_140d5a280_p3 layout");
}
extern "C" void GStringLH_ctor_fd1b0(void*);  // 140cfd1b0
extern "C" void GFxResource_AddRef_077d0(void*);  // 140d077d0
extern "C" int GString_CompareNoCase(void*, void*);  // 140cfe2f0
extern "C" void BSFixedString_Set(void*, void*);  // 140cfd440
extern "C" void* sub_140d5a280(GFxFontHandle* t, Struct_140dfb620* fontManager /* src: GUESS (medium) */, Struct_140d5a280_p3* resource /* src: GUESS (low) */, void* str /* src: GUESS (medium) */, unsigned flags /* src: GUESS (low) */, char* movie /* src: GUESS (low) */) {
    ((unsigned*)t)[4] = flags;
    ((unsigned*)t)[0] = 1;
    *(void**)&t->pFontManager = fontManager;
    GStringLH_ctor_fd1b0((unsigned*)t + 6);
    ((unsigned*)t)[8] = 0x3f800000;
    if (resource) GFxResource_AddRef_077d0(resource);
    *(void**)&t->pFont = resource;
    if (movie) GFxResource_AddRef_077d0(movie);
    *(void**)&t->pSourceMovieDef = movie;
    *(long long*)((unsigned char*)&t->GlyphOffsetX) = 0;
    if (str) {
        void* r = ((void* (*)(void*))(*(void***)resource->binding)[0x78 / 8])(resource->binding);
        if (GString_CompareNoCase(r, str)) BSFixedString_Set((unsigned*)t + 6, str);
    }
    return t;
}
