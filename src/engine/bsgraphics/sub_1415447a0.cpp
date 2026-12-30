// name: BSImagespaceShader::SetStateAndRender  // src: GUESS (confidence: low) (sets an xy vec3, looks up a state record by index, flushes render target, calls BSImagespaceShader::)
// sub_1415447a0: conditional state update via table lookup, then two sub_1410155b0 flush calls.
#include "global_names.h"  // global names

namespace {
// Struct_1415447a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415447a0_self {
    unsigned char _pad_0[0x8];
    void* shader;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415447a0_self) == 0x10, "Struct_1415447a0_self layout");
}
extern "C" void BSImagespaceShader_SetVectorConstant(void* a, void* b);  // 14158c470
extern "C" void BSGraphics_Renderer_SetRenderTarget(void* unused, unsigned int slot, int v, int mode, char flush);  // 1410155b0
extern "C" long long BSImagespaceShader_Render_65090(void* self, void* a2);  // 141565090
extern "C" char DAT_143333fe0[];
extern "C" long long DAT_1420cfd40;
extern "C" unsigned DAT_1420cfc04;
extern "C" unsigned DAT_1420cfc00;
extern "C" unsigned char DAT_143331f72;
extern "C" char DAT_143335600[];

extern "C" void sub_1415447a0(Struct_1415447a0_self* self /* src: GUESS (medium) */,
                              int index /* src: GUESS (low) */,
                              int value /* src: GUESS (low) */,
                              float x /* src: GUESS (low) */,
                              float y /* src: GUESS (low) */) {
    float vec[3];  // src: GUESS (medium)
    vec[0] = x;
    vec[1] = y;
    vec[2] = 0.0f;
    // sub_141565090 is BSImagespaceShader::Render; sub_1410155b0 is BSGraphics::Renderer::SetRenderTarget.
    BSImagespaceShader_SetVectorConstant(self->shader, vec);
    long long stateRecord;  // src: GUESS (medium)
    if (index == -1)
        stateRecord = 0;
    else
        stateRecord = *(long long*)(g_BSImagespaceShader_SetStateAndRender_data + (long long)index * 0x98);
    // Only mark dirty and publish when the selected record actually changed.
    if (g_BSGraphics_Renderer_Init_07b70_ptr != stateRecord) {
        g_BSGraphics_Renderer_Init_07b70_index |= 1u;
        g_BSGraphics_RenderLocalMap_pStateCache |= 1u;
        g_BSGraphics_Renderer_Init_07b70_ptr = stateRecord;
        g_BSGraphics_ExecuteImagespacePass_flag = 1;
    }
    BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, value, 3, 1);
    BSImagespaceShader_Render_65090(self->shader, 0);
    BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, -1, 3, 1);
}
