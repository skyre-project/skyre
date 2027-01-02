// BSWaterShader: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSWaterShader.h
#include "bs_shader_program.h"
#include "shader_flags.h"
#include "types/BSFogProperty.h"
#include "types/BSWaterShaderMaterial.h"
#include "types/Struct_14154d700.h"
#include "types/BSPixelShaderState.h"
#include "types/BSShaderProgramData.h"
#include "types/BSShader.h"
#include "types/BSWaterShader.h"
#include "types/NiCamera.h"
#include <stdint.h>
#include <intrin.h>
#include "types/ImageSpaceManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_14154d330_dst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14154d330_dst {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_14154d330_dst) == 0x10, "Struct_14154d330_dst layout");
}

namespace {
// Struct_14154d700_v32: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14154d700_v32 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x8];           // 04  src: SHAPE (embedded object: address only)
    unsigned int unk0C;                 // 0C
};
static_assert(sizeof(Struct_14154d700_v32) == 0x10, "Struct_14154d700_v32 layout");
}

// Opaque_141547d20_bufB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141547d20_bufB;

// Opaque_141548820_v111: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141548820_v111;

namespace {
// Struct_14154d330_vsBufPtr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14154d330_vsBufPtr {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_14154d330_vsBufPtr) == 0x10, "Struct_14154d330_vsBufPtr layout");
}

namespace {
// Struct_14154d700_v19: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14154d700_v19 {
    unsigned char _pad_0[0x38];
    float unk38;                        // 38
    float unk3C;                        // 3C
    unsigned int unk40;                 // 40
    float unk44;                        // 44
    float unk48;                        // 48
    unsigned int unk4C;                 // 4C
    float unk50;                        // 50
    float unk54;                        // 54
    unsigned char _pad_58[0x2C];
    unsigned int unk84;                 // 84
    unsigned int unk88;                 // 88
    unsigned char _pad_8C[0x4];
};
static_assert(sizeof(Struct_14154d700_v19) == 0x90, "Struct_14154d700_v19 layout");
}
extern "C" char DAT_1418401e4[];
extern "C" char DAT_141b477a0[];
extern "C" char DAT_141b477f8[];
extern "C" char DAT_141b47810[];
extern "C" void* DAT_143436458;
extern "C" unsigned long long DAT_1420cfd58;
extern "C" unsigned long long DAT_1420cfd78;
extern "C" unsigned long long DAT_1420cfd90;
extern "C" unsigned long long DAT_1420cfd98;
extern "C" void EmptyFunction_79240();  // 141579240
extern "C" void BSGraphics_Renderer_SetRenderTarget(void* unused, unsigned slot, int v, int mode, char flush);  // 1410155b0
extern "C" unsigned* BSGraphics_RenderTargetManager_SetCurrentRenderTarget(void* self, int a2, int a3, char flush);  // 141015730
extern "C" unsigned int ReturnArgument_8d0b0(unsigned int a);  // 14158d0b0
extern "C" unsigned int ReturnArgument_8d0c0(unsigned int a);  // 14158d0c0
extern "C" float DAT_1420cff5c;
extern "C" float DAT_1420cff60;
extern "C" float DAT_1420cff64;
extern "C" float DAT_1420d694c;
extern "C" char DAT_143335600[];
extern "C" unsigned int DAT_14333561c;
extern "C" unsigned int DAT_143335620;
extern "C" NiCamera* DAT_1433d3d28;
extern "C" unsigned int DAT_1433d3db0;
extern "C" unsigned char DAT_143436469;
extern "C" __m128 DAT_143436470;
extern "C" __m128 DAT_143436480;
namespace {
struct MappedSubresource {
    void* pData;
    unsigned int RowPitch;
    unsigned int DepthPitch;
};
}
extern "C" float DAT_14331d6f0[3];
extern "C" float DAT_141b5be28;
extern "C" unsigned char DAT_1420d6970;
extern "C" ImageSpaceManager* DAT_1433d40a0;  // class: ImageSpaceManager (te: EVID1: alloc 0x220 + ctor 0x1414ed370 stored here; COMMONLIB ImageSpaceManager::GetSingleton, sizeof 0x220)
extern "C" float DAT_1420d8e70;
extern "C" float DAT_1420d8e88;
extern "C" float DAT_1420d8ea0;
extern "C" float DAT_143435bd8[4];
extern "C" float DAT_1420d68d0;
extern "C" float DAT_141b5bde4;
extern "C" BSFogProperty* BSShaderManager_GetFogProperty(unsigned long long scene);  // 1414ec040
namespace {
struct Mapped {
    void* pData;
    unsigned RowPitch;
    unsigned DepthPitch;
};

typedef long (*MapFn)(char*, char*, unsigned, unsigned, unsigned, Mapped*);
typedef void (*UnmapFn)(char*, char*, unsigned);
typedef void (*SetCBFn)(char*, unsigned, unsigned, char**);

inline void copy16(void* dst, const void* src) {
    ((unsigned*)dst)[0] = ((const unsigned*)src)[0];
    ((unsigned*)dst)[1] = ((const unsigned*)src)[1];
    ((unsigned*)dst)[2] = ((const unsigned*)src)[2];
    ((unsigned*)dst)[3] = ((const unsigned*)src)[3];
}

// a colour of the water, darker or brighter with the light of the scene
__forceinline renderstate::Float4 ScaledWaterColor(const float* color) {
    return {color[0] * g_TESWaterSystem_UpdateWaterSystem_float_3[0], color[1] * g_TESWaterSystem_UpdateWaterSystem_float_3[1], color[2] * g_TESWaterSystem_UpdateWaterSystem_float_3[2], color[3] * g_TESWaterSystem_UpdateWaterSystem_float_3[3]};
}

struct ReflectionEffect {  // src: SHAPE (the header calls this member of ImageSpaceManager a shader, which has no flag there)
    unsigned char _pad_00[0x10];
    bool active;  // 10  src: GUESS (medium)
};

inline void scaled4(float* dst, const float* src) {
    dst[0] = src[0] * g_TESWaterSystem_UpdateWaterSystem_float_3[0];
    dst[1] = src[1] * g_TESWaterSystem_UpdateWaterSystem_float_3[1];
    dst[2] = src[2] * g_TESWaterSystem_UpdateWaterSystem_float_3[2];
    dst[3] = src[3] * g_TESWaterSystem_UpdateWaterSystem_float_3[3];
}
}
extern "C" unsigned long long DAT_1420cfda0;
extern "C" unsigned long long DAT_143334408;
extern "C" unsigned char DAT_143331f72;
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_14154d080  name: BSWaterShader::BSWaterShader  // src: LE_MAP (??0BSWaterShader@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14154d080: BSWaterShader ctor - BSShader base init("Water"), sets vptrs/+0x20=3, publishes global instance
BSWaterShader* BSWaterShader::Construct() {
    SKD_FN(14154d080);
    // BSShader base ctor runs first, then this class's fields and vptrs are set
    this->BSShader::Construct(str_Water);
    this->shaderType = 3;
    (*(void**)this) = BSWaterShader_vftable;
    (*(void**)&static_cast<NiBoneMatrixSetterI&>(*this)) = BSWaterShader_vftable_NiBoneMatrixSetterI;
    this->__vftable_BSReloadShaderI_ = BSWaterShader_vftable_BSReloadShaderI;
    BSWaterShader_pInstance = this;
    return this;
}

