// name: GFxFontResource::GFxFontResource  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.811; declared GFxFontResource::GFxFontResource(GFxFont *,GFxResourceBinding *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e17fb0: constructs object at a1 (two vtables, member init, refcounted a2 at +0x18 and its vfunc-8 result at +0x20).
#include "types/GFxFontResource.h"
#include "types/GFxFontData.h"
#include "global_names.h"

namespace {
// Struct_140e17fb0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e17fb0_v6 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140e17fb0_v6) == 0x10, "Struct_140e17fb0_v6 layout");
}

extern "C" char DAT_141a2b938[];
extern "C" char DAT_141a3e110[];
extern "C" char* GFxResourceKey_ctor_06980(char* a);  // 140d06980
extern "C" void RefCountImpl_AddRef(void* a);  // 140cf31e0
extern "C" void RefCountImpl_Release(void* a);  // 140cf3250
extern "C" void GRefCountNTSImpl_Release(void* a);  // 140cf3270

extern "C" char* sub_140e17fb0(GFxFontResource* self, GFxFontData* pfont, void* binding /* src: GUESS (low) */) {
    (*(void**)self) = GFxResource_vftable;
    self->RefCount = 1;
    (*(void**)self) = GFxFontResource_vftable;
    self->pLib = 0;
    self->pFont = 0;
    self->pTGData = 0;
    self->pBinding = binding;
    GFxResourceKey_ctor_06980((char*)&self->resourceKey);
    if (pfont)
        RefCountImpl_AddRef(pfont);
    void* unk18 = self->pFont;
    if (unk18)
        RefCountImpl_Release(unk18);
    self->pFont = pfont;
    Struct_140e17fb0_v6* fontData;
    if (pfont)
        fontData = (Struct_140e17fb0_v6*)((void* (*)(GFxFontData*))pfont->vtbl->vf1)(pfont);
    else
        fontData = 0;
    if (fontData)
        ++fontData->refCount;
    void* unk20 = self->pTGData;
    if (unk20)
        GRefCountNTSImpl_Release(unk20);
    self->pTGData = fontData;
    self->HandlerArrayFlag = 0;
    self->pHandler = 0;
    *(int32_t*)&self->LowerCaseTop = 0;  // and UpperCaseTop
    return (char*)self;
}
