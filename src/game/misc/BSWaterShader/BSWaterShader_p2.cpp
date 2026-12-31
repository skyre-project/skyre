// BSWaterShader: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSWaterShader.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSWaterShader.cpp.
#include "bs_shader_program.h"
#include "ni_object_array.h"
#include "shader_flags.h"
#include "types/BSGraphics__RendererData.h"
#include "types/BSLight.h"
#include "types/BSRenderPass.h"
#include "types/BSShaderAccumulator.h"
#include "types/BSWaterShader.h"
#include "types/BSWaterShaderMaterial.h"
#include "types/BSWaterShaderProperty.h"
#include "types/BSGeometry.h"
#include "types/NiLight.h"
#include "types/NiSourceTexture.h"
#include <intrin.h>
#include "skd_ints.h"
#include <string.h>
#include <windows.h>
#include "global_names.h"  // global names

extern "C" {
void NiTransform_ToCameraRelativeMatrix(float* matrix, const clib::NiTransform* transform);  // 1415170c0
void* D3DXMatrixMultiplyTranspose(void* out, const void* m1, const void* m2);  // D3DXMatrixMultiplyTranspose
void* D3DXMatrixTranspose_a9c78(void* out, const void* m);  // D3DXMatrixTranspose
void* D3DXMatrixMultiply(void* out, const void* m1, const void* m2);  // D3DXMatrixMultiply
BSShaderAccumulator* BSShaderManager_GetCurrentAccumulator();  // 1414ecb90
BSLight** BSRenderPass_QLights(BSRenderPass* pass);  // 14154d070

extern unsigned char DAT_1420d8e60;  // leaves out the projection's jitter
extern const float DAT_1420d0030[16];  // view and projection without jitter
extern const float DAT_1420d00b0[16];  // view and projection
extern clib::NiPoint3 DAT_1420cff5c;  // camera position
extern clib::NiPoint3 DAT_1420cff68;  // camera position in the frame before
extern unsigned int DAT_1433d3d98;  // cells along one side of the flow map
extern float DAT_143436460;
extern float DAT_143436464;
extern const renderstate::Float4 DAT_1434364b0;
extern float DAT_1420cfff0[];  // the part of the render target that is in use
extern int DAT_14348690c;  // render target with the newest water displacement
extern const renderstate::Float4 DAT_1420ceee0;  // NiColorA (0,0,0,1)
extern unsigned char DAT_143331f72;
extern BSGraphics__RendererData DAT_143331f50;
extern NiSourceTexture* DAT_143336418;  // reflection for materials that ask for the default one
extern NiSourceTexture* DAT_143336448;  // normals for materials without a texture of their own
extern NiSourceTexture* DAT_1433d3e60;  // flow map
}