// sub_14154d120  name: BSWaterShader::RestoreTechnique  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of BSShader; 4 of 4 other sourced functions in this slot have the name)
// sub_14154d120 -- BSWaterShader: reset cached render-state globals for a technique id, then nullsub tail-call.
// The id selects a descriptor value (jump table over 0x5c00006b..0x5c000070); only its bits 11..14 are used.
void BSWaterShader::RestoreTechnique(long long techniqueId /* src: GUESS (medium) */) {
    SKD_FN(14154d120);
    int id = techniqueId;  // src: GUESS (medium)
    unsigned int descriptor;  // src: GUESS (medium)
    switch (id) {
    case 0x5C00006B: descriptor = 0x5800; break;
    case 0x5C00006C: descriptor = 0x5801; break;
    case 0x5C00006D:
    case 0x5C00006F: descriptor = 0x5000; break;
    case 0x5C00006E:
    case 0x5C000070: descriptor = 0x5001; break;
    default: descriptor = (unsigned int)id - 0x5C000071u; break;  // src: GUESS (low)
    }
    unsigned int cfgFlags0 = g_BSGraphics_RenderLocalMap_pStateCache;  // src: GUESS (low)
    unsigned int bits11to14 = (descriptor >> 11) & 0xF;  // src: GUESS (medium)
    if (g_BSGraphics_Renderer_Init_07b70_int_2 != 1) {
        cfgFlags0 |= 0x20;
        g_BSGraphics_Renderer_Init_07b70_int_2 = 1;
        g_BSGraphics_RenderLocalMap_pStateCache = cfgFlags0;
    }
    if (bits11to14 != 9 && (g_UI3DSceneManager_DrawUIElements_int != 0 || g_UI3DSceneManager_DrawUIElements_int_2 != 0xFF)) {
        cfgFlags0 |= 8;
        g_UI3DSceneManager_DrawUIElements_int = 0;
        g_BSGraphics_RenderLocalMap_pStateCache = cfgFlags0;
        g_UI3DSceneManager_DrawUIElements_int_2 = 0xFF;
    }
    unsigned int clampedBits = 0;  // src: GUESS (low)
    if (bits11to14 < 8) clampedBits = bits11to14;
    if (clampedBits != 0 && g_BSGraphics_Renderer_Init_07b70_index_3 != 0) {
        cfgFlags0 |= 0x80;
        g_BSGraphics_Renderer_Init_07b70_index_3 = 0;
        g_BSGraphics_RenderLocalMap_pStateCache = cfgFlags0;
    }
    if (g_BSGraphics_RenderLocalMap_index != 3) {
        g_BSGraphics_RenderLocalMap_index = 3;
        if (g_BSWaterShader_SetupGeometry_int == 3)
            cfgFlags0 &= ~4u;
        else
            cfgFlags0 |= 4;
        g_BSGraphics_RenderLocalMap_pStateCache = cfgFlags0;
    }
    unsigned int cfgFlags1 = g_BSGraphics_Renderer_Init_07b70_index;  // src: GUESS (low)
    unsigned int flags = this->currentTechniqueID;
    if (flags & 4) {
        if (g_BSGraphics_Renderer_Init_07b70_ptr[0]) {
            cfgFlags1 |= 1;
            g_BSGraphics_Renderer_Init_07b70_ptr[0] = 0;
            g_BSGraphics_Renderer_Init_07b70_index = cfgFlags1;
        }
        if (g_BSGraphics_Renderer_Init_07b70_ptr_4) {
            cfgFlags1 |= 8;
            g_BSGraphics_Renderer_Init_07b70_ptr_4 = 0;
            g_BSGraphics_Renderer_Init_07b70_index = cfgFlags1;
        }
        if (g_BSGraphics_Renderer_Init_07b70_ptr_11) {
            cfgFlags1 |= 0x400;
            g_BSGraphics_Renderer_Init_07b70_ptr_11 = 0;
            g_BSGraphics_Renderer_Init_07b70_index = cfgFlags1;
        }
        if (g_BSGraphics_Renderer_Init_07b70_ptr_12) {
            cfgFlags1 |= 0x800;
            g_BSGraphics_Renderer_Init_07b70_ptr_12 = 0;
            g_BSGraphics_Renderer_Init_07b70_index = cfgFlags1;
        }
    }
    unsigned int flags94 = this->currentTechniqueID;  // src: GUESS (low)
    if ((flags94 & 0x10) && (flags94 & 0xFFFFFF7Fu) && g_BSGraphics_Renderer_Init_07b70_ptr_8) {
        g_BSGraphics_Renderer_Init_07b70_ptr_8 = 0;
        g_BSGraphics_Renderer_Init_07b70_index = cfgFlags1 | 0x80;
    }
    EmptyFunction_79240();
}

