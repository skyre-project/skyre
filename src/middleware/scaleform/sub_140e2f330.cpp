// name: GFxFontLib::FontResult::SetResult  // src: SCALEFORM_SDK (identical code 1.000, 2 matched callees agree; declared void GFxFontLib::FontResult::SetResult(GFxMovieDef *,GFxFontResource *))
// Opaque_140e2f330_a3: an object the code only passes on; src: SHAPE (class not known)
#include "types/GFxFontLib__FontResult.h"
struct Opaque_140e2f330_a3;
// Opaque_140e2f330_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e2f330_a2;
// sub_140e2f330: swap a two-pointer slot pair (a1[0],a1[1]) with new refs (a2,a3), releasing the old values.

namespace {
// Struct_140e2f330_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e2f330_a1 {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_140e2f330_a1) == 0x10, "Struct_140e2f330_a1 layout");
}
extern "C" void GFxResource_AddRef_077d0(void* p);  // 140d077d0
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0

extern "C" void sub_140e2f330(GFxFontLib__FontResult* fontResult /* src: GUESS (medium) */, Opaque_140e2f330_a2* pmovieDef /* name src: FO4_PDB */, Opaque_140e2f330_a3* pfont /* name src: FO4_PDB */) {
    if (pmovieDef)
        GFxResource_AddRef_077d0(pmovieDef);
    if (pfont)
        GFxResource_AddRef_077d0(pfont);
    if (fontResult->pMovieDef)
        GFxResource_Release_07fb0((void**)fontResult->pMovieDef);
    if (fontResult->pFontResource)
        GFxResource_Release_07fb0((void**)fontResult->pFontResource);
    *(void**)&fontResult->pMovieDef = pmovieDef;
    *(void**)&fontResult->pFontResource = pfont;
}
