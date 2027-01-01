// name: GRendererD3D1xImpl::BeginSubmitMask  // src: SCALEFORM_SDK (slot 40 of the vtable 141ab7768, where the header GRenderer.h has GRenderer::BeginSubmitMask)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1411890d0: state-stack dispatch on object (+0x498 vtable calls, +0x4a4 index, +0x4a8 top, +0x674 counter).
#include "types/GRendererD3D1xImpl.h"
#include <xmmintrin.h>
#include "global_names.h"  // global names

extern "C" char DAT_141829440[];

namespace {
inline void* Ob(char* a1) { return ((GRendererD3D1xImpl*)a1)->deviceContext; }
typedef void (*Fn118)(void*, void*, void*, int);
typedef void (*Fn120)(void*, void*, int);
typedef void (*Fn1a8)(void*, void*, int, float, bool);
inline void** Vt(void* o) { return *(void***)o; }
}

extern "C" void sub_1411890d0(GRendererD3D1xImpl* self /* src: GUESS (medium) */, int clearMode /* src: GUESS (medium) */) {
    if (!self->isInitialized) return;
    __m128 clearColor = *(const __m128*)kVec4_1;
    self->isSubmittingMask = 1;
    (*(Fn118*)((char*)Vt(Ob((char*)self)) + 0x118))(Ob((char*)self), self->unk410, &clearColor, -1);
    void* unk470;
    if (clearMode == 0) {
        (*(Fn1a8*)((char*)Vt(Ob((char*)self)) + 0x1A8))(Ob((char*)self), self->unkE0, 2, 0.0f, false);
        (*(Fn120*)((char*)Vt(Ob((char*)self)) + 0x120))(Ob((char*)self), self->unk470, 1);
        unk470 = self->unk470;
        self->stencilReference = 1;
        self->currentStencilState = unk470;
    } else if (clearMode == 1) {
        (*(Fn120*)((char*)Vt(Ob((char*)self)) + 0x120))(Ob((char*)self), self->unk478, self->stencilReference);
        unk470 = self->unk478;
        ++self->stencilReference;
        self->currentStencilState = unk470;
    } else if (clearMode == 2) {
        (*(Fn120*)((char*)Vt(Ob((char*)self)) + 0x120))(Ob((char*)self), self->unk480, self->stencilReference);
        unk470 = self->unk480;
        --self->stencilReference;
        self->currentStencilState = unk470;
    }
    ++self->unk674;
}
