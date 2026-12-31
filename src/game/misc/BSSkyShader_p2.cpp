// BSSkyShader: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSSkyShader.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSSkyShader.cpp.
#include "types/NiSourceTexture.h"
#include "d3d11_slots.h"
#include "types/BSGeometry.h"
#include "types/BSRenderPass.h"
#include "types/BSPixelShaderState.h"
#include "bs_shader_constants.h"
#include "types/BSShaderProgramData.h"
#include "types/NiCamera.h"
#include "types/BSShaderAccumulator.h"
#include "types/NiBackToFrontAccumulator.h"
#include "types/BSSkyShader.h"
#include <stdint.h>
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
#include "types/ImageSpaceManager.h"

namespace constants = renderstate::skyconstants;

namespace {
// Struct_1415525b0_vsSlot53: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 5 accesses, class not known)
struct Struct_1415525b0_vsSlot53 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
};
}

namespace {
// Struct_1415525b0_tex: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415525b0_tex {
    unsigned char _pad_0[0x48];
    void* rendererTexture;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415525b0_tex) == 0x50, "Struct_1415525b0_tex layout");
}

namespace {
// Struct_1415525b0_sub: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415525b0_sub {
    unsigned char _pad_0[0x10];
    unsigned long long nullRes;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1415525b0_sub) == 0x18, "Struct_1415525b0_sub layout");
}

namespace {
// Struct_1415525b0_tex2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415525b0_tex2 {
    unsigned char _pad_0[0x48];
    void* rendererTexture;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415525b0_tex2) == 0x50, "Struct_1415525b0_tex2 layout");
}
struct ImageSpaceManager;

namespace {
// Struct_1415525b0_sub2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415525b0_sub2 {
    unsigned char _pad_0[0x10];
    unsigned long long nullRes;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1415525b0_sub2) == 0x18, "Struct_1415525b0_sub2 layout");
}

namespace {
// Struct_1415525b0_camNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415525b0_camNode {
    unsigned char _pad_0[0xA0];
    float worldX;                        // A0  src: GUESS (medium)
    float worldY;                        // A4  src: GUESS (medium)
    float worldZ;                        // A8  src: GUESS (medium)
    unsigned char _pad_AC[0x4];
};
static_assert(sizeof(Struct_1415525b0_camNode) == 0xB0, "Struct_1415525b0_camNode layout");
}

namespace {
// Struct_1415525b0_psBufPair: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415525b0_psBufPair {
    unsigned long long buffer;           // 00  src: GUESS (medium)
    unsigned long long mappedMemory;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415525b0_psBufPair) == 0x10, "Struct_1415525b0_psBufPair layout");
}

