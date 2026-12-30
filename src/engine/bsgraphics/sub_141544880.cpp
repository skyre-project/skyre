// name: BSImagespaceShader::RenderWithOffset  // src: GUESS (confidence: low) (builds {x,y,1} vector, sets state entry, then SetRenderTarget, BSImagespaceShader::Render, and SetRe)
// sub_141544880: builds a 3-float vector {x, y, 1.0f}, updates a state table entry and globals, then issues two slot calls.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141544880_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141544880_self {
    unsigned char _pad_0[0x8];
    void* shader;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141544880_self) == 0x10, "Struct_141544880_self layout");
}

extern "C" void BSImagespaceShader_SetVectorConstant(void* self, void* vec);  // 14158c470
extern "C" void BSGraphics_Renderer_SetRenderTarget(void* unused, unsigned int slot, int v, int mode, char flush);  // 1410155b0
extern "C" long long BSImagespaceShader_Render_65090(void* target /* src: GUESS (medium) */, void* arg /* src: GUESS (low) */);  // 141565090

extern "C" char DAT_143333fe8[];
extern "C" char DAT_143335600[];
extern "C" long long DAT_1420cfd48;
extern "C" unsigned int DAT_1420cfc00;
extern "C" unsigned int DAT_1420cfc04;
extern "C" char DAT_143331f72;

// SetRenderTarget is sub_1410155b0 (known name, comment only).
extern "C" void sub_141544880(Struct_141544880_self* self /* src: GUESS (medium) */, int tableIndex /* src: GUESS (medium) */, int value /* src: GUESS (medium) */, float x /* src: GUESS (medium) */, float y /* src: GUESS (medium) */) {
    float vec[3];  // src: GUESS (high)
    vec[0] = x;
    vec[1] = y;
    vec[2] = 1.0f;
    BSImagespaceShader_SetVectorConstant(self->shader, vec);

    long long entry;  // src: GUESS (medium)
    if (tableIndex == -1)
        entry = 0;
    else
        entry = *(long long*)(g_BSImagespaceShader_RenderWithOffset_data + (long long)tableIndex * 0x98);

    // Mark dirty only when the active entry actually changes.
    if (g_BSGraphics_Renderer_Init_07b70_ptr_2 != entry) {
        g_BSGraphics_Renderer_Init_07b70_index |= 2u;
        g_BSGraphics_RenderLocalMap_pStateCache |= 1u;
        g_BSGraphics_Renderer_Init_07b70_ptr_2 = entry;
        g_BSGraphics_ExecuteImagespacePass_flag = 1;
    }

    BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, value, 3, 1);
    BSImagespaceShader_Render_65090(self->shader, 0);
    BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, -1, 3, 1);
}
