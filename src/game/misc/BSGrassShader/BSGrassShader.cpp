// BSGrassShader: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSGrassShader.h
#include "types/BSLight.h"
#include "d3d11_slots.h"
#include "types/NiDirectionalLight.h"
#include "types/NiLight.h"
#include "types/BSMultiStreamInstanceTriShape.h"
#include "types/BSFogProperty.h"
#include "types/Struct_141522870.h"
#include "types/BSRenderPass.h"
#include "types/BSPixelShaderState.h"
#include "types/BSShaderProgramData.h"
#include "types/BSShader.h"
#include "types/BSGrassShader.h"
#include <intrin.h>
#include <stdint.h>
#include "types/BSGrassShaderProperty.h"
#include "types/ShadowSceneNode.h"
#include <string.h>
#include <windows.h>
#include "types/NiSourceTexture.h"
#include "global_names.h"  // global names
#include "types/BSLightingShaderMaterialBase.h"

namespace {
// Struct_141522870_outPtr: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_141522870_outPtr {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
};
}

namespace {
// Struct_141522870_data: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_141522870_data {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
};
}

// Opaque_141522870_dst1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141522870_dst1;

// Opaque_141522870_dst2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141522870_dst2;

// Opaque_141522870_res1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141522870_res1;

// Opaque_141522870_res2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141522870_res2;

namespace {
// Struct_141522520_texHolder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141522520_texHolder {
    unsigned char _pad_0[0x10];
    void* resourceView;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141522520_texHolder) == 0x18, "Struct_141522520_texHolder layout");
}

namespace {
// Struct_141522870_srcA: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141522870_srcA {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_141522870_srcA) == 0x10, "Struct_141522870_srcA layout");
}
extern "C" char DAT_141b3f5f0[];
extern "C" char DAT_141b3f648[];
extern "C" char DAT_141b3f660[];
extern "C" char DAT_141b3f668[];
extern "C" void* DAT_1433d4c30;
extern "C" char* BSShaderManager_GetFogProperty(char* a);  // 1414ec040
extern "C" unsigned int ReturnArgument_22410(unsigned int a);  // 141522410
extern "C" unsigned int ReturnArgument_22420(unsigned int a);  // 141522420
extern "C" __m128i DAT_1417eab80;
extern "C" unsigned int DAT_1420cfc04;
extern "C" unsigned int DAT_1420cfc08;
extern "C" unsigned int DAT_1420cfcc0;
extern "C" unsigned int DAT_1420cfcfc;
extern "C" unsigned int DAT_1420cfd00;
extern "C" void* DAT_1420cfd48;
extern "C" unsigned char DAT_1420d6812;
extern "C" float DAT_1420d694c;
extern "C" unsigned char DAT_1420d6970;
extern "C" unsigned int DAT_1420d7308;
extern "C" void* DAT_143332d10;
extern "C" unsigned char DAT_143336405;
extern "C" NiSourceTexture* DAT_143336418;  // class: NiSourceTexture (te: heap scan)
extern "C" __m128i DAT_1433d4d50;
extern "C" long long* sub_1410104f0(void* a, void* b, long long* out, int mode);
extern "C" void NiTransform_ToCameraRelativeMatrix(void* outMat, const float* transform);  // 1415170c0
extern "C" void* D3DXMatrixMultiplyTranspose(void* pOut, const void* pM1, const void* pM2);  // 1415a9c9c
extern "C" void* D3DXMatrixTranspose_a9c78(void* pOut, const void* pM);  // 1415a9c78
extern "C" void* D3DXMatrixInverse(void* pOut, float* pDeterminant, const void* pM);  // 1415a9c72
extern "C" void* D3DXVec3TransformNormal_a9c96(void* pOut, const void* pV, const void* pM);  // 1415a9c96
extern "C" void* D3DXVec3Normalize_a9c90(void* pOut, const void* pV);  // 1415a9c90
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
extern "C" char* DAT_1420cff48;
extern "C" char* DAT_1420cff50;
extern "C" float DAT_1420cff5c;
extern "C" float DAT_1420cff60;
extern "C" float DAT_1420cff64;
extern "C" float DAT_1420cff68;
extern "C" float DAT_1420cff6c;
extern "C" float DAT_1420cff70;
extern "C" char DAT_1420cffb0[];
extern "C" char DAT_1420d0030[];
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" float DAT_1420d68e0;
extern "C" unsigned char DAT_1420d68f5;
extern "C" float DAT_1420d6d30;
extern "C" float DAT_1420d6d48;
extern "C" void* DAT_143331f30;
extern "C" char DAT_143331f40[];
extern "C" unsigned char DAT_143331f75;
extern "C" float DAT_1433d4a08;
extern "C" float DAT_1433d4a0c;
extern "C" float DAT_1433d4c38;
extern "C" char DAT_1433d4c50[];
extern "C" char DAT_1433d4c90[];
extern "C" char DAT_1433d4cd0[];
extern "C" char DAT_1433d4d10[];
extern "C" float DAT_1433d4d60;
extern "C" float DAT_1433d4d64;
extern "C" float DAT_1433d4d68;
extern "C" float DAT_1433d4d6c;
extern "C" float DAT_1433d4d70;
extern "C" float DAT_1433d4d74;
extern "C" float DAT_1433d4d78;
extern "C" float DAT_1433d4d7c;
extern "C" uint64_t DAT_1433d4d80;
extern "C" uint32_t DAT_1433d4d88;
extern "C" float DAT_1433d4d8c;
extern "C" uint64_t DAT_1433d4d90;
extern "C" uint32_t DAT_1433d4d98;
extern "C" float DAT_1433d4d9c;
extern "C" uint64_t DAT_1433d4da0;
extern "C" uint32_t DAT_1433d4da8;
extern "C" float DAT_1433d4dac;
namespace {
struct D3D11MappedSubresource {
    void* pData;
    uint32_t RowPitch;
    uint32_t DepthPitch;
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
// Struct_141522810_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141522810_p {
    unsigned char _pad_0[0x10];
    void* resourceView;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141522810_p) == 0x18, "Struct_141522810_p layout");
}
extern "C" uint32_t DAT_1420cfcbc;
extern "C" void* DAT_1420cfd40;