namespace {
// Struct_1415525b0_prop: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415525b0_prop {
    unsigned char _pad_0[0x88];
    unsigned char color[0x10];  // +88  src: GUESS (medium)
    void* baseTexture;                        // 98  src: GUESS (medium)
    void* blendTexture;                        // A0  src: GUESS (medium)
    unsigned char _pad_A8[0x10];
    float blendWeight;                        // B8  src: GUESS (medium)
    unsigned short index;               // BC  src: GUESS (low)
    unsigned char useBlendTexture;                // BE  src: GUESS (low)
    unsigned char _pad_BF[0x1];
    int skyMode;  // C0  src: GUESS (medium)
    unsigned char _pad_C4[0x4];
};
static_assert(sizeof(Struct_1415525b0_prop) == 0xC8, "Struct_1415525b0_prop layout");
}
extern "C" unsigned int _tls_index;
extern "C" unsigned long long BSShaderManager_GetCurrentAccumulator();  // 1414ecb90
extern "C" void NiTransform_ToCameraRelativeMatrix(void* dstMatrix, const void* srcTransform);  // 1415170c0
extern "C" void* D3DXMatrixMultiplyTranspose(void* pOut, const void* pM1, const void* pM2);  // 1415a9c9c
extern "C" void* D3DXMatrixTranspose_a9c78(void* pOut, const void* pM);  // 1415a9c78
extern "C" float DAT_141b5be28;
extern "C" uint32_t DAT_1420cfc00;
extern "C" uint32_t DAT_1420cfc04;
extern "C" uint32_t DAT_1420cfc08;
extern "C" uint32_t DAT_1420cfca8;
extern "C" uint32_t DAT_1420cfcbc;
extern "C" uint32_t DAT_1420cfcc0;
extern "C" uint32_t DAT_1420cfcfc;
extern "C" uint32_t DAT_1420cfd00;
extern "C" uint64_t DAT_1420cfd40;
extern "C" uint64_t DAT_1420cfd48;
extern "C" uint8_t* DAT_1420cff48;
extern "C" uint8_t* DAT_1420cff50;
extern "C" float DAT_1420cff5c;
extern "C" float DAT_1420cff60;
extern "C" float DAT_1420cff64;
extern "C" float DAT_1420cff68;
extern "C" float DAT_1420cff6c;
extern "C" float DAT_1420cff70;
extern "C" char DAT_1420d0030[];
extern "C" float DAT_1420d694c;
extern "C" void* DAT_143331f30;
extern "C" uint8_t* DAT_143336428;
extern "C" uint8_t* DAT_143336448;
extern "C" uint8_t* DAT_1433d3e68;
extern "C" ImageSpaceManager* DAT_1433d40a0;
extern "C" double DAT_143436510[];
extern "C" __m128 DAT_143436610;
extern "C" __m128 DAT_143436620;
extern "C" __m128 DAT_143436630;
namespace {
struct NiTransform {
    __m128 rot0;
    __m128 rot1;
    uint32_t rot2_z;
    float pos_x;
    float pos_y;
    float pos_z;
    float scale;
};

// The previous-frame NiTransform copied to rbp-0x78 (retail +0x27fc..+0x2822): rot[0..3] +0x00, rot[4..7] +0x10,
// rot[8] +0x20, translate + scale +0x24 -- one packed 0x34-byte record (an __m128 member here put the translate at
// +0x30, so sub_1415170c0 read the PrevWorld translation from padding and the scale from translate.x).
struct RawTransformCopy {
    float rot[9];
    float pos[3];
    float scale;
};
static_assert(sizeof(RawTransformCopy) == 0x34, "NiTransform copy is 0x34 bytes");
}