// sub_14154d330  name: BSWaterShader::SetupTechnique  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of BSShader; 3 of 3 other sourced functions in this slot have the name)
// Selects the shaders of a kind of water and hands them what holds for every surface drawn with them: sun, camera and position. Returns
// false when there are no such shaders.
// locals: src: GUESS (confidence: high) (named from their use)
unsigned int BSWaterShader::SetupTechnique_14154d330(unsigned int technique /* src: GUESS (high) */) {
    SKD_FN(14154d330);
    using namespace renderstate;
    using namespace waterconstants;
    unsigned int flags;
    switch (technique) {
    case 0x5C00006B: flags = watertech::kSimple << watertech::kKindShift; break;
    case 0x5C00006C: flags = watertech::kSimple << watertech::kKindShift | watertech::kVertexColor; break;
    case 0x5C00006D:
    case 0x5C00006F: flags = watertech::kStencil << watertech::kKindShift; break;
    case 0x5C00006E:
    case 0x5C000070: flags = watertech::kStencil << watertech::kKindShift | watertech::kVertexColor; break;
    default: flags = technique - watertech::kFirst; break;
    }
    const unsigned int vertexShaderId = ReturnArgument_8d0b0(flags);
    const unsigned int pixelShaderId = ReturnArgument_8d0c0(flags);
    if (!this->FindShaderPair(vertexShaderId, pixelShaderId, 0)) return false;
    this->currentTechniqueID = flags;

    VertexShader& vertexShader = CurrentVertexShader();
    PixelShader& pixelShader = CurrentPixelShader();
    Map(&vertexShader.constants[kPerTechnique]);
    Map(&pixelShader.constants[kPerTechnique]);

    SetCullMode(0);
    const unsigned int kind = flags >> watertech::kKindShift & 0xF;
    const bool addsSpecularLight = kind != 0 && kind < watertech::kUnderwater;
    if (addsSpecularLight) SetAlphaBlendMode(2);
    const bool isSimpleOrStencil = technique - 0x5C00006B <= 5;
    if (isSimpleOrStencil) {
        SetAlphaBlendWriteMode(9);
    } else if (g_BSShaderManager_SetRenderMode_int == 0x12) {
        BSGraphics_RenderTargetManager_SetCurrentRenderTarget(BSGraphics_gRenderTargetManager, 0x11, 3, 1);
    } else {
        SetAlphaBlendWriteMode(1);
        BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, g_BSShaderAccumulator_RenderPostComposite_flag ? 0x58 : 1, 3, 1);
    }

    if (flags & watertech::kDepth && flags & ~watertech::kVertexAlphaDepth)
        *TechniqueConstant(pixelShader, kVPOSOffset) = {1.0f / (float)g_BSGraphics_ApplyImageSpacePostPass_int, 1.0f / (float)g_BSGraphics_ApplyImageSpacePostPass_int_2, 0.0f, 0.0f};
    const Float4 positionAdjust = {g_BSGraphics_UpdateCameraState_float, g_BSGraphics_UpdateCameraState_float_2, g_BSGraphics_UpdateCameraState_float_3, g_SetFramebufferRange_Execute_float};
    *TechniqueConstant(pixelShader, kPosAdjust) = positionAdjust;
    *TechniqueConstant(vertexShader, kQPosAdjust) = positionAdjust;
    const float farPlane = g_pNiCamera->viewFrustum.fFar;
    const float nearPlane = g_pNiCamera->viewFrustum.fNear;
    *TechniqueConstant(pixelShader, kCameraDataWater) = {farPlane, nearPlane, farPlane - nearPlane, farPlane * nearPlane};
    *TechniqueConstant(pixelShader, kSunDir) = ToFloat4(&g_TESWaterSystem_UpdateWaterSystem_float_7);
    *TechniqueConstant(pixelShader, kSunColor) = ToFloat4(&g_TESWaterSystem_UpdateWaterSystem_float_11);

    Unmap(&vertexShader.constants[kPerTechnique]);
    Unmap(&pixelShader.constants[kPerTechnique]);
    SetVertexConstants(kPerTechnique, &vertexShader.constants[kPerTechnique]);
    SetPixelConstants(kPerTechnique, &pixelShader.constants[kPerTechnique]);
    return true;
}

