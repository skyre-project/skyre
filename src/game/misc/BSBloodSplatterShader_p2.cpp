// BSBloodSplatterShader: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSBloodSplatterShader.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSBloodSplatterShader.cpp.
#include "types/NiAVObject.h"
#include "types/BSBloodSplatterShaderProperty.h"
#include "bs_shader_program.h"
#include "types/BSShaderProperty.h"
#include "types/BSGeometry.h"
#include "types/BSRenderPass.h"
#include "types/BSPixelShaderState.h"
#include "types/BSShaderProgramData.h"
#include "types/BSBloodSplatterShader.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_141522870_res2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141522870_res2;

extern "C" float DAT_1420d0030[16];
extern "C" float DAT_1420d6d98;
extern "C" float DAT_1420d6d9c;
extern "C" float DAT_143435c10;
extern "C" uint32_t DAT_143435c14;
extern "C" __m128 DAT_143435c20;
extern "C" void NiTransform_ToCameraRelativeMatrix(void* dst, const void* src);  // 1415170c0
extern "C" void* D3DXMatrixMultiplyTranspose(void* pOut, const void* pM1, const void* pM2);  // 1415a9c9c
namespace {
struct MappedSubresource {
    void* pData;
    uint32_t RowPitch;
    uint32_t DepthPitch;
};
}

namespace bloodconstants {  // src: COMMUNITY (Community Shaders, GPL-3.0: BloodSplatter.hlsl)
enum Vertex { kWorldViewProj = 0,
              kLightLoc = 1,
              kCtrl = 2 };
enum Pixel { kAlpha = 0 };
}  // namespace bloodconstants

// sub_14152de80  name: BSBloodSplatterShader::SetupGeometry  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of BSShader; 2 of 2 other sourced functions in this slot have the name)
// Blood on the screen: a splatter (its colour and its shape), or the light that flares through one.
// locals: src: GUESS (confidence: high) (named from their use)
void BSBloodSplatterShader::SetupGeometry(void* renderPass /* src: GUESS (high) */, uint32_t /*flags*/) {
    SKD_FN(14152de80);
    using namespace renderstate;
    using namespace bloodconstants;
    const BSRenderPass* const pass = (BSRenderPass*)renderPass;
    const BSBloodSplatterShaderProperty* const property = (BSBloodSplatterShaderProperty*)pass->shaderProperty;
    VertexShader& vertexShader = CurrentVertexShader();
    PixelShader& pixelShader = CurrentPixelShader();
    ConstantGroup* const vertexConstants = &vertexShader.constants[kPerGeometry];
    ConstantGroup* const pixelConstants = &pixelShader.constants[kPerGeometry];
    const int kFlare = 1;
    const bool isFlare = this->isFlareTechnique == kFlare;

    Map(vertexConstants);
    Map(pixelConstants);
    float world[16];
    NiTransform_ToCameraRelativeMatrix(world, &pass->geometry->world);
    D3DXMatrixMultiplyTranspose(Constant(vertexShader, kPerGeometry, kWorldViewProj), world, g_BSGraphics_UpdatePerFrameConstants_vector_4);
    float alpha = *(const float*)property->alphaSource * property->alpha * g_ScreenSplatter_Update_float_2;
    if (isFlare) alpha *= g_ScreenSplatter_Update_float * g_BSBloodSplatterShader_float;
    Constant(pixelShader, kPerGeometry, kAlpha)->x = alpha;
    *(uint32_t*)Constant(vertexShader, kPerGeometry, kCtrl) = g_ScreenSplatter_Update_float_3;
    _mm_storeu_ps(&Constant(vertexShader, kPerGeometry, kLightLoc)->x, g_BSBloodSplatterShader_float_2);
    Unmap(vertexConstants);
    Unmap(pixelConstants);
    SetVertexConstants(kPerGeometry, vertexConstants);
    SetPixelConstants(kPerGeometry, pixelConstants);

    const unsigned kBilinear = 1;  // src: GUESS (medium)
    const int firstTexture = isFlare ? 2 : 0, endOfTextures = isFlare ? 3 : 2;  // 0 colour, 1 shape, 2 flare
    for (int slot = firstTexture; slot < endOfTextures; ++slot) {
        SetTexture(slot, ResourceView(property->bloodTextures[slot]));
        SetAddressMode(slot, kClampBoth);
        SetFilterMode(slot, kBilinear);
    }
}
