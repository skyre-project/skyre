// name: BSGraphics::ApplyImageSpaceState  // src: GUESS (confidence: low) (syncs dirty-flag state globals, sets render target, then calls BSImagespaceShader::Render on ctx's o)
// sub_14153dd50: conditional state sync into flag globals, then callbacks via a1 (returns a2 sign-extended).
#include "types/BSImagespaceShader.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14153dd50_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14153dd50_ctx {
    void* renderObj;                        // 00  src: GUESS (low)
    char isEnabled;                         // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_14153dd50_ctx) == 0x10, "Struct_14153dd50_ctx layout");
}
extern "C" char DAT_143335600[];
extern "C" char DAT_143331f40[];
extern "C" unsigned char DAT_143436378;
extern "C" float DAT_1420d86c8;
extern "C" float DAT_141b5be20;
extern "C" float DAT_1420d8770;
extern "C" long long DAT_1420cfd40;
extern "C" long long DAT_1420cfd48;
extern "C" long long DAT_1420cfd50;
extern "C" unsigned int DAT_1420cfc04;
extern "C" unsigned int DAT_1420cfc08;
extern "C" unsigned int DAT_1420cfc00;
extern "C" int DAT_1420cfcfc;
extern "C" int DAT_1420cfd00;
extern "C" int DAT_1420cfd04;
extern "C" int DAT_1420cfca8;

extern "C" void BSGraphics_Renderer_SetRenderTarget(void* unused, unsigned int slot, int v, int mode, char flush);  // 1410155b0: BSGraphics::Renderer::SetRenderTarget
extern "C" unsigned int ImageSpaceEffectTemporalAA_GetHistoryTarget();  // 14153c900
extern "C" void sub_14158abb0(BSImagespaceShader* obj, void* out, unsigned int flags);  // BSGraphics::ConstantGroup::UpdateFloat4
extern "C" long long BSImagespaceShader_Render_65090(void* shader /* src: GUESS (low) */, void* arg /* src: GUESS (low) */);  // 141565090: BSImagespaceShader::Render

extern "C" int sub_14153dd50(Struct_14153dd50_ctx* ctx /* src: GUESS (medium) */,
                             int inValue /* src: GUESS (low) */,
                             int targetIndex /* src: GUESS (low) */) {
    s64 resultValue = inValue;  // src: GUESS (low) returned sign-extended at the end
    if (!ctx->isEnabled)
        return inValue;
    BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, targetIndex, 3, 1);
    float scale = fReflectionsIntensityScale_Display * kFloat_0p8_copy2;  // src: GUESS (medium)
    unsigned int stateOffset = (g_ConfigureR_Execute_flag ? 0x1470u : 0x14a0u) + 0xa70u;  // src: GUESS (medium)
    long long curState = *(long long*)(BSGraphics_gRenderer + stateOffset);  // src: GUESS (medium)
    if (g_BSGraphics_Renderer_Init_07b70_ptr != curState) {
        g_BSGraphics_Renderer_Init_07b70_index |= 1u;
        g_BSGraphics_Renderer_Init_07b70_ptr = curState;
    }
    if (g_BSGraphics_Renderer_Init_07b70_int_20 != 1) {
        g_BSGraphics_Renderer_Init_07b70_int |= 1u;
        g_BSGraphics_Renderer_Init_07b70_int_20 = 1;
    }
    long long slotIndex = (long long)(int)ImageSpaceEffectTemporalAA_GetHistoryTarget();  // src: GUESS (medium)
    unsigned int dirtyBits = g_BSGraphics_Renderer_Init_07b70_index;  // src: GUESS (medium)
    long long slotOffset = slotIndex * 6;  // src: GUESS (low)
    long long slotValue0 = *(long long*)(BSGraphics_gRenderer + slotOffset * 8 + 0xa70);  // src: GUESS (low)
    if (g_BSGraphics_Renderer_Init_07b70_ptr_2 != slotValue0) {
        dirtyBits |= 2u;
        g_BSGraphics_Renderer_Init_07b70_ptr_2 = slotValue0;
        g_BSGraphics_Renderer_Init_07b70_index = dirtyBits;
    }
    unsigned int dirtyFlags = g_BSGraphics_Renderer_Init_07b70_int;  // src: GUESS (medium)
    if (g_BSGraphics_Renderer_Init_07b70_int_21) {
        dirtyFlags |= 2u;
        g_BSGraphics_Renderer_Init_07b70_int_21 = 0;
        g_BSGraphics_Renderer_Init_07b70_int = dirtyFlags;
    }
    s64 valueOffset = resultValue * 6;  // src: GUESS (low)
    long long slotValue1 = *(long long*)(BSGraphics_gRenderer + valueOffset * 8 + 0xa70);  // src: GUESS (low)
    if (g_BSGraphics_Renderer_Init_07b70_ptr_3 != slotValue1) {
        dirtyBits |= 4u;
        g_BSGraphics_Renderer_Init_07b70_ptr_3 = slotValue1;
        g_BSGraphics_Renderer_Init_07b70_index = dirtyBits;
    }
    if (g_BSGraphics_Renderer_Init_07b70_int_22) {
        g_BSGraphics_Renderer_Init_07b70_int_22 = 0;
        g_BSGraphics_Renderer_Init_07b70_int = dirtyFlags | 4u;
    }
    BSImagespaceShader* renderObj = (BSImagespaceShader*)ctx->renderObj;  // src: GUESS (medium)
    float params[2];  // src: GUESS (medium)
    params[0] = scale;
    params[1] = fClampScale_Display;
    if (renderObj) {
        sub_14158abb0(renderObj, params, dirtyBits);
        BSImagespaceShader_Render_65090(ctx->renderObj, 0);
    }
    if (g_BSGraphics_Renderer_Init_07b70_index_3) {
        g_BSGraphics_RenderLocalMap_pStateCache |= 0x80u;
        g_BSGraphics_Renderer_Init_07b70_index_3 = 0;
    }
    return resultValue;
}