// sub_141522440  name: BSGrassShader::BSGrassShader  // src: LE_MAP (??0BSGrassShader@@QAE@XZ, matched within its source file (tools: small pool), confidence: medium: score 12.1, gap 7.3)
// BSGrassShader-style init: calls sub_141578980(this,"RunGrass"), sets vtables/flag, publishes global, returns this
BSGrassShader* BSGrassShader::Construct() {
    SKD_FN(141522440);
    this->BSShader::Construct(str_RunGrass);
    this->shaderType = 1;
    (*(void**)this) = BSGrassShader_vftable;
    (*(void**)&static_cast<NiBoneMatrixSetterI&>(*this)) = BSGrassShader_vftable_NiBoneMatrixSetterI;
    this->__vftable_BSReloadShaderI_ = BSGrassShader_vftable_BSReloadShaderI;
    g_BSGrassShader_ctor_ptr = this;  // publish the singleton
    return this;
}

// sub_141522520  name: BSGrassShader::SetupTechnique  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of BSShader; 3 of 3 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: high) (named from their use)
// Reconstruct sub_141522520: shader technique setup and constant/sampler state update
unsigned int BSGrassShader::SetupTechnique_141522520(unsigned int techniqueId /* src: GUESS (medium) */) {
    SKD_FN(141522520);
    unsigned int shaderIdx = 0;  // src: GUESS (medium) (switch maps technique IDs to slot indices)
    switch (techniqueId) {
    case 3u:
    case 0x5C000030u:
        shaderIdx = 1;
        break;
    case 5u:
    case 0x5C000032u:
        shaderIdx = 2;
        break;
    case 6u:
    case 0x5C000033u:
        shaderIdx = 3;
        break;
    case 0x13u:
    case 0x5C000040u:
        shaderIdx = 5;
        break;
    case 0x14u:
    case 0x5C000041u:
        shaderIdx = 6;
        break;
    case 0x5C00005Cu:
        shaderIdx = 8;
        break;
    default:
        break;
    }

    if (g_ToggleEarlyZ_Execute_flag != 0) {
        shaderIdx |= 0x10000u;
    }

    unsigned int paramA = ReturnArgument_22410(shaderIdx);  // src: GUESS (low) (first argument to sub_141579120)
    unsigned int paramB = ReturnArgument_22420(shaderIdx);  // src: GUESS (low) (second argument to sub_141579120)
    bool ok = this->FindShaderPair(paramA, paramB, 0);
    if (!ok) {
        return (unsigned int)(bool)(false);
    }

    BSFogProperty* settings = (BSFogProperty*)BSShaderManager_GetFogProperty((char*)(uintptr_t)g_TESWaterSystem_UpdateWaterSystem_flag);  // src: GUESS (low) (object returned by sub_1414ec040)
    if (settings) {
        if (settings->farDistance == 0.0f && settings->nearDistance == 0.0f) {
            g_BSGrassShader_SetupTechnique_vector = kVec4_0_0_0_1;
        } else {
            __m128 nearRed = _mm_load_ss((const float*)&settings->nearColor);
            __m128 nearGreen = _mm_load_ss(&settings->nearColor.green);
            __m128 nearBlue = _mm_load_ss(&settings->nearColor.blue);
            __m128 globalAlpha = _mm_load_ss(&g_SetFramebufferRange_Execute_float);
            nearRed = _mm_shuffle_ps(nearRed, nearRed, 0xE1);
            nearRed = _mm_move_ss(nearRed, nearGreen);
            nearRed = _mm_shuffle_ps(nearRed, nearRed, 0xC6);
            nearRed = _mm_move_ss(nearRed, nearBlue);
            nearRed = _mm_shuffle_ps(nearRed, nearRed, 0x27);
            nearRed = _mm_move_ss(nearRed, globalAlpha);
            nearRed = _mm_shuffle_ps(nearRed, nearRed, 0x39);
            g_BSGrassShader_SetupTechnique_vector = _mm_castps_si128(nearRed);
        }
    }

    unsigned int dirtyFlags = g_BSGraphics_Renderer_Init_07b70_int;  // src: GUESS (medium) (accumulates which state groups changed)
    if (g_BSGraphics_Renderer_Init_07b70_int_20 != 2) {
        dirtyFlags |= 1u;
        g_BSGraphics_Renderer_Init_07b70_int_20 = 2;
        g_BSGraphics_Renderer_Init_07b70_int = dirtyFlags;
    }

    if (shaderIdx != 8 && g_BSShaderManager_Initialize_flag != 0) {
        void* texture = g_BSGrassShader_SetupTechnique_ptr;  // src: GUESS (medium) (texture bound to the sampler slot)
        if (g_BSGraphics_Renderer_Init_07b70_ptr_2 != texture) {
            g_BSGraphics_Renderer_Init_07b70_ptr_2 = texture;
            g_BSGraphics_Renderer_Init_07b70_index |= 2u;
        }
        if (g_BSGraphics_Renderer_Init_07b70_int_6 != 0) {
            dirtyFlags |= 2u;
            g_BSGraphics_Renderer_Init_07b70_int_6 = 0;
            g_BSGraphics_Renderer_Init_07b70_int = dirtyFlags;
        }
        unsigned int newState = (iShadowMaskQuarter_Display != 4) ? 1u : 0u;  // src: GUESS (low) (value compared against DAT_1420cfd00)
        if (g_BSGraphics_Renderer_Init_07b70_int_21 != newState) {
            dirtyFlags |= 2u;
            g_BSGraphics_Renderer_Init_07b70_int_21 = newState;
            g_BSGraphics_Renderer_Init_07b70_int = dirtyFlags;
        }
    } else {
        Struct_141522520_texHolder* texHolder = (Struct_141522520_texHolder*)(*(char**)&g_pNiSourceTexture_6->rendererTexture);  // src: GUESS (low) (holder of the fallback texture)
        void* texture = texHolder ? texHolder->resourceView : nullptr;  // src: GUESS (medium) (texture bound to the sampler slot)
        if (g_BSGraphics_Renderer_Init_07b70_ptr_2 != texture) {
            g_BSGraphics_Renderer_Init_07b70_ptr_2 = texture;
            g_BSGraphics_Renderer_Init_07b70_index |= 2u;
        }
        if (g_BSGraphics_Renderer_Init_07b70_int_6 != 0) {
            dirtyFlags |= 2u;
            g_BSGraphics_Renderer_Init_07b70_int_6 = 0;
            g_BSGraphics_Renderer_Init_07b70_int = dirtyFlags;
        }
        if (g_BSGraphics_Renderer_Init_07b70_int_21 != 0) {
            dirtyFlags |= 2u;
            g_BSGraphics_Renderer_Init_07b70_int_21 = 0;
            g_BSGraphics_Renderer_Init_07b70_int = dirtyFlags;
        }
    }

    return (unsigned int)(bool)(ok);
}

