// name: GRendererD3D1xImpl::FillStyleColor  // src: SCALEFORM_SDK (slot 35 of the vtable 141ab7768, where the header GRenderer.h has GRenderer::FillStyleColor)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14118bb10: copies *a2 to a stack temp, calls sub_140d6ea60 on this+0x534, stores 1 at +0x7d8 and the dword it returns at +0x7e0.
#include "types/GRendererD3D1xImpl.h"

namespace {
// Struct_14118bb10_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14118bb10_p {
    int color;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_14118bb10_p) == 0x8, "Struct_14118bb10_p layout");
}
extern "C" void* GRenderer_Cxform_Transform(void*, void*, void*);  // 140d6ea60

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" int sub_14118bb10(GRendererD3D1xImpl* self /* src: GUESS (medium) */, int* colorIn /* src: GUESS (low) */) {
    int sourceColor = *colorIn;
    union {
        char transformBuf;
        char v6_room[0x10];
    };  // stackobj: retail rsp0+0x10 next 0x18 room 0x18; sub_140d6ea60 touches 0x4 through it
    Struct_14118bb10_p* p = (Struct_14118bb10_p*)GRenderer_Cxform_Transform(&self->colorTransform, &transformBuf, &sourceColor);
    self->fillMode = 1;
    int result = p->color;
    self->unk7E0 = result;
    return result;
}
