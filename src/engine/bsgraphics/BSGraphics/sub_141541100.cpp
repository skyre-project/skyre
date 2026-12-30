// name: BSGraphics::RenderImageSpaceEffect  // src: GUESS (confidence: low) (flag-gated refresh, slot-table lookup, SetRenderTarget and BSImagespaceShader::Render calls, then Ap)
// sub_141541100: conditional state refresh (flag at +8), table lookup by index at +0xc, flush calls, returns 0.
#include "types/BSImagespaceShader.h"
#include "global_names.h"  // global names
struct BSImagespaceShader;

namespace {
// Struct_141541100_state: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141541100_state {
    long long shader;                    // 00  src: GUESS (medium)
    char isEnabled;                         // 08  src: GUESS (medium)
    unsigned char _pad_9[0x3];
    int slotIndex;                          // 0C  src: GUESS (low)
    int renderTarget;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141541100_state) == 0x18, "Struct_141541100_state layout");
}
extern "C" void BSGraphics_Renderer_ApplyState(void* self, char flag);  // 14100a050
extern "C" void BSGraphics_Renderer_SetRenderTarget(void* unused, unsigned int slot, int v, int mode, char flush);  // 1410155b0
extern "C" void sub_14158b430(BSImagespaceShader* self, void* out);
extern "C" long long BSImagespaceShader_Render_65090(void* self, void*);  // 141565090
extern "C" float DAT_1420d9168;
extern "C" long long DAT_1420cfd40;
extern "C" unsigned int DAT_1420cfc04;
extern "C" unsigned int DAT_1420cfc00;
extern "C" char DAT_143331f72;
extern "C" char DAT_143331f40[];
extern "C" char DAT_143335600[];

extern "C" unsigned int sub_141541100(Struct_141541100_state* state /* src: GUESS (medium) */, unsigned int defaultResult /* src: GUESS (low) */) {
    // flag at +8 gates the whole refresh; otherwise the caller's value passes through
    if (!state->isEnabled)
        return defaultResult;
    BSImagespaceShader* target = (BSImagespaceShader*)state->shader;  // src: GUESS (low) [retyped target -> BSImagespaceShader: GUESS (confidence: low), read off the code]
    float value = fExponentialShadowMapScale_Display;  // src: GUESS (low)
    sub_14158b430(target, &value);
    long long slotIndex = state->slotIndex;  // src: GUESS (medium)
    long long entry;  // src: GUESS (medium)
    if ((int)slotIndex == -1)
        entry = 0;
    else
        entry = *(long long*)(BSGraphics_gRenderer + 0x98 * slotIndex + 0x20a0);
    // entry changed: mark the dirty flags so the new entry gets applied
    if (g_BSGraphics_Renderer_Init_07b70_ptr != entry) {
        g_BSGraphics_Renderer_Init_07b70_index |= 1u;
        g_BSGraphics_RenderLocalMap_pStateCache |= 1u;
        g_BSGraphics_Renderer_Init_07b70_ptr = entry;
        g_BSGraphics_ExecuteImagespacePass_flag = 1;
    }
    BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, state->renderTarget, 0, 1);
    BSImagespaceShader_Render_65090((void*)state->shader, 0);
    BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, -1, 3, 1);
    BSGraphics_Renderer_ApplyState(BSGraphics_gRenderer, 0);
    return 0;
}
