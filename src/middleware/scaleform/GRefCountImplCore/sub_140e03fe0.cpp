// name: GFxFillStyle::Apply  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.910; declared void GFxFillStyle::Apply(GFxDisplayContext const &,float,GMatrix2D const *)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e03fe0: flag-dispatched handler that forwards to sub_140e05020/sub_140e052a0, then calls vtbl+0x120 on a pending result
#include "types/GFxDisplayContext.h"
#include "types/GFxFillStyle.h"
#include "types/GMatrix2D.h"

namespace {
// Struct_140e03fe0_unk68: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e03fe0_unk68 {
    unsigned char _pad_0[0x18];
    char* renderer;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e03fe0_unk68) == 0x20, "Struct_140e03fe0_unk68 layout");
}
extern "C" void GFxMatrix2D_SetIdentity(void* p);  // 140d03aa0
extern "C" long long GFxFillStyle_GetGradientFillTexture(unsigned char* self, long long* out, GFxDisplayContext* a2, float scaleMultiplier, void* s9gImgAdjust);  // 140e05020
extern "C" long long GFxFillStyle_GetImageFillTexture(GFxFillStyle* self, long long* out, GFxDisplayContext* a2, float scaleMultiplier, void* s9gImgAdjust);

extern "C" long long sub_140e03fe0(GFxFillStyle* self, GFxDisplayContext* renderContext /* src: GUESS (low) */, float scaleMultiplier, GMatrix2D* s9gImgAdjust) {
    char* obj = ((Struct_140e03fe0_unk68*)(void*)renderContext->pRenderConfig)->renderer;
    if (!self->Type) {
        int unk08 = *(int32_t*)&self->RawColor;
        return (*(long long (**)(void*, int*))(*(char**)obj + 0x118))(obj, &unk08);
    }
    // One stack record (retail rsp+0x38 .. +0x60): texture pointer +0, 2x3 matrix +8 (built by sub_140d03aa0 at
    // rsp+0x40), wrap / sample modes +0x20 / +0x24. sub_140e05020 / sub_140e052a0 fill +8.. through `out` and the
    // renderer (vtable +0x120) reads the whole record; as two locals the resolver wrote past an 8-byte slot.
    struct FillTex {
        long long tex;
        unsigned long long rest[4];
    } fillTex;
    GFxMatrix2D_SetIdentity(fillTex.rest);
    long long result = self->Type;
    fillTex.tex = 0;
    if ((result & 0x10) != 0) {
        result = GFxFillStyle_GetGradientFillTexture((unsigned char*)self, &fillTex.tex, renderContext, scaleMultiplier, s9gImgAdjust);
    } else {
        if ((result & 0x40) == 0)
            return result;
        result = GFxFillStyle_GetImageFillTexture(self, &fillTex.tex, renderContext, scaleMultiplier, s9gImgAdjust);
    }
    if (fillTex.tex)
        return (*(long long (**)(void*, long long*))(*(char**)obj + 0x120))(obj, &fillTex.tex);
    return result;
}