namespace {

struct alignas(16) Matrix {
    float m[16];
};

// Where each constant that differs from surface to surface has its offset. src: COMMUNITY (Community Shaders, GPL-3.0: Water.hlsl)
enum VertexConstant { kWorldViewProj = 0, kWorld = 1, kPreviousWorld = 2, kObjectUV = 4, kCellTexCoordOffset = 11 };
enum PixelConstant {
    kTextureProj = 0,
    kReflectPlane = 7,
    kProjData = 9,
    kNumLights = 16,  // src: GUESS (high) (gets the number of lights)
    kLightPos = 17,
    kLightColor = 18,
};

// The textures of the pixel shader. src: COMMUNITY (Community Shaders, GPL-3.0: Water.hlsl)
enum TextureSlot {
    kRefractionTex = 1,
    kDisplacementTex = 2,
    kCubeMapTex = 3,
    kNormals01Tex = 4,
    kNormals02Tex = 5,
    kNormals03Tex = 6,
    kDepthTex = 7,
    kFlowMapTex = 8,
    kFlowMapNormalsTex = 9,
    kSSRReflectionTex = 10,
    kRawSSRReflectionTex = 11,
    kMotionVectorTex = 12,  // src: GUESS (high) (gets the render target with the motion vectors)
};

// src: COMMONLIB (RENDER_TARGETS::RENDER_TARGET, RENDER_TARGET_DEPTHSTENCIL)
enum RenderTarget { kMain = 1, kMotionVector = 7, kSSR = 109, kSSRRaw = 110 };
enum DepthStencilTarget { kPostZPrepassCopy = 7 };

enum { kClamp = 0, kWrap = 3 };  // address modes
enum { kNearest = 0, kBilinear = 1, kAnisotropic = 3 };  // filter modes  src: GUESS (medium) (kAnisotropic: the highest one, for the normals)

// Bits of a water technique besides those in watertech. src: EXE (GetTechniqueName below)
enum : unsigned int {
    kReflections = 1u << 2,   // "Cube" or "Refl"
    kRefractions = 1u << 3,   // "Refr"
    kInterior = 1u << 5,      // "Int"
    kDisplacement = 1u << 6,  // "Disp"
    kFlowmap = 1u << 9,       // src: COMMUNITY (Community Shaders: WaterShaderFlags::Flowmap)
    kBlendNormals = 1u << 10,  // src: COMMUNITY (Community Shaders: WaterShaderFlags::BlendNormals)
};

enum : unsigned int {  // BSWaterShaderProperty::waterFlags
    kUnk0100 = 1u << 8,
    kEnableFlowmap = 1u << 15,  // src: COMMONLIB (BSWaterShaderProperty::WaterFlag::kEnableFlowmap)
};

// The place of a constant in the memory of its buffer.
__forceinline renderstate::Float4* At(const renderstate::ConstantGroup* constants, unsigned char offset) {
    return (renderstate::Float4*)((float*)constants->data + offset);
}
__forceinline void Store(renderstate::Float4* target, float x, float y, float z, float w) {
    target->x = x;
    target->y = y;
    target->z = z;
    target->w = w;
}

__forceinline unsigned long long View(ID3D11ShaderResourceView* view) { return (unsigned long long)view; }

__forceinline void SetSampler(int slot, unsigned int addressMode, unsigned int filterMode) {
    renderstate::SetAddressMode(slot, addressMode);
    renderstate::SetFilterMode(slot, filterMode);
}

__forceinline void SetNormals(int slot, const NiSourceTexture* texture, const NiSourceTexture* defaultTexture) {
    renderstate::SetTexture(slot, renderstate::ResourceView(texture ? texture : defaultTexture));
    SetSampler(slot, kWrap, kAnisotropic);
}

}  // namespace
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" __declspec(dllimport) int strcat_s(char* dst, unsigned long long cap, const char* src);

