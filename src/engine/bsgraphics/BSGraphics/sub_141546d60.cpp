// name: BSGraphics::RenderTargetManager::RebuildRenderTargets  // src: GUESS (confidence: low) (conditionally rebinds slots 0..2 via SetRenderTarget, sets depth-stencil, then flushes; ctx flag bit)
// Initializes the float accumulator and conditionally rebuilds slots 0..2 of the table, then flushes slots.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_143331f40[];
extern "C" char DAT_143335600[];

extern "C" void BSGraphics_Renderer_SetClearColor(void* self, float a, float b, float c, float d);  // 14100a3f0
extern "C" float BSGraphics_Renderer_RestorePreviousClearColor(char* obj /* src: GUESS (low) */);  // 14100a460
extern "C" void BSGraphics_Renderer_ApplyState(long long self, char flag);  // 14100a050: ApplyState
extern "C" void BSGraphics_Renderer_SetRenderTarget(void* unused, unsigned slot, int v, int mode, char flush);  // 1410155b0: SetRenderTarget
extern "C" void BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget(void* unused, unsigned slot, int v, int mode, char flush);  // 141015670: RenderTargetManager::SetCurrentDepthStencilTarget

extern "C" void sub_141546d60(char* ctx /* src: GUESS (low) */) {
    unsigned slot = 0;  // src: GUESS (medium)
    unsigned count = 0;  // src: GUESS (medium)
    BSGraphics_Renderer_SetClearColor(BSGraphics_gRenderer, 0.0f, 0.0f, 0.0f, 0.0f);
    // Flag bit 0 at +0xc requests a rebuild of slots 0..2.
    if (ctx[0xc] & 1) {
        BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget(BSGraphics_gRenderTargetManager, 0xFFFFFFFFu, 3, 0, 0);
        BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, 0x59, 0, 1);
        BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 1, 0x5A, 0, 1);
        BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 2, 0x58, 0, 1);
        count = 3;
    }
    BSGraphics_Renderer_ApplyState((long long)BSGraphics_gRenderer, 1);
    BSGraphics_Renderer_RestorePreviousClearColor(BSGraphics_gRenderer);
    // Flush the rebuilt slots.
    if (count) {
        do
            BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, slot++, -1, 3, 1);
        while (slot < count);
    }
}
