// name: BSGraphics::Renderer::InitializeDefaultRenderState  // src: GUESS (confidence: medium) (one-time guarded init; sets depth-stencil and render target, then applies state, returns self+0x50 f)
#include "global_names.h"  // global names

namespace {
// Struct_141543420_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141543420_self {
    unsigned char _pad_0[0x50];
    unsigned char unk50;  // 50
    unsigned char _pad_51[0x7];
};
static_assert(sizeof(Struct_141543420_self) == 0x58, "Struct_141543420_self layout");
}
extern "C" float DAT_141b5be28;
extern "C" char DAT_143331f40[];
extern "C" char DAT_143335600[];
extern "C" unsigned char DAT_143436398;
extern "C" char DAT_14343639c;
extern "C" void BSGraphics_Renderer_SetClearColor(void* self, float a, float b, float c, float d);  // 14100a3f0
extern "C" void BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget(void* self, int a, int b, int c, char flush);  // 141015670
extern "C" void BSGraphics_Renderer_SetRenderTarget(void* unused, unsigned slot, int v, int mode, char flush);  // 1410155b0
extern "C" void BSGraphics_Renderer_ApplyState(long long self, char flag);  // 14100a050
extern "C" float BSGraphics_Renderer_RestorePreviousClearColor(char* a);  // 14100a460

// Conditional one-time init of the flt/dword globals; returns the cached flag byte at +0x50.
extern "C" unsigned char sub_141543420(Struct_141543420_self* self /* src: GUESS (medium) */) {
    unsigned char flag = self->unk50;  // src: GUESS (medium)
    if (!flag && !g_Main_RenderWorld_flag_2) {
        float one = kFloat_1_copy10;  // src: GUESS (low)
        BSGraphics_Renderer_SetClearColor(BSGraphics_gRenderer, one, one, one, one);
        // BSGraphics::RenderTargetManager::SetCurrentDepthStencilTarget
        BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget(BSGraphics_gRenderTargetManager, -1, 3, 0, flag);
        // BSGraphics::Renderer::SetRenderTarget
        BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, g_ConfigureSAO_Execute_flag + 0x2e, 0, 1);
        // BSGraphics::Renderer::ApplyState
        BSGraphics_Renderer_ApplyState((long long)BSGraphics_gRenderer, 0);
        BSGraphics_Renderer_RestorePreviousClearColor(BSGraphics_gRenderer);
    }
    return flag;
}