// sub_14154ddd0  name: BSWaterShader::SetupGeometry  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of BSShader; 2 of 2 other sourced functions in this slot have the name)
// Fills the constants of one water surface (matrices, plane, lights, place in the flow map), then selects depth and stencil mode,
// textures and samplers for it.
// locals: src: GUESS (confidence: high) (named from their use)
void BSWaterShader::SetupGeometry(char* renderPass /* src: GUESS (high) */) {
    SKD_FN(14154ddd0);
    using namespace renderstate;
    BSRenderPass* const pass = (BSRenderPass*)renderPass;
    const unsigned int technique = this->currentTechniqueID;
    const unsigned int kind = technique >> watertech::kKindShift & 0xF;
    const clib::NiTransform* const world = &pass->geometry->world;
    const BSWaterShaderProperty* const property = (const BSWaterShaderProperty*)pass->shaderProperty;
    const BSWaterShaderMaterial* const material = (const BSWaterShaderMaterial*)property->material;
    VertexShader& vertexShader = CurrentVertexShader();
    PixelShader& pixelShader = CurrentPixelShader();
    ConstantGroup* const vertexConstants = &vertexShader.constants[kPerGeometry];
    Map(vertexConstants);
    ConstantGroup* const pixelConstants = &pixelShader.constants[kPerGeometry];
    Map(pixelConstants);

    Matrix cameraMatrix;  // not used
    NiTransform_ToCameraRelativeMatrix(cameraMatrix.m, world);
    {
        Float4* const target = At(vertexConstants, CurrentVertexShader().constantOffsets[kWorldViewProj]);
        Matrix matrix;
        NiTransform_ToCameraRelativeMatrix(matrix.m, world);
        D3DXMatrixMultiplyTranspose(target, matrix.m, DAT_1420d8e60 ? DAT_1420d0030 : DAT_1420d00b0);
    }
    {
        Float4* const target = At(vertexConstants, CurrentVertexShader().constantOffsets[kWorld]);
        Matrix matrix;
        NiTransform_ToCameraRelativeMatrix(matrix.m, world);
        D3DXMatrixTranspose_a9c78(target, matrix.m);
    }
    {
        const float cameraX = DAT_1420cff5c.x, cameraY = DAT_1420cff5c.y, cameraZ = DAT_1420cff5c.z;
        DAT_1420cff5c.x = DAT_1420cff68.x;
        DAT_1420cff5c.y = DAT_1420cff68.y;
        DAT_1420cff5c.z = DAT_1420cff68.z;
        Float4* const target = At(vertexConstants, CurrentVertexShader().constantOffsets[kPreviousWorld]);
        Matrix matrix;
        NiTransform_ToCameraRelativeMatrix(matrix.m, world);
        D3DXMatrixTranspose_a9c78(target, matrix.m);
        DAT_1420cff5c.x = cameraX;
        DAT_1420cff5c.y = cameraY;
        DAT_1420cff5c.z = cameraZ;
    }

    const unsigned int lightCount = kind < watertech::kUnderwater ? kind : 0;
    if (!lightCount) {
        Float4* const target = At(&pixelShader.constants[kPerGeometry], CurrentPixelShader().constantOffsets[kTextureProj]);
        Matrix matrix, projected;
        NiTransform_ToCameraRelativeMatrix(matrix.m, world);
        D3DXMatrixMultiplyTranspose(projected.m, matrix.m, DAT_1420d8e60 ? DAT_1420d0030 : DAT_1420d00b0);
        const Matrix toTexture = {0.5f, 0.0f, 0.0f, 0.5f, 0.0f, 0.5f, 0.0f, 0.5f, 0.0f, 0.0f, 0.5f, 0.5f, 0.0f, 0.0f, 0.0f, 1.0f};
        D3DXMatrixMultiply(target, toTexture.m, projected.m);
    }

    Float4* const objectUV = At(vertexConstants, vertexShader.constantOffsets[kObjectUV]);
    if ((property->waterFlags & kUnk0100) > 0) {
        objectUV->x = 1.0f;
    } else if ((property->waterFlags & kEnableFlowmap) > 0) {
        objectUV->x = (float)DAT_1433d3d98;
        objectUV->y = DAT_143436460;
        objectUV->z = 1.0f - DAT_143436464;
    } else {
        objectUV->x = 0.0f;
    }

    {
        Float4* const reflectPlane = Constant(pixelShader, kPerGeometry, kReflectPlane);
        Float4* const projection = Constant(pixelShader, kPerGeometry, kProjData);
        const float normalX = property->plane.normal.x, normalY = property->plane.normal.y, normalZ = property->plane.normal.z;
        const clib::NiPoint3& eye = BSShaderManager_GetCurrentAccumulator()->eyePosition;
        const float distance = property->plane.normal.y * eye.y + property->plane.normal.x * eye.x + property->plane.normal.z * eye.z - property->plane.constant;
        Store(reflectPlane, normalX, normalY, normalZ, distance);
        projection->x = DAT_1420cfff0[0];
        projection->y = DAT_1420cfff0[5];
    }

    if (lightCount) {
        float* const constants = (float*)pixelConstants->data;
        Float4* const lightPositions = (Float4*)(constants + pixelShader.constantOffsets[kLightPos]);
        Float4* const lightColors = (Float4*)(constants + pixelShader.constantOffsets[kLightColor]);
        constants[pixelShader.constantOffsets[kNumLights]] = (float)lightCount;
        for (unsigned int i = 1; i <= lightCount; ++i) {  // light 0 of the pass is not among them
            const BSLight* const sceneLight = BSRenderPass_QLights(pass)[i];
            const NiLight* const light = sceneLight->light;
            if (sceneLight->affectWater && light) {
                const clib::NiPoint3 position = light->world.translate;
                Store(&lightPositions[i - 1], position.x, position.y, position.z, light->radius.x);
                const float dimmer = light->fade * BSRenderPass_QLights(pass)[i]->lodDimmer;
                const clib::NiColor color = light->diffuse;
                const float brightness = material->specularBrightness;
                Store(&lightColors[i - 1], color.red * dimmer * brightness, color.green * dimmer * brightness, color.blue * dimmer * brightness, 0.0f);
            } else {
                Store(&lightPositions[i - 1], 0.0f, 0.0f, 0.0f, 0.0f);
                lightColors[i - 1] = DAT_1420ceee0;
            }
        }
    }

    if (technique & kFlowmap) {
        Float4* const cellOffset = At(vertexConstants, vertexShader.constantOffsets[kCellTexCoordOffset]);
        if (technique & kDisplacement) {
            Store(cellOffset, DAT_1434364b0.x, DAT_1434364b0.y, DAT_1434364b0.z, DAT_1434364b0.w);
        } else {
            cellOffset->x = (float)property->flowX;
            cellOffset->y = (float)(DAT_1433d3d98 - property->flowY - 1);
            cellOffset->z = (float)property->cellX;
            cellOffset->w = (float)-property->cellY;
        }
    }

    Unmap(vertexConstants);
    Unmap(pixelConstants);
    SetVertexConstants(kPerGeometry, vertexConstants);
    SetPixelConstants(kPerGeometry, pixelConstants);

    // The stencil mask of the surface, always one bit, decides about the stencil mode.
    if (pass->passEnum == 0x5C00006F || pass->passEnum == 0x5C000070) {
        SetDepthMode(kDepthTest);
        SetDepthBiasMode(1);
        if (!lightCount) {
            switch (property->stencilMask) {
            case 0x02: SetStencil(0x20, 0xFF); break;
            case 0x04: SetStencil(0x21, 0xFF); break;
            case 0x08: SetStencil(0x22, 0xFF); break;
            case 0x10: SetStencil(0x23, 0xFF); break;
            case 0x20: SetStencil(0x24, 0xFF); break;
            case 0x40: SetStencil(0x25, 0xFF); break;
            case 0x80: SetStencil(0x26, 0xFF); break;
            default: SetStencil(0, 0xFF); break;
            }
        } else {
            switch (property->stencilMask) {
            case 0x02: SetStencil(0x0E, 0xFF); break;
            case 0x04: SetStencil(0x0F, 0xFF); break;
            case 0x08: SetStencil(0x10, 0xFF); break;
            case 0x10: SetStencil(0x11, 0xFF); break;
            case 0x20: SetStencil(0x12, 0xFF); break;
            case 0x40: SetStencil(0x13, 0xFF); break;
            case 0x80: SetStencil(0x14, 0xFF); break;
            default: SetStencil(0, 0xFF); break;
            }
        }
    } else if (technique & kDisplacement) {
        SetDepthMode(kDepthTest);
        SetDepthBiasMode(1);
        switch (property->stencilMask) {
        case 0x02: SetStencil(0x0E, 0x03); break;
        case 0x04: SetStencil(0x0F, 0x05); break;
        case 0x08: SetStencil(0x10, 0x09); break;
        case 0x10: SetStencil(0x11, 0x11); break;
        case 0x20: SetStencil(0x12, 0x21); break;
        case 0x40: SetStencil(0x13, 0x41); break;
        case 0x80: SetStencil(0x14, 0x81); break;
        default: SetStencil(0, 0xFF); break;
        }
    } else if (kind == watertech::kStencil) {
        SetDepthMode(kDepthTestWrite);
        switch (property->stencilMask) {
        case 0x01: SetStencil(0x02, property->stencilMask); break;
        case 0x02: SetStencil(0x03, property->stencilMask); break;
        case 0x04: SetStencil(0x04, property->stencilMask); break;
        case 0x08: SetStencil(0x05, property->stencilMask); break;
        case 0x10: SetStencil(0x06, property->stencilMask); break;
        case 0x20: SetStencil(0x07, property->stencilMask); break;
        case 0x40: SetStencil(0x08, property->stencilMask); break;
        case 0x80: SetStencil(0x09, property->stencilMask); break;
        default: SetStencil(0, 0xFF); break;
        }
    } else {
        SetDepthMode(kDepthTest);
        SetStencil(0x1E, 1);
    }

    if (technique & kReflections) {
        SetTexture(kSSRReflectionTex, View(DAT_143331f50.renderTargets[kSSR].shaderResourceView));
        SetTexture(kRawSSRReflectionTex, View(DAT_143331f50.renderTargets[kSSRRaw].shaderResourceView));
        SetTexture(kMotionVectorTex, View(DAT_143331f50.renderTargets[kMotionVector].shaderResourceView));
        SetSampler(kSSRReflectionTex, kClamp, kBilinear);
        SetSampler(kRawSSRReflectionTex, kClamp, kBilinear);
        SetSampler(kMotionVectorTex, kClamp, kNearest);
        if (material->useDefaultReflectionTexture)
            SetTexture(kCubeMapTex, ResourceView(DAT_143336418));
        else if (material->staticReflectionTexture)
            SetTexture(kCubeMapTex, ResourceView(material->staticReflectionTexture));
        else
            SetTexture(kCubeMapTex, View(DAT_143331f50.cubeMapRenderTargets[0].shaderResourceView));
        SetSampler(kCubeMapTex, kClamp, kBilinear);
    }
    if (technique & kRefractions) {
        SetTexture(kRefractionTex, View(DAT_143331f50.renderTargets[kMain].copyShaderResourceView));
        SetSampler(kRefractionTex, kClamp, kBilinear);
    }
    if (technique & watertech::kDepth && !(technique & watertech::kVertexAlphaDepth)) {
        if (SetTexture(kDepthTex, View(DAT_143331f50.depthStencilTargets[kPostZPrepassCopy].depthResourceView)))
            DAT_1420cfc00 |= kRenderTarget;
        SetSampler(kDepthTex, kClamp, kNearest);
    } else if (SetTexture(kDepthTex, 0)) {
        DAT_1420cfc00 |= kRenderTarget;
    }
    DAT_1420cfc00 |= kRenderTarget;
    DAT_143331f72 = false;
    if (technique & kDisplacement) {
        SetTexture(kDisplacementTex, View(DAT_143331f50.renderTargets[DAT_14348690c].shaderResourceView));
        SetSampler(kDisplacementTex, kWrap, kBilinear);
    }

    const ni::Pointer<NiSourceTexture> defaultNormals(DAT_143336448);
    if (technique & kFlowmap) {
        if (DAT_1433d3e60) {
            SetTexture(kFlowMapTex, ResourceView(DAT_1433d3e60));
            SetSampler(kFlowMapTex, kWrap, kNearest);
        }
        SetNormals(kFlowMapNormalsTex, material->normalTexture4, defaultNormals.object);
        SetNormals(kNormals01Tex, material->normalTexture1, defaultNormals.object);
    }
    const bool usesFlowmapOnly = (technique & (kFlowmap | kBlendNormals)) == kFlowmap;
    if (!usesFlowmapOnly || (kind < watertech::kUnderwater ? kind : 0)) {
        SetNormals(kNormals01Tex, material->normalTexture1, defaultNormals.object);
        SetNormals(kNormals02Tex, material->normalTexture2, defaultNormals.object);
        SetNormals(kNormals03Tex, material->normalTexture3, defaultNormals.object);
    }
}

