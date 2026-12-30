// name: GFxDisplayContext::PushAndDrawMask  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.685; declared void GFxDisplayContext::PushAndDrawMask(GFxCharacter *))
// sub_140df0e00: push a2 onto a 64-entry stack at this+0xf8 (if room), bump counters, call virtuals on the sub-object, then tail-call its vfunc +0x148.
#include "types/GRenderer.h"
#include "types/GFxRenderConfig.h"
#include "types/GFxDisplayContext.h"
#include "types/GFxCharacter.h"

namespace {
// Struct_140df0e00_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140df0e00_self {
    unsigned char _pad_0[0xF8];
    unsigned char maskStack[0x8];  // F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140df0e00_self) == 0x100, "Struct_140df0e00_self layout");
}
extern "C" long long sub_140df0e00(GFxDisplayContext* displayContext /* src: GUESS (medium) */, GFxCharacter* pmask) {
    GFxDisplayContext* self = displayContext;
    GRenderer* unk18 = (GRenderer*)(((GFxRenderConfig*)((void*)self->pRenderConfig))->pRenderer);
    // retail xor edx,edx; setne dl: the whole edx is 0/1 (callee type unknown, so pass it widened)
    ((void (*)(GRenderer*, unsigned int))unk18->vtbl->BeginSubmitMask)(unk18, (int)self->MaskStackIndex != 0);
    unsigned unkF0 = self->MaskStackIndex;
    if (unkF0 < 0x40) {
        ((void**)(((Struct_140df0e00_self*)self)->maskStack))[(unsigned long long)unkF0] = pmask;
        unkF0 = self->MaskStackIndex;
    }
    ++self->MaskStackIndexMax;
    ++self->MaskRenderCount;
    self->MaskStackIndex = unkF0 + 1;
    char* vt = *(char**)unk18;
    unsigned r = ((unsigned (*)(GFxCharacter*))pmask->vtbl->Unk_05)(pmask);
    (*(void (**)(void*, unsigned))(vt + 0x88))(unk18, r);
    ((void (*)(GFxCharacter*, void*))pmask->vtbl->Unk_1D)(pmask, displayContext);
    unk18->vtbl->PopBlendMode(unk18);
    --self->MaskRenderCount;
    return ((long long (*)(GRenderer*))unk18->vtbl->EndSubmitMask)(unk18);
}
