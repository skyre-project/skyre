// BSEffectShader: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSEffectShader.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSEffectShader.cpp.
#include "bs_render_state.h"
#include "shader_flags.h"
#include "types/BSShaderProperty.h"
#include "types/BSShaderAccumulator.h"
#include "types/NiSourceTexture.h"
#include "types/NiAlphaProperty.h"
#include "types/BSFadeNode.h"
#include "types/BSPixelShaderState.h"
#include "bs_shader_constants.h"
#include "types/BSShaderProgramData.h"
#include "types/BSEffectShader.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace constants = renderstate::effectconstants;

extern "C" unsigned long long BSShaderManager_GetCurrentAccumulator();  // 1414ecb90
extern "C" void* D3DXMatrixTranspose_a9c78(void* pOut, const void* pM);  // 1415a9c78
extern "C" void* D3DXVec3TransformCoord_a9ca2(void* pOut, const void* pV, const void* pM);  // 1415a9ca2
extern "C" float DAT_141b48ba4;
extern "C" float DAT_141b5bdc8;
extern "C" unsigned char* DAT_1420cff48;
extern "C" unsigned char* DAT_1420cff50;
extern "C" float DAT_1420cff5c[2];
extern "C" float DAT_1420cff64;
extern "C" float DAT_1420d69e8;
extern "C" unsigned int DAT_1433d3db0;

namespace membrane {

using renderstate::ConstantGroup;

struct EffectData {  // BSEffectShaderData; src: FO4_PDB (the names)
    unsigned int refCount;
    void* nodeFilter;
    NiSourceTexture* baseTexture;
    NiSourceTexture* paletteTexture;
    NiSourceTexture* blockOutTexture;
    unsigned int textureClampMode;
    clib::NiColorA fillColor;
    clib::NiColorA rimColor;
    float baseFillScale;
    float baseFillAlpha;
    float baseRimAlpha;
    float textureOffset[2];
    float textureScale[2];
    float edgeExponent;
    float boundDiameter;
    unsigned int sourceBlend;  // NiAlphaProperty::AlphaFunction
    unsigned int destinationBlend;
};
static_assert(offsetof(EffectData, fillColor) == 0x2C && offsetof(EffectData, sourceBlend) == 0x70, "retail layout");

__forceinline float* At(const ConstantGroup* group, unsigned char index) { return (float*)group->data + index; }

__forceinline unsigned long long ViewOf(const NiSourceTexture* texture) {
    struct Texture {
        void* resource;
        void* unk08;
        unsigned long long view;
    };  // BSGraphics::Texture
    const Texture* const loaded = (const Texture*)texture->rendererTexture;
    return loaded ? loaded->view : 0;
}

// The names of the constants are from Effect.hlsl; src: COMMUNITY (Community Shaders, GPL-3.0)
__forceinline void SetPixelConstants(const EffectData& effect, const ConstantGroup* group, bool hasColorPalette) {
    const BSPixelShaderState* const places = (const BSPixelShaderState*)g_BSGraphics_SetPixelShader_pBSPixelShaderState;
    float* const membraneVars = At(group, places->constantOffsets[constants::kMembraneVars]);
    clib::NiColorA& propertyColor = *(clib::NiColorA*)At(group, places->constantOffsets[constants::kPropertyColor]);
    membraneVars[0] = effect.edgeExponent;
    const clib::NiColorA& fill = effect.fillColor;
    if (hasColorPalette) {
        propertyColor = fill;
        membraneVars[2] = effect.baseFillScale;
    } else {
        const float scale = effect.baseFillScale;
        const clib::NiColorA scaled = {fill.red * scale, fill.green * scale, fill.blue * scale, fill.alpha * scale};
        propertyColor = scaled;
    }
    *(clib::NiColorA*)At(group, places->constantOffsets[constants::kMembraneRimColor]) = effect.rimColor;  // MembraneRimColor
}

__forceinline void SetVertexConstants(const EffectData& effect, const ConstantGroup* group, const void* world, const void* previousWorld,
                                      const void* worldInverse, const NiAVObject* model) {
    const BSShaderProgramData* const places = (const BSShaderProgramData*)BSGraphics_pDefaultContext;
    D3DXMatrixTranspose_a9c78(At(group, places->constantOffsets[constants::kWorld]), world);
    D3DXMatrixTranspose_a9c78(At(group, places->constantOffsets[constants::kPreviousWorld]), previousWorld);

    float* const texcoordOffset = At(group, places->constantOffsets[constants::kTexcoordOffsetMembrane]);
    texcoordOffset[0] = effect.textureOffset[0];
    texcoordOffset[1] = effect.textureOffset[1];
    texcoordOffset[2] = effect.textureScale[0];
    texcoordOffset[3] = effect.textureScale[1];

    float* const eyePosition = At(group, places->constantOffsets[constants::kEyePosition]);
    const BSShaderAccumulator* const accumulator = (const BSShaderAccumulator*)BSShaderManager_GetCurrentAccumulator();
    D3DXVec3TransformCoord_a9ca2(eyePosition, &accumulator->eyePosition, worldInverse);

    // Retail writes the place of the camera here and then replaces two thirds of it: from where to where the model reaches in height.
    const unsigned int kUnk22 = 22;  // one of the engine's ways to draw
    float* const heights = At(group, places->constantOffsets[constants::kPosAdjust]);
    heights[2] = g_BSGraphics_UpdateCameraState_float_3;
    const float radius = g_BSShaderManager_SetRenderMode_int == kUnk22 ? g_Main_DrawWorld_Init_float_4 : model->worldBound.radius;
    const float middle = g_BSShaderManager_SetRenderMode_int == kUnk22 ? -g_Main_DrawWorld_Init_float_4 : model->worldBound.center.z;
    heights[0] = middle - radius;
    heights[1] = radius + radius;
}

__forceinline void SetAlphaTestReference(const ConstantGroup* group, const NiAlphaProperty* alpha) {
    const float kStep = kFloat_0p003921569;  // 1 / 255
    const float kAlmostStep = kFloat_0p003921529;
    const unsigned char threshold = alpha->alphaThreshold;
    float reference = (float)threshold * kStep + kAlmostStep;
    if (threshold == 4)
        reference += kStep;
    *At(group, ((const BSPixelShaderState*)g_BSGraphics_SetPixelShader_pBSPixelShaderState)->constantOffsets[constants::kAlphaTestRef]) = reference;
}

// The four ways of laying an effect over the picture; other pairs leave it as it is.
__forceinline void SetBlending(unsigned int source, unsigned int destination) {
    // NiAlphaProperty::AlphaFunction
    enum { kOne = 0,
           kZero = 1,
           kSourceColor = 2,
           kDestinationColor = 4,
           kSourceAlpha = 6,
           kInverseSourceAlpha = 7,
           kUnk9 = 9 };
    enum { kNormal = 1,
           kAdd = 2,
           kMultiplyAlpha = 3,
           kMultiply = 4 };
    if (source == kSourceAlpha && destination == kInverseSourceAlpha)
        renderstate::SetAlphaBlendMode(kNormal);
    else if (source == kSourceAlpha && (destination == kOne || destination == kUnk9))
        renderstate::SetAlphaBlendMode(kAdd);
    else if (source == kDestinationColor && destination == kInverseSourceAlpha)
        renderstate::SetAlphaBlendMode(kMultiplyAlpha);
    else if (source == kZero && destination == kSourceColor)
        renderstate::SetAlphaBlendMode(kMultiply);
}

}  // namespace membrane

