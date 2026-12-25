// name: GFxRenderConfig::operator=  // src: SCALEFORM_SDK (similar code, object vote 0.983; declared GFxRenderConfig & GFxRenderConfig::operator=(GFxRenderConfig const &))
// Opaque_140e77ec0_v5: an object the code only passes on; src: SHAPE (class not known)
#include "types/GFxRenderConfig.h"
struct Opaque_140e77ec0_v5;
// Opaque_140e77ec0_v4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e77ec0_v4;
// sub_140e77ec0: copy-assign (addref src ptr at +0x18, release old dst ptr, copy fields), returns dst

namespace {
// Struct_140e77ec0_d: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e77ec0_d {
    unsigned char _pad_0[0x18];
    void* unk18;                        // 18
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140e77ec0_d) == 0x38, "Struct_140e77ec0_d layout");
}

namespace {
// Struct_140e77ec0_s: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e77ec0_s {
    unsigned char _pad_0[0x18];
    void* unk18;                        // 18
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140e77ec0_s) == 0x38, "Struct_140e77ec0_s layout");
}
extern "C" void RefCountImpl_AddRef(void*);  // 140cf31e0
extern "C" void RefCountImpl_Release(void*);  // 140cf3250

extern "C" void* sub_140e77ec0(GFxRenderConfig* self, GFxRenderConfig* renderConfig) {
    GFxRenderConfig* d = self;
    GFxRenderConfig* s = renderConfig;
    Opaque_140e77ec0_v4* renderer = (Opaque_140e77ec0_v4*)(s->pRenderer);
    if (renderer)
        RefCountImpl_AddRef(renderer);
    Opaque_140e77ec0_v5* reloadedRenderer = (Opaque_140e77ec0_v5*)(d->pRenderer);
    if (reloadedRenderer)
        RefCountImpl_Release(reloadedRenderer);
    d->pRenderer = s->pRenderer;
    d->RendererCapBits = s->RendererCapBits;
    d->RendererVtxFmts = s->RendererVtxFmts;
    d->MaxCurvePixelError = s->MaxCurvePixelError;
    d->RenderFlags = s->RenderFlags;
    d->StrokerAAWidth = s->StrokerAAWidth;
    return self;
}
