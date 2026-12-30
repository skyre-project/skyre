// name: BSGraphics::ApplyImageSpacePostPass  // src: GUESS (confidence: low) (calls BSImagespaceShader::Render and both compute-dispatch and pixel-pass paths; name is a guess)
// sub_14153a6b0: before the water and wet things are drawn: makes a smaller picture of the surfaces' normals if the setting wants it, then finds what
// is reflected in them (screen space reflections).
// locals: src: GUESS (confidence: high) (named from their use)
#include <intrin.h>
#include <string.h>
#include "bs_render_state.h"
#include "placeholder_slots.h"
#include "types/BSSceneGraph.h"
#include "types/ImageSpaceManager.h"
#include "types/Struct_1407f7ce0.h"
#include "global_names.h"  // global names

extern "C" void BSGraphics_State_SetCameraData(void* self, void* key, unsigned int flags);  // 14101c660
extern "C" void BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget(void* a1, int a2, int a3, int a4, char a5);  // 141015670
extern "C" void BSGraphics_Renderer_SetRenderTarget(void* unused, unsigned slot, int v, int mode, char flush);  // 1410155b0
extern "C" unsigned int Return6();  // 1410157b0
extern "C" void BSGraphics_Renderer_SetCSUnorderedAccessTarget(void* self, unsigned int idx, int slot);  // 14100f930
extern "C" void BSGraphics_Renderer_SetCSTextureRenderTarget(void* self, unsigned int idx, int slot);  // 14100f7e0
extern "C" void BSGraphics_Renderer_SetCSTextureMode(void* self, unsigned int idx, int valueA, int valueB);  // 14100f850
extern "C" long long BSGraphics_Renderer_SetComputeConstants(void* self, const void* a2, unsigned int count);  // 141010570
extern "C" unsigned int ImageSpaceEffectTemporalAA_GetHistoryTarget();  // 14153c900
extern "C" unsigned int sub_14153c940();
extern "C" void sub_14158aa70(void* self, const void* src);
extern "C" long long BSImagespaceShader_Render_65090(void* self, void* a2);  // 141565090
extern "C" void sub_1415419a0(Struct_1407f7ce0* a1, int a2, int a3);
extern "C" long long sub_141540450(void* self);
extern "C" unsigned int DAT_1420d7398;  // by how much the reflections are smaller than the screen; src: GUESS (medium)
extern "C" unsigned char DAT_1420d8788;
extern "C" char DAT_143331f40[];
extern "C" int DAT_143335600[];
extern "C" int DAT_14333561c;  // width and height of the second render target; src: GUESS (medium)
extern "C" int DAT_143335620;
extern "C" char DAT_1433363a0[];
extern "C" ImageSpaceManager* DAT_1433d40a0;  // class: ImageSpaceManager (te: EVID1: alloc 0x220 + ctor 0x1414ed370 stored here; COMMONLIB ImageSpaceManager::GetSingleton, sizeof 0x220)
extern "C" BSSceneGraph* DAT_1434362e8;  // class: BSSceneGraph (te: heap scan)
extern "C" void* DAT_143436370;
extern "C" unsigned char DAT_143436378;

namespace {

const int kNormals = 7;  // the render target with the surfaces' normals; src: GUESS (medium)
const int kNoTarget = -1;

struct TargetProperties {  // BSGraphics::RenderTargetProperties
    int width, height;
    unsigned char _pad_8[0x14];
};
__forceinline const TargetProperties& PropertiesOf(int target) { return ((const TargetProperties*)BSGraphics_gRenderTargetManager)[target]; }

struct ShrinkConstants {
    float texelWidth, texelHeight;
    unsigned factor;
    unsigned isPixelShader;  // src: GUESS (low)
    __m128 offsets[18];  // only the first four are used

