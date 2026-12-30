// name: GRenderTargetD3D1x::InitRenderTarget_Native  // src: GUESS (confidence: medium) (takes over the colour and depth views and the size that the caller gives)
// sub_14118c2c0: init self from 16-byte src record (+0x50/+0x58), returns true
#include "types/GVClass_141ab7728.h"

namespace {
// Struct_14118c2c0_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14118c2c0_src {
    long long renderTargetView;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    long long depthStencilView;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14118c2c0_src) == 0x18, "Struct_14118c2c0_src layout");
}
extern "C" void GRenderTargetD3D1x_ReleaseTargets(void* self);  // 14118ebd0
extern "C" void GTexture_CallHandlers(void* self, int flag);  // 1411a4490

extern "C" char sub_14118c2c0(GVClass_141ab7728* self, Struct_14118c2c0_src* src) {
    GRenderTargetD3D1x_ReleaseTargets(self);
    self->renderTargetView = src->renderTargetView;
    self->depthStencilView = src->depthStencilView;
    GTexture_CallHandlers(self, 0);
    return 1;
}
