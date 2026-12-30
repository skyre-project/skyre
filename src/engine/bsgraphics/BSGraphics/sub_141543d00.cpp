// name: BSGraphics::RenderTargetState::Init  // src: GUESS (confidence: low) (stores two args and config globals, then rebuilds render-target state via renderer calls when flag s)
// sub_141543d00: init object (store args, copy config globals), then guarded table setup calls when DAT_1420d8ad8 is set.
#include "types/Struct_141543d00.h"
#include "types/BSImagespaceShaderISSILRawInd.h"
#include "types/BSImagespaceShaderISSILComposite.h"
#include "global_names.h"  // global names

namespace {
// Struct_141543d00_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141543d00_self {
    long long unk00;                    // 00
    long long unk08;                    // 08
    char unk10;                         // 10
    unsigned char _pad_11[0x3];
    int unk14;  // 14
};
static_assert(sizeof(Struct_141543d00_self) == 0x18, "Struct_141543d00_self layout");
}
extern "C" char DAT_143335600[];
extern "C" char DAT_143331f40[];
extern "C" char DAT_1420d8b38;
extern "C" char DAT_1420d8b50;
extern "C" char DAT_1420d8ad8;
extern "C" float DAT_1420d8b08;
extern "C" float DAT_1420d8b20;
extern "C" float DAT_1420d8af0;
extern "C" char DAT_1434363bc;
extern "C" char DAT_1434363bd;
extern "C" float DAT_1434363b0;
extern "C" float DAT_1434363b4;
extern "C" float DAT_1434363b8;

extern "C" void BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget(void* self, int a, int b, int c, char d);  // 141015670
extern "C" void BSGraphics_Renderer_SetClearColor(void* p, float a, float b, float c, float d);  // 14100a3f0
extern "C" void BSGraphics_Renderer_ApplyState(long long self, char flag);  // 14100a050
extern "C" float BSGraphics_Renderer_RestorePreviousClearColor(char* a);  // 14100a460
extern "C" void BSGraphics_Renderer_SetRenderTarget(void* unused, unsigned slot, int v, int mode, char flush);  // 1410155b0
extern "C" int GetDepthStencilTarget_MAIN();  // 141015790

extern "C" Struct_141543d00* sub_141543d00(Struct_141543d00* self /* src: GUESS (medium) */, BSImagespaceShaderISSILComposite* first /* src: GUESS (low) */, BSImagespaceShaderISSILRawInd* second /* src: GUESS (low) */) {
    self->unk00 = first;
    self->rawIndirectShader = second;
    g_ConfigureIL_Execute_flag = bIndDownscaled_Display;
    g_ConfigureIL_Execute_float = fIndRadius_Display;
    g_ConfigureIL_Execute_flag_2 = bIndNormalMap_Display;
    g_ConfigureIL_Execute_float_2 = fIndBias_Display;
    g_ConfigureIL_Execute_float_3 = fIndIntensity_Display;
    self->frameSlot = 0;
    self->unk10 = bIndEnable_Display;
    if (bIndEnable_Display) {
        // rebuild the render-target state table through the renderer
        // (BSGraphics::RenderTargetManager::SetCurrentDepthStencilTarget)
        BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget(BSGraphics_gRenderTargetManager, -1, 3, 0, 0);
        BSGraphics_Renderer_SetClearColor(BSGraphics_gRenderer, 0.0f, 0.0f, 0.0f, 0.0f);
        // (BSGraphics::Renderer::SetRenderTarget + BSGraphics::Renderer::ApplyState pairs)
        BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, 0x49, 0, 1);
        BSGraphics_Renderer_ApplyState((long long)BSGraphics_gRenderer, 0);
        BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, 0x47, 0, 1);
        BSGraphics_Renderer_ApplyState((long long)BSGraphics_gRenderer, 0);
        BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, 0x48, 0, 1);
        BSGraphics_Renderer_ApplyState((long long)BSGraphics_gRenderer, 0);
        BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, 0x46, 0, 1);
        BSGraphics_Renderer_ApplyState((long long)BSGraphics_gRenderer, 0);
        BSGraphics_Renderer_RestorePreviousClearColor(BSGraphics_gRenderer);
        int slot /* src: GUESS (medium) */ = GetDepthStencilTarget_MAIN();
        BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget(BSGraphics_gRenderTargetManager, slot, 3, 0, 0);
    }
    return self;
}
