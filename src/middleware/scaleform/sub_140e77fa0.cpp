// name: GFxRenderConfig::SetRenderer  // src: SCALEFORM_SDK (similar code, object vote 0.946; declared void GFxRenderConfig::SetRenderer(GRenderer *))
// sub_140e77fa0: swap object ref at +0x18 (AddRef new / release old), copy 2-dword vfunc result into +0x2c/+0x30, else zero +0x2c.
#include "types/GRenderer.h"
#include "types/GFxRenderConfig.h"

namespace {
// Struct_140e77fa0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e77fa0_a1 {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
    unsigned char _pad_20[0xC];
    int unk2C;                          // 2C
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140e77fa0_a1) == 0x38, "Struct_140e77fa0_a1 layout");
}
#pragma strict_gs_check(on)
extern "C" void RefCountImpl_AddRef(void*);  // 140cf31e0
extern "C" void RefCountImpl_Release(void*);  // 140cf3250
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0

extern "C" unsigned long long sub_140e77fa0(GFxRenderConfig* self, GRenderer* prenderer) {
    if (prenderer)
        RefCountImpl_AddRef(prenderer);
    GRenderer* renderer = self->pRenderer;
    if (renderer)
        RefCountImpl_Release(renderer);
    self->pRenderer = prenderer;
    if (prenderer) {
        int buf[4];  // src: GUESS (high) the capabilities record of GetRenderCaps (14118bc60 writes 16 bytes)
        prenderer->vtbl->GetRenderCaps(prenderer, buf);
        self->RendererCapBits = buf[0];
        unsigned int r = buf[1];
        self->RendererVtxFmts = r;
        return r;
    }
    *(unsigned long long*)&self->RendererCapBits = 0;
    return 0;
}
