// name: BSGraphics::Renderer::SetDefaultRenderTargets  // src: GUESS (confidence: low) (binds render target slot 0, then sets depth-stencil target from a global flag; looks like a reset/de)
// sub_141537f60: init DAT_143335600 via 1410155b0, then 141015670 with mode from DAT_1420d72e8
#include "global_names.h"  // global names
extern "C" char DAT_143335600[];
extern "C" char DAT_1420d72e8;
extern "C" void BSGraphics_Renderer_SetRenderTarget(void* unused, unsigned slot, int v, int mode, char flush);  // 1410155b0
extern "C" int sub_141015790(void* unused);  // 141015790
extern "C" void BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget(void* unused, int slot, int v, int mode, char flush);  // 141015670

// body: MUDCRAB (unmapped/support/Obj1537f60.cpp)
extern "C" void sub_141537f60() {
    // sub_1410155b0 = BSGraphics::Renderer::SetRenderTarget (known name from the call list)
    BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, 1, 0, 1);
    // global flag picks the depth-stencil mode: 0 when set, 3 otherwise
    int depthStencilMode = bDisableZPrepassOutput_Display ? 0 : 3;  // src: GUESS (low)
    // sub_141015670 = BSGraphics::RenderTargetManager::SetCurrentDepthStencilTarget (known name from the call list)
    BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget(BSGraphics_gRenderTargetManager, sub_141015790(BSGraphics_gRenderTargetManager), depthStencilMode, 0, 0);  /* src: GUESS (medium) */
}