// sub_141558160  name: BSEffectShader::SetupGeometryMembrane  // src: FO4_PDB (?SetupGeometryMembrane@BSEffectShader@@QEAAXPEAVBSShaderProperty@@AEAUXMMATRIX@DirectX@@1PEAVNiAlphaProperty@@PEAVConstantGroup@BSGraphics@@3@Z, matched within its source file (tools: small pool), confidence: medium: score 10.4, gap 10.4)
// A film of light around something, as the effects of spells have it: what the shader has to know, and how it is laid over the picture.
// locals: src: GUESS (confidence: high) (named from their use)
void BSEffectShader::SetupGeometryMembrane(uint64_t property_, const void* world, const void* previousWorld, const void* worldInverse, uint64_t alphaProperty,
                                           uint64_t vertexConstants, uint64_t pixelConstants, bool keepsDepthState) {
    SKD_FN(141558160);
    using namespace membrane;
    const BSShaderProperty* const property = (const BSShaderProperty*)property_;
    const EffectData& effect = *(const EffectData*)property->effectData;
    SetPixelConstants(effect, (const ConstantGroup*)pixelConstants, (this->currentTechniqueID & effecttech::kGrayscaleToColor) != 0);
    SetVertexConstants(effect, (const ConstantGroup*)vertexConstants, world, previousWorld, worldInverse, (const NiAVObject*)property->fadeNode);

    enum { kBase = 0,
           kPalette = 4 };  // texture slots
    enum { kClampBoth = 0,
           kWrapBoth = 3 };
    const unsigned int kBilinear = 1;
    renderstate::SetTexture(kBase, ViewOf(effect.baseTexture));
    renderstate::SetAddressMode(kBase, kWrapBoth);
    if (this->currentTechniqueID & (effecttech::kGrayscaleToColor | effecttech::kGrayscaleToAlpha)) {
        renderstate::SetTexture(kPalette, ViewOf(effect.paletteTexture));
        renderstate::SetAddressMode(kPalette, kClampBoth);
        renderstate::SetFilterMode(kPalette, kBilinear);
    }
    if (this->currentTechniqueID & effecttech::kAlphaTest) SetAlphaTestReference((const ConstantGroup*)pixelConstants, (const NiAlphaProperty*)alphaProperty);

    SetBlending(effect.sourceBlend, effect.destinationBlend);
    if (!keepsDepthState) {
        const unsigned int kUnk1 = 1;
        renderstate::SetDepthBiasMode(kUnk1);
        renderstate::SetDepthMode(renderstate::kDepthTest);
    }
    const unsigned int kCullBack = 1;
    renderstate::SetCullMode(kCullBack);
    renderstate::SetAlphaTest(false);
}