// sub_14154f5b0  name: BSWaterShader::GetTechniqueName  // src: LE_MAP (?GetTechniqueName@BSWaterShader@@SAXIPADI@Z, matched by unique string "Underwater")
// Builds the BSWater shader-name string from flag bits (buf, cap in a2/a3); returns strcat_s result.
// static
int BSWaterShader::GetTechniqueName_14154f5b0(unsigned int flags /* src: GUESS (high) */, char* buffer /* src: GUESS (high) */, unsigned int bufferSize /* src: GUESS (high) */) {
    SKD_FN(14154f5b0);
    u64 bufferCap = bufferSize;  // src: GUESS (medium) widened copy of the size argument
    const char* cubeOrRefl;  // src: GUESS (medium)
    unsigned int variantIndex;  // src: GUESS (medium) clamped bits 11-14, 0 when out of range
    unsigned int techBits;  // src: GUESS (medium) bits 11-14 of flags
    const char* suffix;  // src: GUESS (medium)
    unsigned int subIndex;  // src: GUESS (low)
    unsigned int subIndexM1;  // src: GUESS (low)
    unsigned int subIndexM2;  // src: GUESS (low)

    crt_sprintf_s_18990(buffer, bufferCap, "BSWater");
    if ((flags & 1) != 0)
        strcat_s(buffer, bufferCap, "Vc");
    if ((flags & 2) != 0)
        strcat_s(buffer, bufferCap, "NTex");
    if ((flags & 0x80u) != 0)
        strcat_s(buffer, bufferCap, "Va");
    if ((flags & 0x20) != 0)
        strcat_s(buffer, bufferCap, "Int");
    if ((flags & 0x40) != 0)
        strcat_s(buffer, bufferCap, "Disp");
    if ((flags & 4) != 0) {
        cubeOrRefl = "Cube";
        if ((flags & 0x100) == 0)
            cubeOrRefl = "Refl";
        strcat_s(buffer, bufferCap, cubeOrRefl);
    }
    if ((flags & 8) != 0)
        strcat_s(buffer, bufferCap, "Refr");
    if ((flags & 0x10) != 0)
        strcat_s(buffer, bufferCap, "Dpth");
    variantIndex = 0;
    techBits = (flags >> 0xB) & 0xF;
    if (techBits < 8)
        variantIndex = techBits;
    if (variantIndex) {
        suffix = "Specular";
    } else {
        subIndex = techBits - 8;
        if (subIndex) {
            subIndexM1 = subIndex - 1;
            if (subIndexM1) {
                subIndexM2 = subIndexM1 - 1;
                if (subIndexM2) {
                    if (subIndexM2 != 1)
                        return (int)variantIndex;
                    suffix = "Simple";
                } else {
                    suffix = "Stencil";
                }
            } else {
                suffix = "LOD";
            }
        } else {
            suffix = "Underwater";
        }
    }
    return strcat_s(buffer, bufferCap, suffix);
}
