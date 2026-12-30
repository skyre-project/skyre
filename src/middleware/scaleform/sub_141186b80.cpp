// name: GRenderTargetD3D1x::GRenderTargetD3D1x  // src: GUESS (confidence: medium) (links itself into the renderer's list of render targets, sets the vtable and empty views)
// sub_141186b80: ctor-like init; base init on a2+0x630, sets vptr, zeroes fields, stores a2 at +0x48, returns this.
#include "types/GVClass_141ab7728.h"

namespace {
// Struct_141186b80_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141186b80_a2 {
    unsigned char _pad_0[0x630];
    unsigned char nodeList[0x8];  // 630  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141186b80_a2) == 0x638, "Struct_141186b80_a2 layout");
}
extern "C" void sub_1411a3d10(void*, void*);
extern "C" char DAT_141ab7728[];

extern "C" void* sub_141186b80(GVClass_141ab7728* self, Struct_141186b80_a2* parentNode /* src: GUESS (low) */) {
    GVClass_141ab7728* p = self;
    sub_1411a3d10(self, &parentNode->nodeList);
    *(void**)p = DAT_141ab7728;
    p->renderTexture = 0;
    p->depthStencilTexture = 0;
    p->renderer = parentNode;
    *(void**)&p->renderTargetView = 0;
    *(void**)&p->depthStencilView = 0;
    return self;
}
