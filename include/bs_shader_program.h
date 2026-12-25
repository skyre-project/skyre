// bs_shader_program.h -- the vertex and the pixel shader that the renderer has selected, and where each of their constants stands in the
// constant buffers. Layout names: FO4_PDB (BSGraphics::VertexShader, PixelShader); constant names: COMMUNITY (Community Shaders, GPL-3.0:
// Water.hlsl, Effect.hlsl). (our file, GPL-3.0-or-later)
#pragma once
#include "bs_render_state.h"
#include "types/NiSourceTexture.h"

namespace renderstate {

enum ConstantSet { kPerTechnique = 0, kPerMaterial = 1, kPerGeometry = 2 };

struct VertexShader {
    unsigned int id;                    // 00
    void* shader;                       // 08  ID3D11VertexShader
    unsigned int byteCodeSize;          // 10
    ConstantGroup constants[3];         // 18  by ConstantSet
    unsigned long long description;     // 48
    unsigned char constantOffsets[20];  // 50  in floats from the start of the constant's buffer
};
static_assert(offsetof(VertexShader, constants) == 0x18 && offsetof(VertexShader, constantOffsets) == 0x50, "VertexShader layout");

struct PixelShader {
    unsigned int id;                    // 00
    void* shader;                       // 08  ID3D11PixelShader
    ConstantGroup constants[3];         // 10  by ConstantSet
    unsigned char constantOffsets[64];  // 40
};
static_assert(offsetof(PixelShader, constants) == 0x10 && offsetof(PixelShader, constantOffsets) == 0x40, "PixelShader layout");

struct RendererTexture {  // what NiSourceTexture::rendererTexture points at (BSGraphics::Texture)
    void* texture;                    // 00  ID3D11Texture2D
    void* unk08;                      // 08
    unsigned long long resourceView;  // 10  ID3D11ShaderResourceView
};
__forceinline unsigned long long ResourceView(const NiSourceTexture* texture) {
    const RendererTexture* const onDevice = (const RendererTexture*)texture->rendererTexture;
    return onDevice ? onDevice->resourceView : 0;
}

struct Float4 {
    float x, y, z, w;
};

__forceinline Float4 ToFloat4(const void* values) { return *(const Float4*)values; }

template <class Shader> __forceinline Float4* Constant(const Shader& shader, ConstantSet set, int constant) {
    return (Float4*)((float*)shader.constants[set].data + shader.constantOffsets[constant]);
}
template <class Shader> __forceinline Float4* MaterialConstant(const Shader& shader, int constant) { return Constant(shader, kPerMaterial, constant); }
template <class Shader> __forceinline Float4* TechniqueConstant(const Shader& shader, int constant) { return Constant(shader, kPerTechnique, constant); }

}  // namespace renderstate

extern "C" char* DAT_1420cff48;  // the vertex shader in use
extern "C" char* DAT_1420cff50;  // the pixel shader in use

namespace renderstate {
__forceinline VertexShader& CurrentVertexShader() { return *(VertexShader*)DAT_1420cff48; }
__forceinline PixelShader& CurrentPixelShader() { return *(PixelShader*)DAT_1420cff50; }

namespace waterconstants {
enum Vertex { kQPosAdjust = 3, kNormalsScroll0 = 5, kNormalsScroll1 = 6, kNormalsScale = 7, kVSFogParam = 8, kVSFogNearColor = 9, kVSFogFarColor = 10 };
enum Pixel {
    kShallowColor = 1, kDeepColor = 2, kReflectionColor = 3, kFresnelRI = 4, kBlendRadius = 5, kPosAdjust = 6, kCameraDataWater = 8, kVarAmounts = 10, kFogParam = 11,
    kFogNearColor = 12, kFogFarColor = 13, kSunDir = 14, kSunColor = 15, kWaterParams = 19, kDepthControl = 20, kSSRParams = 21, kSSRParams2 = 22, kNormalsAmplitude = 23, kVPOSOffset = 24,
};
}  // namespace waterconstants

namespace utilityconstants {
enum Vertex { kTexcoordOffset = 1 };
enum Pixel { kRefractionPower = 1, kBaseColor = 3 };
}  // namespace utilityconstants

namespace effectconstants {
enum Vertex { kFogParam = 4, kFogNearColor = 5, kFogFarColor = 6, kFalloffData = 7, kSoftMaterialVSParams = 8, kTexcoordOffset = 9 };
enum Pixel { kVPOSOffset = 12, kCameraDataEffect = 13, kFilteringParam = 14, kBaseColor = 15, kBaseColorScale = 16, kLightingInfluence = 17 };
}  // namespace effectconstants

}  // namespace renderstate