// sub_14154d700  name: BSWaterShader::SetupMaterial  // src: GUESS (confidence: high) (by vtable slot: slot 0x4 of BSShader; 2 of 2 other sourced functions in this slot have the name)
// Hands the settings of a water surface to the vertex and the pixel shader: colours, waves, fog and screen space reflections.
// locals: src: GUESS (confidence: high) (named from their use)
void BSWaterShader::UpdateConstantBuffers(const BSWaterShaderMaterial* material /* src: GUESS (high) */) {
    SKD_FN(14154d700);
    using namespace renderstate;
    using namespace waterconstants;
    VertexShader& vertexShader = CurrentVertexShader();
    PixelShader& pixelShader = CurrentPixelShader();
    Map(&vertexShader.constants[kPerMaterial]);
    Map(&pixelShader.constants[kPerMaterial]);

    clib::NiColor nearColor = {NiColor_BLACK[0], NiColor_BLACK[1], NiColor_BLACK[2]};
    clib::NiColor farColor = nearColor;
    float fogStart = 0.0f, fogEnd = 0.0f, fogPower = 0.0f, fogClamp = 0.0f;
    const BSFogProperty* const fog = BSShaderManager_GetFogProperty(g_TESWaterSystem_UpdateWaterSystem_flag);
    if (fog) {
        nearColor = fog->nearColor;
        farColor = fog->farColor;
        fogStart = fog->nearDistance;
        fogEnd = fog->farDistance;
        fogPower = fog->power;
        fogClamp = fog->clamp;
    }
    const float fogScale = 1.0f / (fogEnd - fogStart);
    const Float4 fogParam = {fogScale * fogStart, fogScale, material->aboveWaterFogDistFar, material->aboveWaterFogRange};
    const Float4 fogNearColor = {nearColor.red, nearColor.green, nearColor.blue, material->aboveWaterFogAmount};

    *MaterialConstant(vertexShader, kNormalsScroll0) = ToFloat4(&material->normalScroll1.x);
    *MaterialConstant(vertexShader, kNormalsScroll1) = ToFloat4(&material->normalScroll3.x);
    *MaterialConstant(vertexShader, kNormalsScale) = {material->uvScaleA[0], material->uvScaleA[1], material->uvScaleA[2], fogPower};
    *MaterialConstant(vertexShader, kVSFogParam) = fogParam;
    *MaterialConstant(vertexShader, kVSFogNearColor) = fogNearColor;
    *MaterialConstant(vertexShader, kVSFogFarColor) = {farColor.red, farColor.green, farColor.blue, fogClamp};

    const bool reflectsScreen = ((const ReflectionEffect*)ImageSpaceManager_pInstance->BSImagespaceShaderReflectionsRayTracing)->active;  // src: GUESS (medium)
    *MaterialConstant(pixelShader, kSSRParams) = {reflectsScreen ? fWaterSSRIntensity_Display : 0.0f, fWaterSSRBlurAmount_Display, 1.0f / (float)g_BSGraphics_ApplyImageSpacePostPass_int,
                                                  1.0f / (float)g_BSGraphics_ApplyImageSpacePostPass_int_2};
    *MaterialConstant(pixelShader, kSSRParams2) = {fWaterSSRNormalPerturbationScale_Display, 0.0f, 0.0f, 0.0f};
    *MaterialConstant(pixelShader, kShallowColor) = ScaledWaterColor(&material->shallowWaterColor.red);
    *MaterialConstant(pixelShader, kDeepColor) = ScaledWaterColor(&material->deepWaterColor.red);
    *MaterialConstant(pixelShader, kReflectionColor) = ScaledWaterColor(&material->reflectionColor.red);
    MaterialConstant(pixelShader, kReflectionColor)->w = g_TES_UpdateCurrentGridCell_float;
    const float specularScale = material->unkCC * 0.1f;  // src: GUESS (low)
    *MaterialConstant(pixelShader, kFresnelRI) = {material->fresnelAmount, fogPower, material->specularPower, specularScale > 1.0f ? specularScale : 1.0f};
    Float4* const blendRadius = MaterialConstant(pixelShader, kBlendRadius);  // w keeps what was there
    blendRadius->x = material->blendRadius;
    blendRadius->y = material->flowmapScale;
    blendRadius->z = material->specularRadius;
    *MaterialConstant(pixelShader, kVarAmounts) = {material->sunSpecularPower, material->reflectionAmount, material->alpha, material->refractionMagnitude};
    *MaterialConstant(pixelShader, kWaterParams) = {material->noiseFalloff, material->reflectionMagnitude, material->sunSparkleMagnitude, 1.0f / g_SetFramebufferRange_Execute_float};
    *MaterialConstant(pixelShader, kFogParam) = fogParam;
    *MaterialConstant(pixelShader, kFogNearColor) = fogNearColor;
    *MaterialConstant(pixelShader, kFogFarColor) = {farColor.red, farColor.green, farColor.blue, fog->clamp};  // as in retail: this needs a fog property
    *MaterialConstant(pixelShader, kDepthControl) = ToFloat4(material->depthProperties);
    *MaterialConstant(pixelShader, kNormalsAmplitude) = {material->amplitudeA[0], material->amplitudeA[1], material->amplitudeA[2],
                                                         material->displacementDampener};

    Unmap(&vertexShader.constants[kPerMaterial]);
    Unmap(&pixelShader.constants[kPerMaterial]);
    SetVertexConstants(kPerMaterial, &vertexShader.constants[kPerMaterial]);
    SetPixelConstants(kPerMaterial, &pixelShader.constants[kPerMaterial]);
}

