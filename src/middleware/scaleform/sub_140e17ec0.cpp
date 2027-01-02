// name: GFxFontResource::GFxFontResource  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.787, 1 matched callees agree; declared GFxFontResource::GFxFontResource(GFxFont *,GFxResourceKey const &))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GFxFontResource.h"
#include "engine_views.h"
#include "global_names.h"

extern "C" char DAT_141a2b938[];
extern "C" char DAT_141a3e110[];
extern "C" char* GFxResourceKey_ctor_06980(char* a);  // 140d06980
extern "C" void** GFxResourceKey_assign(void** dst, void** src);  // 140d06f30
extern "C" void RefCountImpl_AddRef(char* a);  // 140cf31e0
extern "C" void RefCountImpl_Release(char* a);  // 140cf3250
extern "C" void GRefCountNTSImpl_Release(char* a);  // 140cf3270

extern "C" char* sub_140e17ec0(GFxFontResource* self, char* pfont, void** src /* src: GUESS (medium) */) {
    (*(void**)self) = GFxResource_vftable;
    self->RefCount = 1;
    (*(void**)self) = GFxFontResource_vftable;
    self->pLib = 0;
    self->pFont = 0;
    self->pTGData = 0;
    self->pBinding = 0;
    GFxResourceKey_ctor_06980((char*)&self->resourceKey);
    if (pfont)
        RefCountImpl_AddRef(pfont);
    char* unk18 = (char*)self->pFont;
    if (unk18)
        RefCountImpl_Release(unk18);
    self->pFont = pfont;
    CountedObject* fontData;
    if (pfont)
        fontData = (CountedObject*)(*(char* (**)(char*))(*(char**)pfont + 0x8))(pfont);
    else
        fontData = 0;
    if (fontData)
        ++fontData->refCount;
    char* unk20 = (char*)self->pTGData;
    if (unk20)
        GRefCountNTSImpl_Release(unk20);
    self->pTGData = fontData;
    self->HandlerArrayFlag = 0;
    self->pHandler = 0;
    GFxResourceKey_assign((void**)&self->resourceKey, src);
    *(int32_t*)&self->LowerCaseTop = 0;  // and UpperCaseTop
    return (char*)self;
}
