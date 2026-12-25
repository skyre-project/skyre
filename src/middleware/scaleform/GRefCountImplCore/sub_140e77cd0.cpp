// name: GFxRenderConfig::GFxRenderConfig  // src: SCALEFORM_SDK (similar code, object vote 0.959; declared GFxRenderConfig::GFxRenderConfig(GFxRenderConfig const &))
#include "types/GFxRenderConfig.h"
#include <windows.h>
#include "global_names.h"  // global names
// Opaque_140e77cd0_v5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e77cd0_v5;
// Opaque_140e77cd0_v4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e77cd0_v4;

extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a3fed0[];
extern "C" void RefCountImpl_AddRef(void*);  // 140cf31e0
extern "C" void RefCountImpl_Release(void*);  // 140cf3250
extern "C" GFxRenderConfig* sub_140e77cd0(GFxRenderConfig* self, const GFxRenderConfig* renderConfig) {
    self->SType = 1;
    *(void**)self = GRefCountImplCore_vftable;
    self->RefCount = 1;
    *(void**)self = DAT_141a3fed0;
    self->pRenderer = 0;
    Opaque_140e77cd0_v4* renderer = (Opaque_140e77cd0_v4*)(renderConfig->pRenderer);
    if (renderer) {
        RefCountImpl_AddRef(renderer);
        Opaque_140e77cd0_v5* reloadedRenderer = (Opaque_140e77cd0_v5*)(self->pRenderer);
        if (reloadedRenderer)
            RefCountImpl_Release(reloadedRenderer);
    }
    self->pRenderer = renderConfig->pRenderer;
    self->RendererCapBits = renderConfig->RendererCapBits;
    self->RendererVtxFmts = renderConfig->RendererVtxFmts;
    self->MaxCurvePixelError = renderConfig->MaxCurvePixelError;
    self->RenderFlags = renderConfig->RenderFlags;
    self->StrokerAAWidth = renderConfig->StrokerAAWidth;
    return self;
}
