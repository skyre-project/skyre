// name: BSGraphics::RenderImageSpaceEffect  // src: GUESS (confidence: low) (gated on state flag; sets viewport-like floats, calls BSImagespaceShader::Render and SetRenderTarget)
#include <intrin.h>
// sub_141544680: conditional state-update helper; returns a2 when disabled, else a3 after calls.
#include <xmmintrin.h>
#include "global_names.h"

namespace {
// Struct_141544680_rectWords: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141544680_rectWords {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_141544680_rectWords) == 0x10, "Struct_141544680_rectWords layout");
}

namespace {
// Struct_141544680_state: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141544680_state {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    char unk10;  // 10
    unsigned char _pad_11[0x3];
    unsigned char unk14[0x10];          // 14
    float unk24;                        // 24
    float unk28;                        // 28
    float unk2C;                        // 2C
    float unk30;                        // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_141544680_state) == 0x38, "Struct_141544680_state layout");
}

extern "C" float BSGraphics_Renderer_RestorePreviousClearColor(void* a);  // 14100a460
extern "C" void BSGraphics_Renderer_SetRenderTarget(void* unused, unsigned int slot, int v, int mode, char flush);  // 1410155b0
extern "C" void sub_14158c3a0(void* a, void* b);
extern "C" void BSGraphics_Renderer_SetClearColor(void* a, float x1, float x2, float x3, float x4);  // 14100a3f0
extern "C" unsigned int* BSGraphics_RenderTargetManager_SetCurrentRenderTarget(void* a, int b, int c, char d);  // 141015730
extern "C" long long BSImagespaceShader_Render_65090(void* self, void* a2);  // 141565090
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
extern "C" float DAT_143331f40;
extern "C" unsigned DAT_143335600;

extern "C" unsigned sub_141544680(Struct_141544680_state* state /* src: GUESS (medium) */, unsigned disabledResult /* src: GUESS (medium) */, unsigned enabledResult /* src: GUESS (medium) */) {
    __m128 rect;  // src: GUESS (low) 16-byte value copied from state+0x14
    if (!state->unk10)
        return disabledResult;  // src: GUESS (low)
    float* rectSrc = (float*)&state->unk14;  // src: GUESS (medium) four floats
    if (rectSrc) {
        _mm_storeu_ps((float*)&rect, _mm_loadu_ps(rectSrc));
    } else {
        // Null source: zero the vector and raise the invalid-parameter path.
        Struct_141544680_rectWords* rectWords = (Struct_141544680_rectWords*)&rect;  // src: GUESS (low)
        rectWords->unk00 = (unsigned long long)rectSrc;
        rectWords->unk08 = (unsigned long long)rectSrc;
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
    }
    sub_14158c3a0(state->unk00, &rect);
    BSGraphics_Renderer_SetClearColor(&BSGraphics_gRenderer, state->unk24, state->unk28,
                                      state->unk2C, state->unk30);
    BSGraphics_RenderTargetManager_SetCurrentRenderTarget(&BSGraphics_gRenderTargetManager, enabledResult, 0, 1);  // src: GUESS (low)
    BSImagespaceShader_Render_65090(state->unk00, 0);
    BSGraphics_Renderer_RestorePreviousClearColor(&BSGraphics_gRenderer);
    // BSGraphics::Renderer::SetRenderTarget
    BSGraphics_Renderer_SetRenderTarget(&BSGraphics_gRenderTargetManager, 0, -1, 3, 1);
    return enabledResult;  // src: GUESS (low)
}