// sub_141522870  name: BSGrassShader::SetupGeometry  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of BSShader; 2 of 2 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: medium) (named from their use)
// Grass shader constant buffer update and D3D11 constant buffer binding
void BSGrassShader::SetupGeometry(BSRenderPass* renderState__p /* src: GUESS (low) */, unsigned int renderFlags /* src: GUESS (medium) */) {
    BSRenderPass* renderState = renderState__p;
    SKD_FN(141522870);
    (void)((void*)this);
    BSShaderProgramData* vertexProgramData = (BSShaderProgramData*)BSGraphics_pDefaultContext;
    BSGrassShaderProperty* prop /* src: GUESS (medium) */ = (BSGrassShaderProperty*)renderState->shaderProperty;
    BSMultiStreamInstanceTriShape* stateData /* src: GUESS (low) */ = (BSMultiStreamInstanceTriShape*)renderState->geometry;
    float* xform /* src: GUESS (medium) */ = (float*)&stateData->world;

    D3D11MappedSubresource mapped;

    Opaque_141522870_res1* res1 = (Opaque_141522870_res1*)vertexProgramData->perGeometryBuffer;
    if (res1) {
        void* ctx = BSGraphics_pContext;
        ((void(__fastcall*)(void*, void*, unsigned int, unsigned int, unsigned int, D3D11MappedSubresource*))(*(const ID3D11DeviceContext_vtbl**)ctx)->Map)(  // class: GUESS (confidence: medium) (read, not recorded)
            ctx, res1, 0, 4, 0, &mapped);
        vertexProgramData->perGeometryData = mapped.pData;
    }

    BSPixelShaderState* pixelState = (BSPixelShaderState*)g_BSGraphics_SetPixelShader_pBSPixelShaderState;
    Opaque_141522870_res2* res2 = (Opaque_141522870_res2*)pixelState->perGeometryBuffer;
    if (res2) {
        void* ctx = BSGraphics_pContext;
        ((void(__fastcall*)(void*, void*, unsigned int, unsigned int, unsigned int, D3D11MappedSubresource*))(*(const ID3D11DeviceContext_vtbl**)ctx)->Map)(  // class: GUESS (confidence: medium) (read, not recorded)
            ctx, res2, 0, 4, 0, &mapped);
        pixelState->perGeometryData = mapped.pData;
    }

    float mat1[16];
    float mat2[16];
    NiTransform_ToCameraRelativeMatrix(mat1, xform);
    D3DXMatrixMultiplyTranspose(g_BSGrassShader_SetupGeometry_data, mat1, g_BSGraphics_UpdatePerFrameConstants_vector_4);
    D3DXMatrixMultiplyTranspose(g_BSGrassShader_SetupGeometry_data_2, mat1, g_BSGraphics_UpdatePerFrameConstants_vector);
    D3DXMatrixTranspose_a9c78(g_BSGrassShader_SetupGeometry_data_3, mat1);

    float old5c = g_BSGraphics_UpdateCameraState_float;
    float old60 = g_BSGraphics_UpdateCameraState_float_2;
    float old64 = g_BSGraphics_UpdateCameraState_float_3;
    g_BSGraphics_UpdateCameraState_float = g_BSGraphics_State_UpdateCameraState_float;
    g_BSGraphics_UpdateCameraState_float_2 = g_BSGraphics_State_UpdateCameraState_float_2;
    g_BSGraphics_UpdateCameraState_float_3 = g_BSGraphics_State_UpdateCameraState_float_3;

    NiTransform_ToCameraRelativeMatrix(mat2, xform);
    D3DXMatrixTranspose_a9c78(g_BSGrassShader_SetupGeometry_data_4, mat2);

    g_BSGraphics_UpdateCameraState_float = old5c;
    g_BSGraphics_UpdateCameraState_float_2 = old60;
    g_BSGraphics_UpdateCameraState_float_3 = old64;

    if (g_BSLightingShaderProperty_GetRenderPasses_flag) {
        g_BSGrassShader_SetupGeometry_double_2 = 0x3F8000003F800000ULL;
        g_BSGrassShader_SetupGeometry_int_2 = 0x3F800000U;
        g_BSGrassShader_SetupGeometry_double = 0;
        g_BSGrassShader_SetupGeometry_int = 0;
        *(uint64_t*)&g_BSGrassShader_SetupGeometry_float_7 = 0x3F800000ULL;
        g_BSGrassShader_SetupGeometry_float_9 = 0.0f;
    } else {
        NiDirectionalLight* sunInfo /* src: GUESS (low) */ = (NiDirectionalLight*)((BSLight*)g_pMainShadowSceneNode->sunLight)->light;
        float sunDirX /* src: GUESS (low) */ = sunInfo->worldDir.x;
        float sunDirY /* src: GUESS (low) */ = sunInfo->worldDir.y;
        float sunDirZ /* src: GUESS (low) */ = sunInfo->worldDir.z;
        Struct_141522870_srcA* srcA /* src: GUESS (low) */ = (Struct_141522870_srcA*)(&((NiLight*)sunInfo)->ambient);
        if (srcA) {
            g_BSGrassShader_SetupGeometry_double_2 = srcA->unk00;
            g_BSGrassShader_SetupGeometry_int_2 = srcA->unk08;
        } else {
            g_BSGrassShader_SetupGeometry_double_2 = 0;
            g_BSGrassShader_SetupGeometry_int_2 = 0;
            *_errno() = 0x16;
            _invalid_parameter_noinfo();
        }
        Struct_141522870_srcA* srcB /* src: GUESS (low) */ = (Struct_141522870_srcA*)(&((NiLight*)sunInfo)->diffuse);
        if (srcB) {
            g_BSGrassShader_SetupGeometry_double = srcB->unk00;
            g_BSGrassShader_SetupGeometry_int = srcB->unk08;
        } else {
            g_BSGrassShader_SetupGeometry_double = 0;
            g_BSGrassShader_SetupGeometry_int = 0;
            *_errno() = 0x16;
            _invalid_parameter_noinfo();
        }
        g_BSGrassShader_SetupGeometry_float_7 = -sunDirX;
        g_BSGrassShader_SetupGeometry_float_8 = -sunDirY;
        g_BSGrassShader_SetupGeometry_float_9 = -sunDirZ;
    }

    g_BSGrassShader_SetupGeometry_float_11 = g_BSGrassShader_SetupGeometry_float;
    g_BSGrassShader_SetupGeometry_float_12 = g_BSGrassShader_SetupGeometry_float_2;

    float waveOffset /* src: GUESS (low) */ = ((g_TESObjectCELL_TestRenderCostAt_float * 0.0016666667f) * 6.2831802f) * prop->wavePeriod;
    float rawMin /* src: GUESS (low) */ = g_ShadowSceneNode_float;
    float minVal = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(rawMin), _mm_set_ss(60.0f)));
    g_BSGrassShader_SetupGeometry_float_5 = minVal * fWindGrassMultiplier_Display;

    float scaledMat /* src: GUESS (low) */[16];
    float scale = xform[12];
    scaledMat[0] = xform[0] * scale;
    scaledMat[1] = xform[3] * scale;
    scaledMat[2] = xform[6] * scale;
    scaledMat[3] = 0.0f;
    scaledMat[4] = xform[1] * scale;
    scaledMat[5] = xform[4] * scale;
    scaledMat[6] = xform[7] * scale;
    scaledMat[7] = 0.0f;
    scaledMat[8] = xform[2] * scale;
    scaledMat[9] = xform[5] * scale;
    scaledMat[10] = xform[8] * scale;
    scaledMat[11] = 0.0f;
    scaledMat[12] = xform[9];
    scaledMat[13] = xform[10];
    scaledMat[14] = xform[11];
    scaledMat[15] = 1.0f;

    float invMat[16];
    D3DXMatrixInverse(invMat, nullptr, scaledMat);

    float vecIn[3];
    vecIn[0] = 0.0f;
    vecIn[1] = 1.0f;
    vecIn[2] = 0.0f;
    float vecTmp[4];
    D3DXVec3TransformNormal_a9c96(vecTmp, vecIn, invMat);
    D3DXVec3Normalize_a9c90(vecIn, vecTmp);

    g_BSGrassShader_SetupGeometry_float_3 = vecIn[0];
    g_BSGrassShader_SetupGeometry_float_4 = vecIn[1];
    g_BSGrassShader_SetupGeometry_float_6 = waveOffset;

    if (!g_UI3DSceneManager_DrawUIElements_flag) {
        if ((renderFlags & 0x10) != 0) {
            g_BSGrassShader_SetupGeometry_float_10 = waveOffset;
        } else {
            float prev = *(float*)&prop->windTimer;
            *(float*)&prop->windTimer = waveOffset;
            g_BSGrassShader_SetupGeometry_float_10 = prev;
        }
    }

    g_BSGrassShader_SetupGeometry_int_3 = 0x3F800000U;
    if ((prop->flags & 0x80000000000ULL) > 0) {
        g_BSGrassShader_SetupGeometry_qword = 0x3F8000003F800000ULL;
    } else {
        g_BSGrassShader_SetupGeometry_qword = 0;
    }
    g_BSGrassShader_SetupGeometry_float_13 = fShadowClampValue_Display;

    Opaque_141522870_dst1* dst1 = (Opaque_141522870_dst1*)vertexProgramData->perGeometryData;
    if (dst1) {
        memcpy(dst1, g_BSGrassShader_SetupGeometry_data, 0x160);
    } else {
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
    }

    Opaque_141522870_dst2* dst2 = (Opaque_141522870_dst2*)pixelState->perGeometryData;
    if (dst2) {
        memcpy(dst2, g_BSGrassShader_SetupGeometry_data, 0x160);
    } else {
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
    }

    Opaque_141522870_res1* unmap1 = (Opaque_141522870_res1*)vertexProgramData->perGeometryBuffer;
    if (unmap1) {
        void* ctx = BSGraphics_pContext;
        ((void(__fastcall*)(void*, void*, unsigned int))(*(const ID3D11DeviceContext_vtbl**)ctx)->Unmap)(ctx, unmap1, 0);  // class: GUESS (confidence: medium) (read, not recorded)
    }
    {
        void* ctx = BSGraphics_pContext;
        ((void(__fastcall*)(void*, unsigned int, unsigned int, void*))(*(const ID3D11DeviceContext_vtbl**)ctx)->VSSetConstantBuffers)(ctx, 2, 1, &vertexProgramData->perGeometryBuffer);  // class: GUESS (confidence: medium) (read, not recorded)
    }

    Opaque_141522870_res2* unmap2 = (Opaque_141522870_res2*)pixelState->perGeometryBuffer;
    if (unmap2) {
        void* ctx = BSGraphics_pContext;
        ((void(__fastcall*)(void*, void*, unsigned int))(*(const ID3D11DeviceContext_vtbl**)ctx)->Unmap)(ctx, unmap2, 0);  // class: GUESS (confidence: medium) (read, not recorded)
    }
    {
        void* ctx = BSGraphics_pContext;
        ((void(__fastcall*)(void*, unsigned int, unsigned int, void*))(*(const ID3D11DeviceContext_vtbl**)ctx)->PSSetConstantBuffers)(ctx, 2, 1, &pixelState->perGeometryBuffer);  // class: GUESS (confidence: medium) (read, not recorded)
    }

    unsigned int count = stateData->instanceGroups.size;
    if (count > 0x3C0)
        count = 0x3C0;
    prop->GrowFadeAlphas(count);

    long long outPtr = 0;
    long long* allocOut /* src: GUESS (low) */ = sub_1410104f0(BSGraphics_gRenderer, (void*)(uintptr_t)((count + 3) >> 2), &outPtr, 8);

    unsigned int i = 0;
    if (count >= 4) {
        uintptr_t offset = 0;
        unsigned int blocks = ((count - 4) >> 2) + 1;
        i = blocks * 4;
        do {
            offset += 0x10;
            *(uint32_t*)&((Struct_141522870_outPtr*)((char*)outPtr + offset))[-1].unk00 = *(uint32_t*)&((Struct_141522870_data*)((char*)prop->fadeAlphas.data + offset))[-1].unk00;
            *(uint32_t*)&((Struct_141522870_outPtr*)((char*)outPtr + offset))[-1].unk04 = *(uint32_t*)&((Struct_141522870_data*)((char*)prop->fadeAlphas.data + offset))[-1].unk04;
            *(uint32_t*)&((Struct_141522870_outPtr*)((char*)outPtr + offset))[-1].unk08 = *(uint32_t*)&((Struct_141522870_data*)((char*)prop->fadeAlphas.data + offset))[-1].unk08;
            *(uint32_t*)&((Struct_141522870_outPtr*)((char*)outPtr + offset))[-1].unk0C = *(uint32_t*)&((Struct_141522870_data*)((char*)prop->fadeAlphas.data + offset))[-1].unk0C;
            --blocks;
        } while (blocks);
    }
    if (i < count) {
        unsigned int rem = count - i;
        uintptr_t offset = (uintptr_t)i * 4;
        do {
            offset += 4;
            *(uint32_t*)&((Struct_141522870_outPtr*)((char*)outPtr + offset))[-1].unk0C = *(uint32_t*)&((Struct_141522870_data*)((char*)prop->fadeAlphas.data + offset))[-1].unk0C;
            --rem;
        } while (rem);
    }

    if (*allocOut) {
        void* ctx = BSGraphics_pContext;
        ((void(__fastcall*)(void*, long long, unsigned int))(*(const ID3D11DeviceContext_vtbl**)ctx)->Unmap)(ctx, *allocOut, 0);  // class: GUESS (confidence: medium) (read, not recorded)
    }
    {
        void* ctx = BSGraphics_pContext;
        ((void(__fastcall*)(void*, unsigned int, unsigned int, long long*))(*(const ID3D11DeviceContext_vtbl**)ctx)->VSSetConstantBuffers)(ctx, 8, 1, allocOut);  // class: GUESS (confidence: medium) (read, not recorded)
    }
}

