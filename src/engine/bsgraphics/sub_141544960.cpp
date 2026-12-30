// name: BSGraphics::Renderer::RenderImageSpaceWithParams  // src: GUESS (confidence: low) (sets 3 float params, updates cached slot state by flag, then calls SetRenderTarget and BSImagespaceS)
// sub_141544960: stores float params into a 3-float record, updates cached table state by flag, then calls helpers.
#include "global_names.h"  // global names

namespace {
// Struct_141544960_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141544960_self {
    unsigned char _pad_0[0x8];
    void* shader;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141544960_self) == 0x10, "Struct_141544960_self layout");
}
extern "C" void BSImagespaceShader_SetVectorConstant(void* a, void* b);  // 14158c470
extern "C" void BSGraphics_Renderer_SetRenderTarget(void* unused, unsigned int slot, int v, int mode, char flush);  // 1410155b0
extern "C" long long BSImagespaceShader_Render_65090(void* self, void* a2);  // 141565090
extern "C" char DAT_143331f40[];
extern "C" char DAT_143335600[];
extern "C" unsigned long long DAT_1420cfd40;
extern "C" unsigned long long DAT_1420cfd48;
extern "C" unsigned int DAT_1420cfc04;
extern "C" unsigned int DAT_1420cfc00;
extern "C" unsigned char DAT_143331f72;

// Stores (x, y, flag) into a record and updates the cached table entry selected by flag.
extern "C" void sub_141544960(Struct_141544960_self* self /* src: GUESS (medium) */,
                              int flag /* src: GUESS (high) */,
                              float x /* src: GUESS (medium) */,
                              float y /* src: GUESS (medium) */,
                              int index /* src: GUESS (medium) */,
                              int value /* src: GUESS (low) */) {
    float record[3];  // src: GUESS (medium)
    record[0] = x;
    record[1] = y;
    record[2] = flag ? 1.0f : 0.0f;
    BSImagespaceShader_SetVectorConstant(self->shader, record);
    if (flag == 0) {
        unsigned long long slotValue = (index == -1) ? 0ULL
                                                     : *(unsigned long long*)(BSGraphics_gRenderer + (long long)index * 0x98 + 0x20a0);  // src: GUESS (medium)
        if (g_BSGraphics_Renderer_Init_07b70_ptr != slotValue) {
            g_BSGraphics_Renderer_Init_07b70_index |= 1u;
            g_BSGraphics_Renderer_Init_07b70_ptr = slotValue;
            g_BSGraphics_RenderLocalMap_pStateCache |= 1u;
            g_BSGraphics_ExecuteImagespacePass_flag = 1;
        }
    } else if (flag == 1) {
        unsigned long long slotValue2 = (index == -1) ? 0ULL
                                                      : *(unsigned long long*)(BSGraphics_gRenderer + (long long)index * 0x98 + 0x20a8);  // src: GUESS (medium)
        if (g_BSGraphics_Renderer_Init_07b70_ptr_2 != slotValue2) {
            g_BSGraphics_Renderer_Init_07b70_index |= 2u;
            g_BSGraphics_Renderer_Init_07b70_ptr_2 = slotValue2;
            g_BSGraphics_RenderLocalMap_pStateCache |= 1u;
            g_BSGraphics_ExecuteImagespacePass_flag = 1;
        }
    }
    // Set the target with the caller's value (mode 3, flush), run the image-space render, then reset the target to -1.
    BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, value, 3, 1);
    BSImagespaceShader_Render_65090(self->shader, 0);
    BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, -1, 3, 1);
}