// sub_1415525b0  name: BSSkyShader::SetupGeometry  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of BSShader; 2 of 2 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1415525b0: sets up shader constant buffers, matrices, textures, and render states for pass rendering
void BSSkyShader::SetupGeometry(BSRenderPass* a2__p) {
    BSRenderPass* renderPass = a2__p;
    SKD_FN(1415525b0);
    (void)((void*)this);
    BSShaderProgramData* vsGroup = (BSShaderProgramData*)BSGraphics_pDefaultContext;
    Struct_1415525b0_psBufPair* vsBufPair = (Struct_1415525b0_psBufPair*)&vsGroup->perGeometryBuffer;
    BSPixelShaderState* psGroup = (BSPixelShaderState*)g_BSGraphics_SetPixelShader_pBSPixelShaderState;
    uint64_t nullRes = 0;

    void* mapOut[2];
    if (vsBufPair->buffer) {
        void* ctx = BSGraphics_pContext;
        ((void(__fastcall*)(void*, uint64_t, uint32_t, uint32_t, uint32_t, void**))(*(const ID3D11DeviceContext_vtbl**)ctx)->Map)(  // class: GUESS (confidence: medium) (read, not recorded)
            ctx, vsBufPair->buffer, 0, 4, 0, mapOut);
        vsBufPair->mappedMemory = (uint64_t)mapOut[0];
    }

    Struct_1415525b0_psBufPair* psBufPair = (Struct_1415525b0_psBufPair*)&psGroup->perGeometryBuffer;
    if (psBufPair->buffer) {
        void* ctx = BSGraphics_pContext;
        ((void(__fastcall*)(void*, uint64_t, uint32_t, uint32_t, uint32_t, void**))(*(const ID3D11DeviceContext_vtbl**)ctx)->Map)(  // class: GUESS (confidence: medium) (read, not recorded)
            ctx, psBufPair->buffer, 0, 4, 0, mapOut);
        psBufPair->mappedMemory = (uint64_t)mapOut[0];
    }

    BSGeometry* geom = renderPass->geometry;
    Struct_1415525b0_prop* prop = (Struct_1415525b0_prop*)renderPass->shaderProperty;
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[_tls_index];
    uint32_t passMode = tlsBase->skyShaderTechnique;

    NiTransform localXf;
    _mm_storeu_ps((float*)&localXf.rot0, _mm_loadu_ps((const float*)&geom->world));
    _mm_storeu_ps((float*)&localXf.rot1, _mm_loadu_ps((const float*)&geom->world.rotate.entry[1][1]));
    localXf.rot2_z = *(uint32_t*)&geom->world.rotate.entry[2][2];
    localXf.pos_x = geom->world.translate.x;
    localXf.pos_y = geom->world.translate.y;
    localXf.pos_z = geom->world.translate.z;
    localXf.scale = geom->world.scale;

    BSShaderAccumulator* state0 = (BSShaderAccumulator*)BSShaderManager_GetCurrentAccumulator();
    if ((uint8_t)state0->firstPerson != 0) {
        Struct_1415525b0_camNode* camNode = (Struct_1415525b0_camNode*)BSShaderManager_spMainCamera;
        float px = localXf.pos_x - camNode->worldX;
        float py = localXf.pos_y - camNode->worldY;
        float pz = localXf.pos_z - camNode->worldZ;
        NiBackToFrontAccumulator* state1 = (NiBackToFrontAccumulator*)BSShaderManager_GetCurrentAccumulator();
        NiCamera* refNode = state1->camera;
        if (refNode) {
            px += refNode->world.translate.x;
            py += refNode->world.translate.y;
            pz += refNode->world.translate.z;
        }
        localXf.pos_x = px;
        localXf.pos_y = py;
        localXf.pos_z = pz;
    }

    float matWorld[16];
    NiTransform_ToCameraRelativeMatrix(matWorld, &localXf);
    D3DXMatrixMultiplyTranspose((float*)vsBufPair->mappedMemory + vsGroup->constantOffsets[constants::kWorldViewProj], matWorld, g_BSGraphics_UpdatePerFrameConstants_vector_4);
    D3DXMatrixTranspose_a9c78((float*)vsBufPair->mappedMemory + vsGroup->constantOffsets[constants::kWorld], matWorld);

    float savedX = g_BSGraphics_UpdateCameraState_float;
    float savedY = g_BSGraphics_UpdateCameraState_float_2;
    float savedZ = g_BSGraphics_UpdateCameraState_float_3;
    g_BSGraphics_UpdateCameraState_float = g_BSGraphics_State_UpdateCameraState_float;
    g_BSGraphics_UpdateCameraState_float_3 = g_BSGraphics_State_UpdateCameraState_float_3;
    g_BSGraphics_UpdateCameraState_float_2 = g_BSGraphics_State_UpdateCameraState_float_2;

    RawTransformCopy prevXf;
    __m128 prevWorldFirst = _mm_loadu_ps((const float*)&geom->previousWorld);
    uint32_t prevWorldLast = *(uint32_t*)&geom->previousWorld.rotate.entry[2][2];
    __m128 prevWorldMiddle = _mm_loadu_ps((const float*)&geom->previousWorld.rotate.entry[1][1]);
    *(uint32_t*)&prevXf.rot[8] = prevWorldLast;
    _mm_storeu_ps(&prevXf.rot[0], prevWorldFirst);
    __m128 prevWorldTranslate = _mm_loadu_ps((const float*)&geom->previousWorld.translate.x);
    _mm_storeu_ps(&prevXf.rot[4], prevWorldMiddle);
    _mm_storeu_ps(&prevXf.pos[0], prevWorldTranslate);

    float matPrevWorld[16];
    NiTransform_ToCameraRelativeMatrix(matPrevWorld, &prevXf);
    D3DXMatrixTranspose_a9c78((float*)vsBufPair->mappedMemory + vsGroup->constantOffsets[constants::kPreviousWorld], matPrevWorld);

    g_BSGraphics_UpdateCameraState_float = savedX;
    g_BSGraphics_UpdateCameraState_float_2 = savedY;
    g_BSGraphics_UpdateCameraState_float_3 = savedZ;

    uint64_t off55 = vsGroup->constantOffsets[constants::kTexCoordOff];
    uint64_t off54 = vsGroup->constantOffsets[constants::kEyePosition];
    uint64_t off56 = vsGroup->constantOffsets[constants::kVParams];
    float* vsData = (float*)vsBufPair->mappedMemory;
    uint64_t off53 = vsGroup->constantOffsets[constants::kBlendColor];
    uint64_t psOff40 = psGroup->constantOffsets[constants::kPParams];
    float* psData = (float*)psBufPair->mappedMemory;

    BSShaderAccumulator* state2 = (BSShaderAccumulator*)BSShaderManager_GetCurrentAccumulator();
    float dx = state2->eyePosition.x - g_BSGraphics_UpdateCameraState_float;
    float dy = state2->eyePosition.y - g_BSGraphics_UpdateCameraState_float_2;
    float dz = state2->eyePosition.z - g_BSGraphics_UpdateCameraState_float_3;
    vsData[off54] = dx;
    vsData[off54 + 1] = dy;
    vsData[off54 + 2] = dz;

    int32_t mode = prop->skyMode;
    float psVal;
    if (mode == 3) {
        float val = prop->blendWeight;
        psData[psOff40] = val;
        if (passMode == 6 && prop->useBlendTexture == 0) {
            psData[psOff40] = kFloat_1_copy10 - val;
        }
        uint16_t idx = prop->index;
        *(double*)(vsData + off55) = g_Clouds_Update_data[idx];
        psVal = g_SetFramebufferRange_Execute_float * ImageSpaceManager_pInstance->data.baseData.hdr.skyScale;
    } else if (mode == 6 || mode == 1) {
        psVal = 0.0f;
    } else {
        psVal = g_SetFramebufferRange_Execute_float * ImageSpaceManager_pInstance->data.baseData.hdr.skyScale;
    }

    psData[psOff40 + 1] = psVal;
    vsData[off56] = g_SetFramebufferRange_Execute_float;

    uint64_t* vsSlot53 = (uint64_t*)(vsData + off53);
    switch (mode) {
    case 0:
    case 1:
    case 3:
    case 5:
    case 6:
    case 7:
        vsSlot53[0] = 0;
        ((Struct_1415525b0_vsSlot53*)vsSlot53)->unk08 = 0;
        ((Struct_1415525b0_vsSlot53*)vsSlot53)->unk10 = 0;
        ((Struct_1415525b0_vsSlot53*)vsSlot53)->unk18 = 0;
        ((Struct_1415525b0_vsSlot53*)vsSlot53)->unk20 = 0;
        ((Struct_1415525b0_vsSlot53*)vsSlot53)->unk28 = 0;
        _mm_storeu_ps((float*)vsSlot53, _mm_loadu_ps((const float*)&prop->color[0]));
        break;
    case 2:
        _mm_storeu_ps((float*)vsSlot53, g_BSSkyShader_vector);
        _mm_storeu_ps((float*)vsSlot53 + 4, g_BSSkyShader_vector_2);
        _mm_storeu_ps((float*)vsSlot53 + 8, g_BSSkyShader_vector_3);
        break;
    default:
        vsSlot53[0] = 0;
        vsSlot53[1] = 0;
        vsSlot53[2] = 0;
        vsSlot53[3] = 0;
        vsSlot53[4] = 0;
        vsSlot53[5] = 0;
        *((uint32_t*)vsSlot53 + 3) = 0x3F800000;
        break;
    }

    if (vsBufPair->buffer) {
        void* ctx = BSGraphics_pContext;
        ((void(__fastcall*)(void*, uint64_t, uint32_t))(*(const ID3D11DeviceContext_vtbl**)ctx)->Unmap)(ctx, vsBufPair->buffer, 0);  // class: GUESS (confidence: medium) (read, not recorded)
    }
    if (psBufPair->buffer) {
        void* ctx = BSGraphics_pContext;
        ((void(__fastcall*)(void*, uint64_t, uint32_t))(*(const ID3D11DeviceContext_vtbl**)ctx)->Unmap)(ctx, psBufPair->buffer, 0);  // class: GUESS (confidence: medium) (read, not recorded)
    }
    {
        void* ctx = BSGraphics_pContext;
        ((void(__fastcall*)(void*, uint32_t, uint32_t, uint64_t*))(*(const ID3D11DeviceContext_vtbl**)ctx)->VSSetConstantBuffers)(ctx, 2, 1, (uint64_t*)vsBufPair);  // class: GUESS (confidence: medium) (read, not recorded)
    }
    {
        void* ctx = BSGraphics_pContext;
        ((void(__fastcall*)(void*, uint32_t, uint32_t, uint64_t*))(*(const ID3D11DeviceContext_vtbl**)ctx)->PSSetConstantBuffers)(ctx, 2, 1, (uint64_t*)psBufPair);  // class: GUESS (confidence: medium) (read, not recorded)
    }

    switch (passMode) {
    case 0:
    case 3: {
        Struct_1415525b0_tex* tex = (Struct_1415525b0_tex*)prop->baseTexture;
        if (!tex) {
            tex = (Struct_1415525b0_tex*)g_pNiSourceTexture_8;
            Struct_1415525b0_sub* sub = (Struct_1415525b0_sub*)*(uint8_t**)&tex->rendererTexture;
            if (sub)
                nullRes = sub->nullRes;
        } else {
            Struct_1415525b0_sub* sub = (Struct_1415525b0_sub*)*(uint8_t**)&tex->rendererTexture;
            if (sub)
                nullRes = sub->nullRes;
        }
        if (g_BSGraphics_Renderer_Init_07b70_ptr != nullRes) {
            g_BSGraphics_Renderer_Init_07b70_index |= 1;
            g_BSGraphics_Renderer_Init_07b70_ptr = nullRes;
        }
        uint32_t flags = g_BSGraphics_Renderer_Init_07b70_int;
        if (g_BSGraphics_Renderer_Init_07b70_int_5 != 3) {
            flags |= 1;
            g_BSGraphics_Renderer_Init_07b70_int_5 = 3;
            g_BSGraphics_Renderer_Init_07b70_int = flags;
        }
        if (g_BSGraphics_Renderer_Init_07b70_int_20 != 1) {
            g_BSGraphics_Renderer_Init_07b70_int_20 = 1;
            flags |= 1;
            g_BSGraphics_Renderer_Init_07b70_int = flags;
        }
        break;
    }
    case 1:
    case 2:
    case 4:
    case 5:
    case 7: {
        uint8_t* tex = (uint8_t*)prop->baseTexture;
        if (!tex)
            tex = g_pNiSourceTexture_12;
        Struct_1415525b0_sub* sub = (Struct_1415525b0_sub*)*(uint8_t**)&((NiSourceTexture*)tex)->rendererTexture;
        uint64_t srv = sub ? sub->nullRes : nullRes;
        if (g_BSGraphics_Renderer_Init_07b70_ptr != srv) {
            g_BSGraphics_Renderer_Init_07b70_index |= 1;
            g_BSGraphics_Renderer_Init_07b70_ptr = srv;
        }
        uint32_t flags = g_BSGraphics_Renderer_Init_07b70_int;
        if (g_BSGraphics_Renderer_Init_07b70_int_5 != 3) {
            flags |= 1;
            g_BSGraphics_Renderer_Init_07b70_int_5 = 3;
            g_BSGraphics_Renderer_Init_07b70_int = flags;
        }
        if (g_BSGraphics_Renderer_Init_07b70_int_20 != 1) {
            flags |= 1;
            g_BSGraphics_Renderer_Init_07b70_int_20 = 1;
            g_BSGraphics_Renderer_Init_07b70_int = flags;
        }
        if (passMode == 5) {
            Struct_1415525b0_tex2* tex2 = (Struct_1415525b0_tex2*)prop->blendTexture;
            if (!tex2) {
                tex2 = (Struct_1415525b0_tex2*)prop->baseTexture;
                if (!tex2)
                    break;
            }
            Struct_1415525b0_sub2* sub2 = (Struct_1415525b0_sub2*)tex2->rendererTexture;
            if (sub2)
                nullRes = sub2->nullRes;
            if (g_BSGraphics_Renderer_Init_07b70_ptr_2 != nullRes) {
                g_BSGraphics_Renderer_Init_07b70_index |= 2;
                g_BSGraphics_Renderer_Init_07b70_ptr_2 = nullRes;
            }
            if (g_BSGraphics_Renderer_Init_07b70_int_6 != 3) {
                flags |= 2;
                g_BSGraphics_Renderer_Init_07b70_int_6 = 3;
                g_BSGraphics_Renderer_Init_07b70_int = flags;
            }
            if (g_BSGraphics_Renderer_Init_07b70_int_21 != 1) {
                g_BSGraphics_Renderer_Init_07b70_int_21 = 1;
                flags |= 2;
                g_BSGraphics_Renderer_Init_07b70_int = flags;
            }
        }
        break;
    }
    case 6: {
        Struct_1415525b0_tex* tex = (Struct_1415525b0_tex*)prop->baseTexture;
        if (prop->useBlendTexture != 0)
            tex = (Struct_1415525b0_tex*)prop->blendTexture;
        if (!tex)
            tex = (Struct_1415525b0_tex*)g_pNiSourceTexture_12;
        Struct_1415525b0_sub* sub = (Struct_1415525b0_sub*)*(uint8_t**)&tex->rendererTexture;
        if (sub)
            nullRes = sub->nullRes;
        if (g_BSGraphics_Renderer_Init_07b70_ptr != nullRes) {
            g_BSGraphics_Renderer_Init_07b70_index |= 1;
            g_BSGraphics_Renderer_Init_07b70_ptr = nullRes;
        }
        uint32_t flags = g_BSGraphics_Renderer_Init_07b70_int;
        if (g_BSGraphics_Renderer_Init_07b70_int_5 != 3) {
            flags |= 1;
            g_BSGraphics_Renderer_Init_07b70_int_5 = 3;
            g_BSGraphics_Renderer_Init_07b70_int = flags;
        }
        if (g_BSGraphics_Renderer_Init_07b70_int_20 != 1) {
            g_BSGraphics_Renderer_Init_07b70_int_20 = 1;
            flags |= 1;
            g_BSGraphics_Renderer_Init_07b70_int = flags;
        }
        break;
    }
    default:
        break;
    }

    if ((mode == 0 || mode == 6) && g_BSGraphics_Renderer_Init_07b70_index_3 != 2) {
        g_BSGraphics_RenderLocalMap_pStateCache |= 0x80;
        g_BSGraphics_Renderer_Init_07b70_index_3 = 2;
    }
}