// sub_141523590  name: BSGrassShader::~BSGrassShader  // src: GUESS (confidence: high) (resets vtables, calls base dtor sub_141578a30, then frees 0x90-byte object when flag bit 0 set)
// BSGrassShader ctor: set 3 vtable slots, clear global, call base init, optional delete (size 0x90) if a2&1.
BSGrassShader* BSGrassShader::DeletingDtor(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(141523590);
    (*(void**)this) = BSGrassShader_vftable;
    (*(void**)&static_cast<NiBoneMatrixSetterI&>(*this)) = BSGrassShader_vftable_NiBoneMatrixSetterI;
    this->__vftable_BSReloadShaderI_ = BSGrassShader_vftable_BSReloadShaderI;
    g_BSGrassShader_ctor_ptr = nullptr;
    this->BSShader::Destruct();
    // bit 0 of the flag requests deleting the object (size 0x90)
    if (deleteFlag & 1)
        operator_delete_sized(this, 0x90);
    return this;
}

// sub_141522810  name: BSGrassShader::SetupMaterial  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of BSShader; 2 of 2 other sourced functions in this slot have the name)
// Updates cached resource state DAT_1420cfd40 from material and sets dirty flags.
void BSGrassShader::SetupMaterial_141522810(BSLightingShaderMaterialBase* material /* src: GUESS (high) */) {
    SKD_FN(141522810);
    (void)((void*)this);
    Struct_141522810_p* p = (Struct_141522810_p*)((NiSourceTexture*)(*(void**)&material->diffuseTexture))->rendererTexture;
    void* val = p ? p->resourceView : nullptr;
    if (g_BSGraphics_Renderer_Init_07b70_ptr != val) {
        (*(uint32_t*)&g_BSGraphics_Renderer_Init_07b70_index) |= 1u;
        g_BSGraphics_Renderer_Init_07b70_ptr = val;
    }
    if (g_BSGraphics_Renderer_Init_07b70_int_5 != 0) {
        (*(uint32_t*)&g_BSGraphics_Renderer_Init_07b70_int) |= 1u;
        g_BSGraphics_Renderer_Init_07b70_int_5 = 0;
    }
}
