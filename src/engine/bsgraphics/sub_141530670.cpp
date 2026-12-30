// name: BSImagespaceShader::SetupAndRender  // src: GUESS (confidence: low) (sets a render-mode global, inits self+0x90 and self+0x1C8, then calls BSImagespaceShader::Render and)
// sub_141530670: mode-dependent init of a1 subobjects, copies a3 buffer, calls sub_141564e30 and sub_141015670.
#include "types/BSTriShape.h"
#include "types/ImageSpaceShaderParam.h"
#include "global_names.h"  // global names
struct BSTriShape;
struct ImageSpaceEffect;
struct ImageSpaceEffectParam;
struct ImageSpaceShaderParam;

namespace {
// Struct_141530670_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141530670_self {
    unsigned char _pad_0[0x90];
    unsigned char imagespaceShader[0x138];         // 90  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char depthTexture[0x8];          // 1C8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141530670_self) == 0x1D0, "Struct_141530670_self layout");
}
extern "C" int DAT_143435c40;
extern "C" int DAT_1420d910c;
extern "C" char DAT_143335600[];
extern "C" char DAT_143435cb0[];

extern "C" int GetDepthStencilTarget_MAIN(void*);  // 141015790
extern "C" void BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget(char* obj, int a, int b, int c, bool d);  // 141015670
extern "C" unsigned long long ImageSpaceTexture_SetTextureDepthBuffer(void* a, unsigned int b);  // 141554f90
extern "C" void sub_141555130(void* a, unsigned int b);
extern "C" void ImageSpaceEffect_SetEffectTexture(ImageSpaceEffect* a, unsigned int b, void* c, unsigned int d);  // 141554640
extern "C" void* ImageSpaceShaderParam_SetPixelConstant_2b1b0(ImageSpaceShaderParam* a, int b, const void* c, int d);  // 14152b1b0
extern "C" long long BSImagespaceShader_Render_64e30(void* a, BSTriShape* b, ImageSpaceEffectParam* c);  // 141564e30

extern "C" void sub_141530670(Struct_141530670_self* self /* src: GUESS (medium) */, BSTriShape* input /* src: GUESS (low) */, ImageSpaceShaderParam* params /* src: GUESS (medium) */) {
    int mode;  // src: GUESS (medium) (value written to DAT_1420d910c)
    unsigned int size;  // src: GUESS (low) (passed as buffer size)
    int targetId;  // src: GUESS (low) (passed to depth target setter)
    // render mode global: 5 when DAT_143435c40 is 0, otherwise 6..8
    if (g_BSGraphics_ProcessImageSpaceShaderQueue_int) {
        if (g_BSGraphics_ProcessImageSpaceShaderQueue_int == 1)
            mode = 6;
        else
            mode = (g_BSGraphics_ProcessImageSpaceShaderQueue_int != 2) + 7;
    } else {
        mode = 5;
    }
    g_Main_Swap_int_2 = mode;
    size = GetDepthStencilTarget_MAIN(BSGraphics_gRenderTargetManager);
    ImageSpaceTexture_SetTextureDepthBuffer(&self->depthTexture, size);
    sub_141555130(&self->depthTexture, 0);
    ImageSpaceEffect_SetEffectTexture((ImageSpaceEffect*)&self->imagespaceShader, 1, &self->depthTexture, 0);
    ImageSpaceShaderParam_SetPixelConstant_2b1b0(params, 0, g_BSShaderAccumulator_SelectActiveLights_pScreenPoint, 0x100);
    *(unsigned char*)&params->SLIMode = 0;
    BSImagespaceShader_Render_64e30(&self->imagespaceShader, input, params);
    targetId = GetDepthStencilTarget_MAIN(BSGraphics_gRenderTargetManager);
    BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget(BSGraphics_gRenderTargetManager, targetId, 3, 0, false);
    g_Main_Swap_int_2 = 2;
}
