// name: GFxRenderConfig::GFxRenderConfig  // src: SCALEFORM_SDK (similar code, object vote 0.959; declared GFxRenderConfig::GFxRenderConfig(GFxRenderConfig const &))
#include "types/GFxRenderConfig.h"
#include "types/GRenderer.h"
#include <windows.h>
#include "global_names.h"  // global names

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
    GRenderer* renderer = (renderConfig->pRenderer);
    if (renderer) {
        RefCountImpl_AddRef(renderer);
        GRenderer* reloadedRenderer = (self->pRenderer);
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
