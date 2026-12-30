// name: GRendererD3D1xImpl::BeginSubmitMask  // src: SCALEFORM_SDK (slot 40 of the vtable 141ab7768, where the header GRenderer.h has GRenderer::BeginSubmitMask)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1411890d0: state-stack dispatch on object (+0x498 vtable calls, +0x4a4 index, +0x4a8 top, +0x674 counter).
#include "types/GVClass_141ab7768.h"
#include <xmmintrin.h>
#include "global_names.h"  // global names

extern "C" char DAT_141829440[];

namespace {
inline void* Ob(char* a1) { return ((GVClass_141ab7768*)a1)->unk498; }
typedef void (*Fn118)(void*, void*, void*, int);
typedef void (*Fn120)(void*, void*, int);
typedef void (*Fn1a8)(void*, void*, int, float, bool);
inline void** Vt(void* o) { return *(void***)o; }
}

extern "C" void sub_1411890d0(GVClass_141ab7768* self /* src: GUESS (medium) */, int clearMode /* src: GUESS (medium) */) {
    if (!self->unkC0) return;
    __m128 clearColor = *(const __m128*)kVec4_1;
    self->unk4A0 = 1;
    (*(Fn118*)((char*)Vt(Ob((char*)self)) + 0x118))(Ob((char*)self), self->unk410, &clearColor, -1);
    void* unk470;
    if (clearMode == 0) {
        (*(Fn1a8*)((char*)Vt(Ob((char*)self)) + 0x1A8))(Ob((char*)self), self->unkE0, 2, 0.0f, false);
        (*(Fn120*)((char*)Vt(Ob((char*)self)) + 0x120))(Ob((char*)self), self->unk470, 1);
        unk470 = self->unk470;
        self->unk4A4 = 1;
        self->unk4A8 = unk470;
    } else if (clearMode == 1) {
        (*(Fn120*)((char*)Vt(Ob((char*)self)) + 0x120))(Ob((char*)self), self->unk478, self->unk4A4);
        unk470 = self->unk478;
        ++self->unk4A4;
        self->unk4A8 = unk470;
    } else if (clearMode == 2) {
        (*(Fn120*)((char*)Vt(Ob((char*)self)) + 0x120))(Ob((char*)self), self->unk480, self->unk4A4);
        unk470 = self->unk480;
        --self->unk4A4;
        self->unk4A8 = unk470;
    }
    ++self->unk674;
}