// sub_14154f480  name: BSWaterShader::RestoreGeometry  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of BSShader; 4 of 4 other sourced functions in this slot have the name)
// sub_14154f480 -- BSWaterShader: restore cached render-state globals after drawing (flag bits from shader +0x94).
int BSWaterShader::RestoreGeometry() {
    SKD_FN(14154f480);
    unsigned int shaderFlags = this->currentTechniqueID;  // src: GUESS (high) (flags read from shader +0x94)
    unsigned int stateBits;  // src: GUESS (medium) (cached state global 00cfc00 mirror)
    if (g_UI3DSceneManager_DrawUIElements_int != 0 || g_UI3DSceneManager_DrawUIElements_int_2 != 0xFF) {
        stateBits = g_BSGraphics_RenderLocalMap_pStateCache | 8;
        g_UI3DSceneManager_DrawUIElements_int = 0;
        g_BSGraphics_RenderLocalMap_pStateCache = stateBits;
        g_UI3DSceneManager_DrawUIElements_int_2 = 0xFF;
    } else {
        stateBits = g_BSGraphics_RenderLocalMap_pStateCache;
    }
    unsigned int renderFlags;  // src: GUESS (medium) (cached state global 00cfc04 mirror)
    if ((shaderFlags & 0x90) == 0x10 && g_BSGraphics_Renderer_Init_07b70_ptr_8 == g_BSWaterShader_qword) {
        renderFlags = g_BSGraphics_Renderer_Init_07b70_index | 0x80;
        g_BSGraphics_Renderer_Init_07b70_ptr_8 = 0;
        stateBits |= 1;
        g_BSGraphics_Renderer_Init_07b70_index = renderFlags;
        g_BSGraphics_RenderLocalMap_pStateCache = stateBits;
        g_BSGraphics_ExecuteImagespacePass_flag = 0;
    } else {
        renderFlags = g_BSGraphics_Renderer_Init_07b70_index;
    }
    if (g_BSGraphics_RenderLocalMap_index != 3) {
        g_BSGraphics_RenderLocalMap_index = 3;
        if (g_BSWaterShader_SetupGeometry_int != 3)
            stateBits |= 4;
        else
            stateBits &= ~4u;
        g_BSGraphics_RenderLocalMap_pStateCache = stateBits;
    }
    if (shaderFlags & 4) {
        if (g_BSGraphics_Renderer_Init_07b70_ptr_11) {
            renderFlags |= 0x400;
            g_BSGraphics_Renderer_Init_07b70_ptr_11 = 0;
            g_BSGraphics_Renderer_Init_07b70_index = renderFlags;
        }
        if (g_BSGraphics_Renderer_Init_07b70_ptr_12) {
            renderFlags |= 0x800;
            g_BSGraphics_Renderer_Init_07b70_ptr_12 = 0;
            g_BSGraphics_Renderer_Init_07b70_index = renderFlags;
        }
        if (g_BSGraphics_Renderer_Init_07b70_ptr_13) {
            renderFlags |= 0x1000;
            g_BSGraphics_Renderer_Init_07b70_ptr_13 = 0;
            g_BSGraphics_Renderer_Init_07b70_index = renderFlags;
        }
    }
    if (shaderFlags & 0x40) {
        if (g_BSGraphics_Renderer_Init_07b70_index_2 != 0) {
            g_BSGraphics_Renderer_Init_07b70_index_2 = 0;
            g_BSGraphics_RenderLocalMap_pStateCache = stateBits | 0x40;
        }
    }
    return renderFlags;
}

// sub_14154f9d0  name: BSWaterShader::`scalar deleting destructor'  // src: FO4_PDB (BSWaterShader::`scalar deleting destructor', vtinherit sim 0.76)
BSWaterShader* BSWaterShader::DeletingDtor(unsigned int deleteSelf /* src: GUESS (medium) */) {
    SKD_FN(14154f9d0);
    (*(void**)this) = BSWaterShader_vftable;
    (*(void**)&static_cast<NiBoneMatrixSetterI&>(*this)) = BSWaterShader_vftable_NiBoneMatrixSetterI;
    this->__vftable_BSReloadShaderI_ = BSWaterShader_vftable_BSReloadShaderI;
    BSWaterShader_pInstance = nullptr;
    this->BSShader::Destruct();
    // bit 0 requests freeing the object after base init; 0x98 is sizeof(BSWaterShader)
    if ((deleteSelf & 1) != 0)
        operator_delete_sized(this, 0x98);
    return this;
}