    __forceinline explicit ShrinkConstants(bool itsIsPixelShader)
        : texelWidth(1.0f / (float)(unsigned)g_BSGraphics_ApplyImageSpacePostPass_int), texelHeight(1.0f / (float)(unsigned)g_BSGraphics_ApplyImageSpacePostPass_int_2), factor(4), isPixelShader(itsIsPixelShader) {
        offsets[0] = _mm_setr_ps(-1.0f, -1.0f, 0.25f, 0.0f);  // x, y, weight
        offsets[1] = _mm_setr_ps(-1.0f, 1.0f, 0.25f, 0.0f);
        offsets[2] = _mm_setr_ps(1.0f, -1.0f, 0.25f, 0.0f);
        offsets[3] = _mm_setr_ps(1.0f, 1.0f, 0.25f, 0.0f);
    }
};

// The effects are in one list by their number, each by the address of its second base.
__forceinline void* EffectShader(int number) {
    char* const effect = ((char**)ImageSpaceManager_pInstance->effects.data)[number];
    return effect ? effect - 0x90 : nullptr;
}

void ShrinkNormalsWithComputeShader() {
    const int kEffect = 122, kGroupWidth = 1024;
    void* const shader = EffectShader(kEffect);
    ShrinkConstants constants(false);
    BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, kNoTarget, 3, 1);
    BSGraphics_Renderer_SetCSUnorderedAccessTarget(BSGraphics_gRenderer, 0, Return6());  // the output
    BSGraphics_Renderer_SetCSTextureRenderTarget(BSGraphics_gRenderer, 0, ImageSpaceEffectTemporalAA_GetHistoryTarget());
    BSGraphics_Renderer_SetCSTextureRenderTarget(BSGraphics_gRenderer, 1, sub_14153c940());
    BSGraphics_Renderer_SetCSTextureRenderTarget(BSGraphics_gRenderer, 2, kNormals);
    BSGraphics_Renderer_SetCSTextureMode(BSGraphics_gRenderer, 0, 4, 1);
    BSGraphics_Renderer_SetComputeConstants(BSGraphics_gRenderer, &constants, sizeof(constants));
    const unsigned columns = (PropertiesOf(Return6()).width * constants.factor + kGroupWidth - 1) / kGroupWidth;
    const unsigned rows = PropertiesOf(Return6()).height;
    typedef void (*Dispatch)(void*, unsigned, unsigned, unsigned);
    ((void (*)(void*, unsigned int, unsigned int, unsigned int))(*(const ComputeDispatcher_vtbl**)shader)->Dispatch)(shader, columns, rows, 1);  // class: GUESS (confidence: low) (placeholder: class not known)
    BSGraphics_Renderer_SetCSUnorderedAccessTarget(BSGraphics_gRenderer, 0, kNoTarget);
}

__forceinline unsigned long long TextureOf(int target) {
    const size_t kRenderTargetSize = 0x30, kFirstView = 0xA70;  // BSGraphics::RendererData::pRenderTargetsA[0].pSRView
    return *(const unsigned long long*)(BSGraphics_gRenderer + kFirstView + kRenderTargetSize * target);
}

void ShrinkNormalsWithPixelShader() {
    using namespace renderstate;
    const int kEffect = 120;
    const unsigned kUnk4 = 4, kLinear = 1;  // address and filter mode; src: GUESS (low)
    void* const shader = EffectShader(kEffect);
    ShrinkConstants constants(true);
    memset(constants.offsets + 4, 0, 12 * sizeof(__m128));
    BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, Return6(), 3, 1);
    SetTexture(0, TextureOf(ImageSpaceEffectTemporalAA_GetHistoryTarget()));
    SetTexture(2, TextureOf(kNormals));
    SetAddressMode(0, kUnk4);
    SetFilterMode(0, kLinear);
    SetAddressMode(1, kUnk4);
    SetFilterMode(1, kLinear);
    SetAddressMode(2, kUnk4);
    SetFilterMode(2, 0);
    sub_14158aa70(shader, &constants);
    BSImagespaceShader_Render_65090(shader, nullptr);
    SetAddressMode(0, 0);
    SetFilterMode(0, 3);
}

}  // namespace

extern "C" void sub_14153a6b0() {
    Struct_1407f7ce0* const reflections = *(Struct_1407f7ce0**)&ImageSpaceManager_pInstance->BSImagespaceShaderReflectionsRayTracing;
    if (!reflections || !reflections->isEnabled) return;  // unk10: switched on; src: GUESS (medium)
    BSGraphics_State_SetCameraData(g_BSGraphics_ShadowSampleSet, g_pSceneGraph_2->camera, 1);
    BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget(BSGraphics_gRenderTargetManager, kNoTarget, 3, 0, 0);
    g_pNiCamera_3 = g_pSceneGraph_2->camera;
    reflections->historyTarget = ImageSpaceEffectTemporalAA_GetHistoryTarget();  // unk34: the picture that is reflected
    if (bDownSampleNormalSSR_Display && iReflectionResolutionDivider_Display > 1) {
        if (iReflectionResolutionDivider_Display == 4) {
            ShrinkNormalsWithComputeShader();
        } else {
            ShrinkNormalsWithPixelShader();
            reflections->historyTarget = Return6();
        }
    }
    sub_1415419a0(reflections, 1, 0);
    if (g_ConfigureR_Execute_flag) sub_141540450(*(void**)&ImageSpaceManager_pInstance->BSImagespaceShaderISVolumetricLightingBlurHCS);
}
