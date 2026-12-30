// name: BSGraphics::RenderImagespaceWithTarget  // src: GUESS (confidence: low) (Gated on state+8, sets render target, calls BSImagespaceShader::Render on *state, then restores dirt)
// sub_141540fc0: conditional flag-update wrapper around sub_1410155b0 / sub_141565090; returns a2 if a1+8 is clear, else a3.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141540fc0_state: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141540fc0_state {
    void* shader;                        // 00  src: GUESS (medium)
    char isEnabled;                         // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_141540fc0_state) == 0x10, "Struct_141540fc0_state layout");
}

extern "C" char DAT_143335600[];
extern "C" unsigned long long DAT_143333eb0;
extern "C" unsigned long long DAT_1420cfd40;
extern "C" unsigned int DAT_1420cfc04;
extern "C" unsigned long long DAT_1433329b0[];
extern "C" unsigned long long DAT_1420cfd48;

extern "C" void BSGraphics_Renderer_SetRenderTarget(void* unused, unsigned slot, int v, int mode, char flush);  // 1410155b0
extern "C" long long BSImagespaceShader_Render_65090(void* self, void* a2);  // 141565090

// sub_1410155b0 is BSGraphics::Renderer::SetRenderTarget (known name, comment only)
extern "C" unsigned int sub_141540fc0(Struct_141540fc0_state* state /* src: GUESS (low) */, int index /* src: GUESS (low) */, unsigned int value /* src: GUESS (low) */) {
    // state+8 gates the whole update; when clear, return the index unchanged
    if (!state->isEnabled)
        return index;
    unsigned int flagsBefore = g_BSGraphics_Renderer_Init_07b70_index;  // src: GUESS (medium)
    if (g_BSGraphics_Renderer_Init_07b70_ptr != g_BSImagespaceShader_qword) {
        flagsBefore = g_BSGraphics_Renderer_Init_07b70_index | 1;
        g_BSGraphics_Renderer_Init_07b70_ptr = g_BSImagespaceShader_qword;
        g_BSGraphics_Renderer_Init_07b70_index |= 1u;
    }
    if (g_BSGraphics_Renderer_Init_07b70_ptr_2 != g_BSBloodSplatterShader_SetupTechnique_data[6 * (long long)index]) {
        g_BSGraphics_Renderer_Init_07b70_ptr_2 = g_BSBloodSplatterShader_SetupTechnique_data[6 * (long long)index];
        g_BSGraphics_Renderer_Init_07b70_index = flagsBefore | 2;
    }
    BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, value, 3, 1);  // src: GUESS (low)
    BSImagespaceShader_Render_65090(state->shader, 0);
    unsigned int flagsAfter = g_BSGraphics_Renderer_Init_07b70_index;  // src: GUESS (medium)
    if (g_BSGraphics_Renderer_Init_07b70_ptr) {
        flagsAfter = g_BSGraphics_Renderer_Init_07b70_index | 1;
        g_BSGraphics_Renderer_Init_07b70_ptr = 0;
        g_BSGraphics_Renderer_Init_07b70_index |= 1u;
    }
    if (g_BSGraphics_Renderer_Init_07b70_ptr_2) {
        g_BSGraphics_Renderer_Init_07b70_ptr_2 = 0;
        g_BSGraphics_Renderer_Init_07b70_index = flagsAfter | 2;
    }
    return value;  // src: GUESS (low)
}
