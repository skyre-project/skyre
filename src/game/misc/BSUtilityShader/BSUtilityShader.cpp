// BSUtilityShader: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSUtilityShader.h
#include "types/BSFadeNode.h"
#include "types/BSLeafAnimNode.h"
#include "engine_slots.h"
#include "d3d11_slots.h"
#include "bs_shader_program.h"
#include "shader_flags.h"
#include "types/BSLightingShaderMaterialBase.h"
#include "types/BSEffectShaderMaterial.h"
#include "types/Struct_141550010.h"
#include "types/Struct_14151a160.h"
#include "types/Struct_141567010.h"
#include "types/Struct_141568300.h"
#include "types/BSPixelShaderState.h"
#include "bs_shader_constants.h"
#include "types/BSShaderProgramData.h"
#include "types/BSGeometry.h"
#include "types/BSRenderPass.h"
#include "types/NiAVObject.h"
#include "types/BSShader.h"
#include "types/BSUtilityShader.h"
#include "types/NiCamera.h"
#include "types/ShadowSceneNode.h"
#include <stdint.h>
#include <math.h>
#include <intrin.h>
#include "types/BSShaderMaterial.h"
#include "global_names.h"  // global names
#include "types/Struct_g_pElem_el.h"
#include "array_element.h"

namespace constants = renderstate::utilityconstants;

namespace {
// Struct_141566710_BSGraphics_gRenderer_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141566710_BSGraphics_gRenderer_h {
    unsigned char _pad_0[0x20A0];
    unsigned char depthStencils[0x8];  // 20A0  src: GUESS (medium)
};
}

namespace {
// Struct_141566710_BSGraphics_gRenderer_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_141566710_BSGraphics_gRenderer_el {
    void* depthResource;                        // 00  src: GUESS (medium)
    void* stencilResource;                        // 08  src: GUESS (low)
    unsigned char _pad_10[0x88];        // 10
};
}

namespace {
// Struct_141566710_v32: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_141566710_v32 {
    unsigned char _pad_0[0x598];
    float farSplitDistance;  // 598  src: GUESS (medium)
    unsigned char _pad_59C[0x8];
    float nearSplitDistance;  // 5A4  src: GUESS (medium)
};
}

namespace {
// Struct_1415673f0_dst_b: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1415673f0_dst_b {
    unsigned char _pad_0[0x4];
    float green;                        // 04  src: GUESS (medium)
    float blue;                        // 08  src: GUESS (medium)
    unsigned int alpha;                 // 0C  src: GUESS (medium)
};
}

namespace {
// Struct_1415673f0_dst_c: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_1415673f0_dst_c {
    unsigned int red;                 // 00  src: GUESS (medium)
    unsigned int green;                 // 04  src: GUESS (medium)
    float blue;                        // 08  src: GUESS (medium)
    unsigned int alpha;                 // 0C  src: GUESS (medium)
};
}

namespace {
// Struct_1415673f0_dst_d: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_1415673f0_dst_d {
    float alphaTestRef;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x8];
    float fadeAlpha;  // 0C  src: GUESS (medium)
};
}

namespace {
// Struct_1415673f0_mgr_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415673f0_mgr_2 {
    unsigned char _pad_0[0xD0];
    unsigned char fadeNodeMap[0x8];  // D0  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BSShaderAccumulator)
    unsigned char _pad_D8[0x40];
    unsigned char silhouetteColor[0x8];  // 118  src: GUESS (low) (field of BSShaderAccumulator)
};
static_assert(sizeof(Struct_1415673f0_mgr_2) == 0x120, "Struct_1415673f0_mgr_2 layout");
}

namespace {
// Struct_1415673f0_prop: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415673f0_prop {
    unsigned char _pad_0[0x130];
    float fadeAlpha;  // 130  src: GUESS (medium)
    unsigned char _pad_134[0x18];
    float lodFade;  // 14C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415673f0_prop) == 0x150, "Struct_1415673f0_prop layout");
}

namespace {
// Struct_1415673f0_mgr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415673f0_mgr {
    unsigned char _pad_0[0xF0];
    unsigned int maxMapIndex;  // F0  src: GUESS (low)
};
static_assert(sizeof(Struct_1415673f0_mgr) == 0xF4, "Struct_1415673f0_mgr layout");
}

namespace {
// Struct_1415673f0_dst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415673f0_dst {
    float weightPos;                        // 00  src: GUESS (low)
    float weightNeg;                        // 04  src: GUESS (low)
    float weightAbs;                        // 08  src: GUESS (low)
    unsigned int alpha;                 // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415673f0_dst) == 0x10, "Struct_1415673f0_dst layout");
}

namespace {
// Struct_141567010_texObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141567010_texObj {
    unsigned char _pad_0[0x48];
    char* unk48;  // 48
};
static_assert(sizeof(Struct_141567010_texObj) == 0x50, "Struct_141567010_texObj layout");
}

namespace {
// Struct_1415673f0_tbl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415673f0_tbl {
    unsigned char _pad_0[0x10];
    char* buckets;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415673f0_tbl) == 0x18, "Struct_1415673f0_tbl layout");
}

namespace {
struct Struct_141567010_samplerInfo;
struct Struct_141567010_samplerInfo;
}

// Opaque_141566710_v50: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141566710_v50;

// Opaque_1415673f0_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415673f0_key;

// Opaque_1415673f0_v79: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415673f0_v79;

namespace {
// Struct_141567010_matTex: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141567010_matTex {
    unsigned char _pad_0[0x48];
    Struct_141567010_samplerInfo* unk48;  // 48
};
static_assert(sizeof(Struct_141567010_matTex) == 0x50, "Struct_141567010_matTex layout");
}

namespace {
// Struct_141567010_samplerInfo: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141567010_samplerInfo {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_141567010_samplerInfo) == 0x18, "Struct_141567010_samplerInfo layout");
}

namespace {
// Struct_1415673f0_v37: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415673f0_v37 {
    unsigned char _pad_0[0x48];
    Struct_141567010_samplerInfo* samplerDesc;  // 48  src: GUESS (low)
};
static_assert(sizeof(Struct_1415673f0_v37) == 0x50, "Struct_1415673f0_v37 layout");
}

namespace {
// Struct_1415673f0_v44: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415673f0_v44 {
    unsigned char _pad_0[0xC];
    unsigned int w;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415673f0_v44) == 0x10, "Struct_1415673f0_v44 layout");
}

// Opaque_141547d20_bufB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141547d20_bufB;

namespace {
// Struct_141566710_v11: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141566710_v11 {
    void* constantBuffer;                        // 00  src: GUESS (medium)
    void* mappedMemory;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141566710_v11) == 0x10, "Struct_141566710_v11 layout");
}

namespace {
// Struct_1415673f0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415673f0_entry {
    void* next;                        // 00  src: GUESS (medium)
    void* key;                        // 08  src: GUESS (medium)
    int foundVal;                          // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1415673f0_entry) == 0x18, "Struct_1415673f0_entry layout");
}

namespace {
// Struct_1415673f0_v36: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415673f0_v36 {
    unsigned char _pad_0[0x20];
    void* textureSet;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x54];
    unsigned char alphaThreshold;  // 7C  src: GUESS (medium)
    unsigned char _pad_7D[0x3];
};
static_assert(sizeof(Struct_1415673f0_v36) == 0x80, "Struct_1415673f0_v36 layout");
}

namespace {
// Struct_1415673f0_v68: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415673f0_v68 {
    unsigned char _pad_0[0x30];
    char flags;  // 30  src: GUESS (medium)
    unsigned char _pad_31[0x1];
    char alphaThreshold;  // 32  src: GUESS (medium)
    unsigned char _pad_33[0x5];
};
static_assert(sizeof(Struct_1415673f0_v68) == 0x38, "Struct_1415673f0_v68 layout");
}

namespace {
// Struct_1415673f0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415673f0_node {
    unsigned char _pad_0[0xA0];
    float worldX;                        // A0  src: GUESS (medium)
    float worldY;                        // A4  src: GUESS (medium)
    float worldZ;                        // A8  src: GUESS (medium)
    unsigned char _pad_AC[0x7C];
    float radius;  // 128  src: GUESS (medium)
    unsigned char _pad_12C[0x4];
};
static_assert(sizeof(Struct_1415673f0_node) == 0x130, "Struct_1415673f0_node layout");
}

namespace {
// Struct_1415673f0_v12_unk60: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1415673f0_v12::unk60; class not known)
struct Struct_1415673f0_v12_unk60 {
    unsigned char _pad_0[0x130];
    float unk130;  // 130
    unsigned char _pad_134[0x18];
    float unk14C;  // 14C
};
static_assert(sizeof(Struct_1415673f0_v12_unk60) == 0x150, "Struct_1415673f0_v12_unk60 layout");
}

namespace {
// Struct_1415673f0_v12: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415673f0_v12 {
    unsigned char _pad_0[0x30];
    float alpha;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
    unsigned long long propertyFlags;  // 38  src: GUESS (low)
    unsigned char _pad_40[0x20];
    Struct_1415673f0_v12_unk60* prop;  // 60  src: GUESS (low)
    void* material;                        // 68  src: GUESS (low)
    unsigned char _pad_70[0x18];
    void* col;  // 88  src: GUESS (low)
    unsigned char _pad_90[0x74];
    unsigned int unk104;                // 104
    float fadeValue;                       // 108  src: GUESS (low)
    unsigned char _pad_10C[0x4];
};
static_assert(sizeof(Struct_1415673f0_v12) == 0x110, "Struct_1415673f0_v12 layout");
}

namespace {
// Struct_1415673f0_v20: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415673f0_v20 {
    unsigned char _pad_0[0x38];
    unsigned char perGeometryBuffer[0x18];          // 38  src: GUESS (low) (field of BSShaderProgramData)
    unsigned char worldOffset;                // 50  src: GUESS (medium)
    unsigned char _pad_51[0x1];
    unsigned char eyePositionOffset;  // 52  src: GUESS (medium)
    unsigned char _pad_53[0x2];
    unsigned char shadowFadeOffset;                // 55  src: GUESS (medium)
    unsigned char index;                // 56  src: GUESS (low)
    unsigned char waterOffset;                // 57  src: GUESS (low)
};
static_assert(sizeof(Struct_1415673f0_v20) == 0x58, "Struct_1415673f0_v20 layout");
}

namespace {
// Struct_1415673f0_v23_unk48: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1415673f0_v23::unk48; class not known)
struct Struct_1415673f0_v23_unk48 {
    unsigned char _pad_0[0x128];
    unsigned int unk128;  // 128
};
static_assert(sizeof(Struct_1415673f0_v23_unk48) == 0x12C, "Struct_1415673f0_v23_unk48 layout");
}

namespace {
// Struct_1415673f0_v23: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415673f0_v23 {
    unsigned char _pad_0[0x48];
    Struct_1415673f0_v23_unk48* light;  // 48  src: GUESS (medium)
    unsigned char _pad_50[0x13];
    char isDistanceFaded;  // 63  src: GUESS (low)
    unsigned char _pad_64[0x4E0];
    int scissorLeft;                         // 544  src: GUESS (medium)
    int scissorRight;                         // 548  src: GUESS (medium)
    int scissorBottom;                         // 54C  src: GUESS (medium)
    int scissorTop;                         // 550  src: GUESS (medium)
    unsigned char _pad_554[0x14];
    unsigned int shadowMaskIndex;  // 568  src: GUESS (low)
    unsigned char _pad_56C[0x4];
};
static_assert(sizeof(Struct_1415673f0_v23) == 0x570, "Struct_1415673f0_v23 layout");
}
extern "C" char DAT_141b4ab58[];
extern "C" char DAT_141b4abb0[];
extern "C" char DAT_141b4abc8[];
extern "C" void* DAT_143698b60;
extern "C" int GetDepthStencilTarget_MAIN();  // 141015790
extern "C" void EmptyFunction_79240();  // 141579240
extern "C" char DAT_143335600[];
extern "C" char DAT_143333fe0[];
extern "C" unsigned long long DAT_1420cfd50;
extern "C" unsigned long long DAT_1420cfd58;
extern "C" unsigned long long DAT_1420cfd60;
extern "C" unsigned long long DAT_1420cfd70;
extern "C" unsigned DAT_1420cfca4;
extern "C" unsigned char DAT_143331f72;
extern "C" unsigned int sub_14158e990(unsigned int);
extern "C" unsigned int BSUtilityShader_NormalizeTechniqueFlags(unsigned int);  // 14158ea10
extern "C" unsigned int BSGraphics_State_GetCurrentDepthStencilWord(void*);  // 1410154e0
extern "C" unsigned int BSGraphics_RenderTargetManager_GetDepthStencilHeight(void*);  // 141015520
extern "C" unsigned int DAT_141b49710;
extern "C" float DAT_1420d68e4[4];
extern "C" float DAT_1420cff5c[2];
extern "C" unsigned int DAT_1420cfcc4;
extern "C" unsigned int DAT_1420cfd04;
extern "C" void* DAT_1420cfd68;
extern "C" char DAT_143331f40[];
extern "C" unsigned char DAT_1420d6810;
extern "C" unsigned char DAT_1420d6811;
extern "C" unsigned int DAT_1433d3e90;
extern "C" NiCamera* DAT_1433d3d28;
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" unsigned int DAT_1420d6844;
extern "C" unsigned int DAT_1434869c0;
extern "C" float DAT_1420d9150;
extern "C" float DAT_1434869b4;
extern "C" float DAT_1420d9198;
extern "C" float DAT_1420d9180;
extern "C" char* DAT_1433d3e80;
extern "C" float DAT_1420d9658;
extern "C" float DAT_1420d965c;
extern "C" float DAT_1434869a8;
extern "C" uint32_t DAT_1420cfcc0;
extern "C" uint32_t DAT_1420cfcd8;
extern "C" uint32_t DAT_1420cfd00;
extern "C" uint32_t DAT_1420cfd18;
extern "C" void* DAT_1420cfd48;
extern "C" void* DAT_1420cfd78;
extern "C" uint32_t DAT_1420d69d0;
namespace {
struct MappedSubresource {
    void* pData;
    uint32_t RowPitch;
    uint32_t DepthPitch;
};
}
extern "C" __int64 ReleaseHeldRef_10220(__int64 a1, char* a2);  // 141010220
extern "C" long long BSGraphics_SetScissorRect(void* a1, int left, int top, int width, int height);  // 141010620
extern "C" unsigned long long BSShaderManager_GetCurrentAccumulator();  // 1414ecb90
extern "C" char* BSRenderPass_GetAlphaProperty(char* a);  // 141555400
extern "C" void NiTransform_ToCameraRelativeMatrix(void* dst, const void* src);  // 1415170c0
extern "C" void BSUtilityShader_SetupShadowMapResources(void* a1, unsigned int index);  // 141568080
extern "C" void BSUtilityShader_UploadBoneMatrices(void* self, unsigned int index, void* cbuf);  // 141568300
extern "C" void BSUtilities_GetInverseWorldMatrix(const void* a1, unsigned int a2, void* a3);  // 140fdeec0
extern "C" void* D3DXMatrixTranspose_a9c78(void* pOut, const void* pM);  // 1415a9c78
extern "C" void* D3DXVec3TransformCoord_a9ca2(void* pOut, const void* pV, const void* pM);  // 1415a9ca2
extern "C" __m128 DAT_1417ed6c0;
extern "C" float DAT_1417f6ba8;
extern "C" float DAT_141820e1c;
extern "C" float DAT_141820e20;
extern "C" float DAT_141820e34;
extern "C" float DAT_14192d610;
extern "C" float DAT_141a79cfc;
extern "C" float DAT_141b48ba4;
extern "C" float DAT_141b5bdc8;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5be2c;
extern "C" float DAT_141b5be74;
extern "C" float DAT_141b5bf6c;
extern "C" float DAT_1420d6950;
extern "C" float DAT_1420d6954;
extern "C" unsigned int DAT_1420d6974;
extern "C" float DAT_1420d69f4;
extern "C" unsigned int DAT_1420d9140;
extern "C" void* DAT_1433d3ca0;
extern "C" unsigned int DAT_1433d3db0;
extern "C" char* DAT_1433d3e68;
extern "C" float DAT_1434869ac;
namespace {
struct NiTransformBuf {
    __m128 r0;
    __m128 r1;
    float r2z;
    float tx;
    float ty;
    float tz;
    float scale;
    float pad[3];
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_141566460  name: BSUtilityShader::BSUtilityShader  // src: FO4_PDB (BSUtilityShader::BSUtilityShader, vtref sim 0.94)
// BSUtilityShader ctor: base init("Utility"), vtables at +0/+0x10/+0x18, count=8 at +0x20, publish global, return this.
BSUtilityShader* BSUtilityShader::Construct() {
    SKD_FN(141566460);
    this->BSShader::Construct("Utility");
    this->shaderType = 8;  // Utility shader type id
    (*(void**)this) = BSUtilityShader_vftable;
    (*(void**)&static_cast<NiBoneMatrixSetterI&>(*this)) = BSUtilityShader_vftable_NiBoneMatrixSetterI;
    this->__vftable_BSReloadShaderI_ = BSUtilityShader_vftable_BSReloadShaderI;
    BSUtilityShader_pInstance = this;  // publish global instance
    return this;
}

// sub_141566500  name: BSUtilityShader::RestoreTechnique  // src: COMMONLIB (vtable slot 0x3: void RestoreTechnique(std::uint32_t globalTechnique) override)
// Puts the renderer's cached state back to what other shaders expect after a technique that drew a shadow mask or cleared
// normals: unbinds its textures and resets depth, stencil, blend and cull modes. Only marks what changed.
void BSUtilityShader::RestoreTechnique(unsigned technique) {
    SKD_FN(141566500);
    // Technique bits. src: COMMUNITY (Community Shaders, UtilityShaderFlags; the technique numbers of this shader start at 0x2B)
    const unsigned kTechniqueBase = 0x2B;
    const unsigned kRenderDepth = 1u << 13;
    const unsigned kRenderNormalAndClear = 1u << 9 | 1u << 12;
    const unsigned kRenderAnyShadowMask = 0xFu << 21;

    // What has to be sent to the GPU again (DAT_1420cfc00)
    const unsigned kRenderTargetsChanged = 1u << 0;
    const unsigned kDepthModeChanged = 1u << 2;
    const unsigned kStencilModeChanged = 1u << 3;
    const unsigned kDepthBiasChanged = 1u << 6;
    const unsigned kBlendModeChanged = 1u << 7;
    const unsigned kAlphaTestChanged = 1u << 8;
    const unsigned kUnknownA4Changed = 1u << 12;

    const unsigned kDefaultDepthMode = 3;
    const unsigned kDefaultStencilReference = 0xFF;
    const unsigned kDefaultWriteMode = 1;

    const auto unbindPixelTexture = [](unsigned slot, unsigned long long& texture) {
        if (texture) {
            texture = 0;
            g_BSGraphics_Renderer_Init_07b70_index |= 1u << slot;
        }
    };

    if (technique & kRenderAnyShadowMask) {
        unbindPixelTexture(2, g_BSGraphics_Renderer_Init_07b70_ptr_3);
        unbindPixelTexture(3, g_BSGraphics_Renderer_Init_07b70_ptr_4);
        unbindPixelTexture(4, g_BSGraphics_Renderer_Init_07b70_ptr_5);
        unbindPixelTexture(6, g_BSGraphics_Renderer_Init_07b70_ptr_7);
        if (g_BSGraphics_Renderer_Init_07b70_int_3) {
            g_BSGraphics_Renderer_Init_07b70_int_3 = 0;
            g_BSGraphics_RenderLocalMap_pStateCache |= kUnknownA4Changed;
        }
        if ((technique - kTechniqueBase) & kRenderDepth) {
            if (g_BSShaderAccumulator_RenderBatches_1ef40_flag) {
                g_BSShaderAccumulator_RenderBatches_1ef40_flag = 0;
                g_BSGraphics_RenderLocalMap_pStateCache |= kAlphaTestChanged;
            }
            // The depth buffer that is drawn to must not stay bound as a texture.
            const size_t kDepthTargetSize = 0x98;
            const int depthTarget = ((int (*)(char*))GetDepthStencilTarget_MAIN)(BSGraphics_gRenderTargetManager);
            if (g_BSGraphics_Renderer_Init_07b70_ptr_3 == *(unsigned long long*)(g_BSImagespaceShader_SetStateAndRender_data + (long long)depthTarget * kDepthTargetSize)) {
                g_BSGraphics_Renderer_Init_07b70_ptr_3 = 0;
                g_BSGraphics_Renderer_Init_07b70_index |= 1u << 2;
                g_BSGraphics_RenderLocalMap_pStateCache |= kRenderTargetsChanged;
                g_BSGraphics_ExecuteImagespacePass_flag = 0;
            }
            if (g_BSGraphics_RenderLocalMap_index != kDefaultDepthMode) {
                g_BSGraphics_RenderLocalMap_index = kDefaultDepthMode;
                if (g_BSWaterShader_SetupGeometry_int == kDefaultDepthMode)  // what the GPU still has
                    g_BSGraphics_RenderLocalMap_pStateCache &= ~kDepthModeChanged;
                else
                    g_BSGraphics_RenderLocalMap_pStateCache |= kDepthModeChanged;
            }
            if (g_BSGraphics_Renderer_Init_07b70_index_2) {
                g_BSGraphics_Renderer_Init_07b70_index_2 = 0;
                g_BSGraphics_RenderLocalMap_pStateCache |= kDepthBiasChanged;
            }
        }
    }

    if ((currentTechnique & kRenderNormalAndClear) == kRenderNormalAndClear) {
        if (g_UI3DSceneManager_DrawUIElements_int || g_UI3DSceneManager_DrawUIElements_int_2 != kDefaultStencilReference) {
            g_UI3DSceneManager_DrawUIElements_int = 0;
            g_UI3DSceneManager_DrawUIElements_int_2 = kDefaultStencilReference;
            g_BSGraphics_RenderLocalMap_pStateCache |= kStencilModeChanged;
        }
        if (g_BSGraphics_RenderLocalMap_int != kDefaultWriteMode) {
            g_BSGraphics_RenderLocalMap_int = kDefaultWriteMode;
            g_BSGraphics_RenderLocalMap_pStateCache |= kBlendModeChanged;
        }
    }
    ((void (*)(BSUtilityShader*))EmptyFunction_79240)(this);
}

// sub_141566710  name: BSUtilityShader::SetupTechnique  // src: COMMONLIB (vtable slot 0x2: bool SetupTechnique(std::uint32_t globalTechnique) override)
// sub_141566710: sets up shader technique pass, maps constant buffers, updates state and shader constants
// locals: src: GUESS (confidence: medium) (named from their use)
bool BSUtilityShader::SetupTechnique(uint32_t globalTechnique /* src: GUESS (medium) */) {
    SKD_FN(141566710);
    unsigned int technique = globalTechnique - 0x2B;  // src: GUESS (high)
    unsigned int normalizeTechniqueFlags = sub_14158e990(technique);
    unsigned int shaderFlags = BSUtilityShader_NormalizeTechniqueFlags(technique);

    // Depth and shadow map need no pixel shader, unless pixels can be cut out (alpha test, or an additional alpha mask)
    // or the shadow map is a paraboloid one. The same test as in BSUtilityShader_NormalizeTechniqueFlags.
    const bool depthOnly = (technique & 0x20004000) == 0x4000 || (technique & 0x1E02000) == 0x2000;
    const bool hasPixelShader = !depthOnly || (technique & 0x80) || (technique & 0x10000);

    bool result = this->FindShaderPair(normalizeTechniqueFlags, shaderFlags, !hasPixelShader);  // src: GUESS (medium)
    if (!result)
        return result;

    BSShaderProgramData* shaderProgramData = (BSShaderProgramData*)BSGraphics_pDefaultContext;
    void* vertexShader = shaderProgramData->vertexShader;
    BSPixelShaderState* pixelShaderState = (BSPixelShaderState*)g_BSGraphics_SetPixelShader_pBSPixelShaderState;
    Struct_141566710_v11* vertexConstants = (Struct_141566710_v11*)&shaderProgramData->vertexShader;

    struct MappedSubresource {
        void* pData;
        unsigned int RowPitch;
        unsigned int DepthPitch;
    } mapped;

    typedef void(__fastcall * MapFn)(void*, void*, unsigned int, unsigned int, unsigned int, void*);
    typedef void(__fastcall * UnmapFn)(void*, void*, unsigned int);
    typedef void(__fastcall * SetCBFn)(void*, unsigned int, unsigned int, void**);

    if (vertexShader) {
        void* ctx = BSGraphics_pContext;
        ((void (*)(void*, void*, unsigned int, unsigned int, unsigned int, void*))(*(ID3D11DeviceContext_vtbl**)ctx)->Map)(ctx, vertexShader, 0, 4, 0, &mapped);  // class: GUESS (confidence: medium) (read, not recorded)
        vertexConstants->mappedMemory = mapped.pData;
    }

    Struct_141566710_v11* pixelConstants;
    if (hasPixelShader) {
        Opaque_141547d20_bufB* unk10 = (Opaque_141547d20_bufB*)pixelShaderState->perTechniqueBuffer;
        pixelConstants = (Struct_141566710_v11*)&pixelShaderState->perTechniqueBuffer;
        if (unk10) {
            void* ctx = BSGraphics_pContext;
            ((void (*)(void*, void*, unsigned int, unsigned int, unsigned int, void*))(*(ID3D11DeviceContext_vtbl**)ctx)->Map)(ctx, unk10, 0, 4, 0, &mapped);  // class: GUESS (confidence: medium) (read, not recorded)
            pixelConstants->mappedMemory = mapped.pData;
        }
    } else {
        pixelConstants = nullptr;
    }

    this->currentTechnique = technique;
    this->currentTechniqueMask = technique & 0x7F;

    if ((technique & 0x1E00100) == 0x100) {
        unsigned int idx = shaderProgramData->constantOffsets[constants::kHighDetailRange];
        float* buf = (float*)(vertexConstants->mappedMemory);
        buf[idx] = g_BSShaderManager_SetLoadedRange_float[0] - g_BSGraphics_UpdateCameraState_float[0];
        buf[idx + 1] = g_BSShaderManager_SetLoadedRange_float[1] - g_BSGraphics_UpdateCameraState_float[1];
        buf[idx + 2] = g_BSShaderManager_SetLoadedRange_float[2] - 15.0f;
        buf[idx + 3] = g_BSShaderManager_SetLoadedRange_float[3] - 15.0f;
    }

    if ((technique & 0x1E00000) != 0) {
        unsigned char samplerDirty = g_BSShaderAccumulator_RenderBatches_1ef40_flag;
        unsigned int dirtyBits = (g_BSGraphics_RenderLocalMap_pStateCache);
        if (samplerDirty) {
            samplerDirty = 0;
            dirtyBits |= 0x100u;
            g_BSShaderAccumulator_RenderBatches_1ef40_flag = 0;
            g_BSGraphics_RenderLocalMap_pStateCache = dirtyBits;
        }
        unsigned int unk47 = pixelShaderState->constantOffsets[constants::kShadowSampleParam];
        float* unk08 = (float*)(pixelConstants->mappedMemory);

        if ((technique & 0x2000) != 0) {
            if (samplerDirty) {
                dirtyBits |= 0x100u;
                g_BSShaderAccumulator_RenderBatches_1ef40_flag = 0;
                g_BSGraphics_RenderLocalMap_pStateCache = dirtyBits;
            }
            if ((technique & 0x200000) == 0) {
                if ((g_BSGraphics_RenderLocalMap_index) != 5) {
                    g_BSGraphics_RenderLocalMap_index = 5;
                    if ((g_BSWaterShader_SetupGeometry_int) != 5)
                        dirtyBits |= 4u;
                    else
                        dirtyBits &= ~4u;
                    g_BSGraphics_RenderLocalMap_pStateCache = dirtyBits;
                }
            } else {
                if ((g_BSGraphics_RenderLocalMap_index) != 0) {
                    g_BSGraphics_RenderLocalMap_index = 0;
                    if ((g_BSWaterShader_SetupGeometry_int) != 0)
                        dirtyBits |= 4u;
                    else
                        dirtyBits &= ~4u;
                    g_BSGraphics_RenderLocalMap_pStateCache = dirtyBits;
                }
            }

            unsigned int unk4A = pixelShaderState->constantOffsets[constants::kVPOSOffset];
            float* pixelBuffer = (float*)(pixelConstants->mappedMemory);
            unsigned int w = BSGraphics_State_GetCurrentDepthStencilWord(BSGraphics_gRenderTargetManager);
            pixelBuffer[unk4A] = 1.0f / (float)w;
            unsigned int h = BSGraphics_RenderTargetManager_GetDepthStencilHeight(BSGraphics_gRenderTargetManager);
            *(uint64_t*)(&pixelBuffer[unk4A + 2]) = 0;
            pixelBuffer[unk4A + 1] = 1.0f / (float)h;

            int rendererIndex = GetDepthStencilTarget_MAIN();
            void* rendererResource = (rendererIndex == -1) ? nullptr : ARRAY_ELEMENT(Struct_141566710_BSGraphics_gRenderer_el, ((Struct_141566710_BSGraphics_gRenderer_h*)BSGraphics_gRenderer)->depthStencils, (int64_t)rendererIndex)->depthResource;
            if (((void*)g_BSGraphics_Renderer_Init_07b70_ptr_3) != rendererResource) {
                (g_BSGraphics_Renderer_Init_07b70_index) |= 4u;
                (g_BSGraphics_RenderLocalMap_pStateCache) |= 1u;
                (*(void**)&g_BSGraphics_Renderer_Init_07b70_ptr_3) = rendererResource;
                g_BSGraphics_ExecuteImagespacePass_flag = 1;
            }

            unsigned int dirtyFlags = g_BSGraphics_Renderer_Init_07b70_int;
            if (g_BSGraphics_Renderer_Init_07b70_int_7 != 0) {
                dirtyFlags |= 4u;
                g_BSGraphics_Renderer_Init_07b70_int_7 = 0;
                g_BSGraphics_Renderer_Init_07b70_int = dirtyFlags;
            }
            if (g_BSGraphics_Renderer_Init_07b70_int_22 != 0) {
                dirtyFlags |= 4u;
                g_BSGraphics_Renderer_Init_07b70_int_22 = 0;
                g_BSGraphics_Renderer_Init_07b70_int = dirtyFlags;
            }

            if (g_Main_DrawWorld_Init_flag && g_ProcessPendingHandleQueue_BSTArrayBase != 0) {
                int altRendererIndex = GetDepthStencilTarget_MAIN();
                void* altRendererResource = (altRendererIndex == -1) ? nullptr : ARRAY_ELEMENT(Struct_141566710_BSGraphics_gRenderer_el, ((Struct_141566710_BSGraphics_gRenderer_h*)BSGraphics_gRenderer)->depthStencils, (int64_t)altRendererIndex)->stencilResource;
                if (g_BSGraphics_Renderer_Init_07b70_ptr_6 != altRendererResource) {
                    (g_BSGraphics_Renderer_Init_07b70_index) |= 0x20u;
                    (g_BSGraphics_RenderLocalMap_pStateCache) |= 1u;
                    g_BSGraphics_Renderer_Init_07b70_ptr_6 = altRendererResource;
                    g_BSGraphics_ExecuteImagespacePass_flag = 1;
                }
            }

            if ((g_BSGraphics_Renderer_Init_07b70_index_2) != 1) {
                (g_BSGraphics_RenderLocalMap_pStateCache) |= 0x40u;
                g_BSGraphics_Renderer_Init_07b70_index_2 = 1;
            }
        }

        NiCamera* camera = g_pNiCamera;
        float* pixelFloats = (float*)(pixelConstants->mappedMemory);
        float nearPlane = camera->viewFrustum.fNear;
        float farPlane = camera->viewFrustum.fFar;

        if ((technique & 0x200000) != 0) {
            Struct_141550010* sunShadowLight = (Struct_141550010*)*(char**)&g_pMainShadowSceneNode->sunShadowDirLight;
            float* splitDepthNear = pixelFloats + pixelShaderState->constantOffsets[constants::kEndSplitDistances];
            float* splitDepthFar = pixelFloats + pixelShaderState->constantOffsets[constants::kStartSplitDistances];
            unsigned int unk140 = sunShadowLight->splitCount;
            unsigned int index = 0;
            if (unk140) {
                float nearFarProduct = farPlane * nearPlane;
                float depthRange = farPlane - nearPlane;
                do {
                    float splitDistance = *(float*)&((Struct_141566710_v32*)(&((unsigned int*)sunShadowLight)[index]))->nearSplitDistance;
                    splitDepthNear[index] = (splitDistance * farPlane - nearFarProduct) / (splitDistance * depthRange);
                    float splitDistanceB = *(float*)&((Struct_141566710_v32*)(&((unsigned int*)sunShadowLight)[index]))->farSplitDistance;
                    splitDepthFar[index] = (splitDistanceB * farPlane - nearFarProduct) / (splitDistanceB * depthRange);
                    ++index;
                    unk140 = sunShadowLight->splitCount;
                } while (index < unk140);
            }
            ((unsigned int*)splitDepthNear)[2] = ((unsigned int*)splitDepthNear)[unk140 - 1];
            splitDepthNear[3] = sunShadowLight->splitCount;
            splitDepthFar[3] = kInt32_4;

            if (g_BSGraphics_State_UpdateCameraData_flag) {
                unsigned int unk53 = shaderProgramData->constantOffsets[constants::kHighDetailRange];
                unsigned int* vertexWords = (unsigned int*)(vertexConstants->mappedMemory);
                vertexWords[unk53] = ((unsigned int*)splitDepthNear)[0];
                vertexWords[unk53 + 1] = ((unsigned int*)splitDepthNear)[1];
                vertexWords[unk53 + 2] = ((unsigned int*)splitDepthNear)[2];
                vertexWords[unk53 + 3] = 0;
            }
            if ((unsigned int)(g_BSShaderManager_Initialize_int_2 - 2) <= 2) {
                unk08[unk47 + 2] = fPoissonRadiusScale_Display / (float)BSShadowLight_uiPrimaryResolution;
                unk08[unk47 + 3] = fPoissonRadiusScale_Display / (float)BSShadowLight_uiPrimaryResolution;
            }
        } else {
            unsigned int unk4B = pixelShaderState->constantOffsets[constants::kEndSplitDistances];
            pixelFloats[unk4B] = g_BSGraphics_RenderQueuedPasses_float;
            pixelFloats[unk4B + 1] = kInt32_4;
            float* v29_b = (float*)(pixelConstants->mappedMemory);
            v29_b[pixelShaderState->constantOffsets[constants::kStartSplitDistances] + 3] = kInt32_4;
            if ((g_BSGraphics_Renderer_Init_07b70_int_3) != 1) {
                (g_BSGraphics_RenderLocalMap_pStateCache) |= 0x1000u;
                g_BSGraphics_Renderer_Init_07b70_int_3 = 1;
            }
            if ((unsigned int)(g_BSShaderManager_Initialize_int_2 - 2) <= 2) {
                float poissonRadius = fPoissonRadiusScale_Display / (float)BSShadowLight_uiPrimaryResolution;
                unk08[unk47 + 2] = poissonRadius;
                unk08[unk47 + 3] = fPoissonRadiusScale_Display * poissonRadius;
            }
        }

        float* fadeFactors = (float*)(pixelConstants->mappedMemory) + pixelShaderState->constantOffsets[constants::kFocusShadowFadeParam];
        if (fadeFactors) {
            float sq = fMaxFocusShadowMapDistance_Display * fMaxFocusShadowMapDistance_Display;
            unsigned int index = 0;
            if (g_ProcessPendingHandleQueue_BSTArrayBase > 0) {
                do {
                    float threshold = fFadingFracStart * sq;
                    float distanceSq = ARRAY_ELEMENT(Struct_g_pElem_el, g_pElem, index)->unk00;
                    float fadeAmount;
                    if (distanceSq < threshold) {
                        fadeAmount = 1.0f;
                    } else {
                        fadeAmount = (sq - distanceSq) / (sq - threshold);
                    }
                    fadeFactors[index] = fadeAmount;
                    ++index;
                } while (index < g_ProcessPendingHandleQueue_BSTArrayBase);
            }
        }
    } else {
        if ((technique & 0x40000) != 0 && hasPixelShader) {
            float* cursor = (float*)&mapped;
            unsigned int index = 0;
            float base = g_BSShaderManager_Initialize_float_5;
            float scaledBase = base * 0.2f;
            float shiftedBase = base - 5.0f;
            do {
                float ramp = ((float)index + 1.0f) * 0.5f;
                float p = powf(scaledBase, ramp);
                ++index;
                *cursor++ = (p * 5.0f) * (1.0f - 0.5f) + (shiftedBase * ramp + 5.0f) * 0.5f;
            } while (index < 2);
            unsigned int off = pixelShaderState->constantOffsets[constants::kEndSplitDistances];
            float* dst = (float*)(pixelConstants->mappedMemory) + off;
            _mm_storeu_ps(dst, _mm_loadu_ps((const float*)&mapped));
        }
    }

    if ((technique & 0x20004000) == 0x4000) {
        if (g_BSGraphics_Renderer_Init_07b70_index_3 != 0) {
            (g_BSGraphics_RenderLocalMap_pStateCache) |= 0x80u;
            g_BSGraphics_Renderer_Init_07b70_index_3 = 0;
        }
        if ((technique & 0x10000) != 0) {
            unsigned int unk54 = shaderProgramData->constantOffsets[constants::kParabolaParam];
            float* unk08 = (float*)(vertexConstants->mappedMemory);
            unk08[unk54] = 1.0f / BSShadowParabolicLight_fCurrentRenderRadius;
            unk08[unk54 + 1] = BSShadowParabolicLight_fCurrentDir;
        }
    }

    if ((technique & 0x100000) != 0 && g_BSShaderAccumulator_RenderBatches_1ef40_flag) {
        (g_BSGraphics_RenderLocalMap_pStateCache) |= 0x100u;
        g_BSShaderAccumulator_RenderBatches_1ef40_flag = 0;
    }

    Opaque_141566710_v50* unk00 = (Opaque_141566710_v50*)vertexConstants->constantBuffer;
    if (hasPixelShader) {
        if (unk00) {
            void* ctx = BSGraphics_pContext;
            ((void (*)(void*, void*, unsigned int))(*(ID3D11DeviceContext_vtbl**)ctx)->Unmap)(ctx, unk00, 0);  // class: GUESS (confidence: medium) (read, not recorded)
        }
        if (pixelConstants->constantBuffer) {
            void* ctx = BSGraphics_pContext;
            ((void (*)(void*, void*, unsigned int))(*(ID3D11DeviceContext_vtbl**)ctx)->Unmap)(ctx, pixelConstants->constantBuffer, 0);  // class: GUESS (confidence: medium) (read, not recorded)
        }
        {
            void* ctx = BSGraphics_pContext;
            ((void (*)(void*, unsigned int, unsigned int, void**))(*(ID3D11DeviceContext_vtbl**)ctx)->VSSetConstantBuffers)(ctx, 0, 1, (void**)vertexConstants);  // class: GUESS (confidence: medium) (read, not recorded)
        }
        {
            void* ctx = BSGraphics_pContext;
            ((void (*)(void*, unsigned int, unsigned int, void**))(*(ID3D11DeviceContext_vtbl**)ctx)->PSSetConstantBuffers)(ctx, 0, 1, (void**)pixelConstants);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    } else {
        if (unk00) {
            void* ctx = BSGraphics_pContext;
            ((void (*)(void*, void*, unsigned int))(*(ID3D11DeviceContext_vtbl**)ctx)->Unmap)(ctx, unk00, 0);  // class: GUESS (confidence: medium) (read, not recorded)
        }
        {
            void* ctx = BSGraphics_pContext;
            ((void (*)(void*, unsigned int, unsigned int, void**))(*(ID3D11DeviceContext_vtbl**)ctx)->VSSetConstantBuffers)(ctx, 0, 1, (void**)vertexConstants);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }

    return result;
}

// sub_141567010  name: BSUtilityShader::SetupMaterial  // src: COMMONLIB (vtable slot 0x4: virtual void SetupMaterial(const BSShaderMaterial* a_material))
// Hands the material of an object to the shaders that draw depth, shadow maps or normals. They only need it where the texture decides what is
// drawn: for see-through parts, and for normals that bend the light behind them.
// locals: src: GUESS (confidence: high) (named from their use)
void BSUtilityShader::SetupMaterial(BSShaderMaterial* material) {
    SKD_FN(141567010);
    using namespace renderstate;
    using namespace utilityconstants;
    enum { kEffectMaterial = 1,
           kLightingMaterial = 2 };  // src: GUESS (high) (BSShaderMaterial::GetType)
    const unsigned int kNeedsBaseTexture = utilitytech::kAlphaTest | utilitytech::kDebugShadowSplit | utilitytech::kRenderBaseTexture;
    const unsigned int kAnisotropic = 3, kBilinear = 1;
    const BSEffectShaderMaterial* const effect = (const BSEffectShaderMaterial*)material;
    const BSLightingShaderMaterialBase* const lighting = (const BSLightingShaderMaterialBase*)material;
    VertexShader& vertexShader = CurrentVertexShader();
    PixelShader* const pixelShader = &CurrentPixelShader();  // null when only depth is drawn
    Map(&vertexShader.constants[kPerMaterial]);
    if (pixelShader) Map(&pixelShader->constants[kPerMaterial]);

    const unsigned int technique = this->currentTechnique;
    if (technique & utilitytech::kTexture && technique & (kNeedsBaseTexture | utilitytech::kRenderNormal)) {
        const clib::NiPoint2& offset = material->texCoordOffset[g_Main_OnIdle_index];
        const clib::NiPoint2& scale = material->texCoordScale[g_Main_OnIdle_index];
        *MaterialConstant(vertexShader, kTexcoordOffset) = {offset.x, offset.y, scale.x, scale.y};

        if (technique & kNeedsBaseTexture) {
            unsigned int addressMode = 0;
            const NiSourceTexture* baseTexture = nullptr;
            if (material->GetType() == kLightingMaterial) {
                addressMode = lighting->pad74;
                baseTexture = lighting->diffuseTexture;
            } else if (material->GetType() == kEffectMaterial) {
                addressMode = effect->effectClampMode;
                baseTexture = effect->sourceTexture;
            }
            if (technique & utilitytech::kOpaqueEffect) {
                const clib::NiColorA& color = effect->baseColor;
                const float colorScale = effect->baseColorScale;
                *MaterialConstant(*pixelShader, kBaseColor) = {color.red * colorScale, color.green * colorScale, color.blue * colorScale, color.alpha};
                SetTexture(7, ResourceView(effect->greyscaleTexture));
                SetAddressMode(7, kClampBoth);
                SetFilterMode(7, kBilinear);
            }
            SetTexture(0, ResourceView(baseTexture));
            SetAddressMode(0, addressMode);
            SetFilterMode(0, kAnisotropic);
        }
        if (technique & utilitytech::kRenderNormal) {
            SetTexture(1, ResourceView(lighting->diffuseTexture));  // retail reads this one, not normalTexture
            SetAddressMode(1, lighting->pad74);
            SetFilterMode(1, kAnisotropic);
            MaterialConstant(*pixelShader, kRefractionPower)->x = lighting->refractionPower;
        }
    }

    Unmap(&vertexShader.constants[kPerMaterial]);
    if (pixelShader) Unmap(&pixelShader->constants[kPerMaterial]);
    SetVertexConstants(kPerMaterial, &vertexShader.constants[kPerMaterial]);
    if (pixelShader) SetPixelConstants(kPerMaterial, &pixelShader->constants[kPerMaterial]);
}

namespace {
// Struct_1415673f0_unk08_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_1415673f0_unk08_a {
    unsigned char _pad_0[0x8];
    float constants[1];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1415673f0_unk08_a2: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_1415673f0_unk08_a2 {
    unsigned char _pad_0[0x8];
    float constants[1];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1415673f0_dstBase_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_1415673f0_dstBase_a {
    float animationSpeed[1];                     // 00  src: GUESS (medium)
    unsigned int windMagnitude[1];              // 04  src: GUESS (medium)
    float leafAmplitude[1];                     // 08  src: GUESS (low)
    float leafFrequency[1];                     // 0C  src: GUESS (low)
};
}

// sub_1415673f0  name: BSUtilityShader::SetupGeometry  // src: COMMONLIB (vtable slot 0x6: void SetupGeometry(BSRenderPass* pass, uint32_t flags) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1415673f0: shader constant buffer and render state setup for lighting/geometry pass
void BSUtilityShader::SetupGeometry(BSRenderPass* renderPass /* src: GUESS (medium) */) {
    SKD_FN(1415673f0);
    BSLeafAnimNode* leafAnimNode = nullptr;
    Struct_1415673f0_v20* programData = (Struct_1415673f0_v20*)(*(unsigned char**)&BSGraphics_pDefaultContext);
    BSPixelShaderState* pixelShaderState = (BSPixelShaderState*)(*(unsigned char**)&g_BSGraphics_SetPixelShader_pBSPixelShaderState);
    Struct_141568300* vertexCBuffer = (Struct_141568300*)&programData->perGeometryBuffer;
    void* mapOut[2];  // src: GUESS (medium)

    if (vertexCBuffer->constantBuffer) {
        void* ctx = BSGraphics_pContext;  // src: GUESS (medium)
        ((void (*)(void*, void*, unsigned int, unsigned int, unsigned int, void**))(*(ID3D11DeviceContext_vtbl**)ctx)->Map)(ctx, vertexCBuffer->constantBuffer, 0, 4, 0, mapOut);  // class: GUESS (confidence: medium) (read, not recorded)
        vertexCBuffer->mappedMemory = mapOut[0];
    }

    Struct_141568300* pixelCBuffer;
    if (pixelShaderState) {
        pixelCBuffer = (Struct_141568300*)&pixelShaderState->perGeometryBuffer;
        if (pixelCBuffer->constantBuffer) {
            void* ctx = BSGraphics_pContext;  // src: GUESS (medium)
            ((void (*)(void*, void*, unsigned int, unsigned int, unsigned int, void**))(*(ID3D11DeviceContext_vtbl**)ctx)->Map)(ctx, pixelCBuffer->constantBuffer, 0, 4, 0, mapOut);  // class: GUESS (confidence: medium) (read, not recorded)
            pixelCBuffer->mappedMemory = mapOut[0];
        }
    } else {
        pixelCBuffer = nullptr;
    }

    BSGeometry* shape = renderPass->geometry;
    unsigned int technique = this->currentTechnique;
    Struct_1415673f0_v12* propertyData = (Struct_1415673f0_v12*)*(char**)&renderPass->shaderProperty;
    Struct_1415673f0_v36* opacityBlock = nullptr;
    float* worldTransform = (float*)&shape->world;
    float* worldBase = worldTransform;
    NiTransformBuf trans;  // src: GUESS (medium)
    float mat90[16];  // src: GUESS (medium)

    Struct_1415673f0_v20* programDataCopy;
    if ((technique & 4) == 0) {
        if (shape->AsParticlesGeom()) {
            __m128 rotationRowA = _mm_loadu_ps((const float*)&shape->world);  // src: GUESS (low)
            float r2z = shape->world.rotate.entry[2][2];  // src: GUESS (low)
            float py = shape->modelBound.center.y;  // src: GUESS (low)
            float px = shape->modelBound.center.x;  // src: GUESS (low)
            float pz = shape->modelBound.center.z;  // src: GUESS (low)
            __m128 rotationRowB = _mm_loadu_ps(&shape->world.rotate.entry[1][1]);  // src: GUESS (low)
            float scale = shape->world.scale;  // src: GUESS (low)

            trans.r2z = r2z;
            trans.scale = scale;
            _mm_storeu_ps((float*)&trans.r0, rotationRowA);
            _mm_storeu_ps((float*)&trans.r1, rotationRowB);

            float tx = ((_mm_cvtss_f32(_mm_shuffle_ps(rotationRowA, rotationRowA, 0x55)) * py + _mm_cvtss_f32(rotationRowA) * px) + _mm_cvtss_f32(_mm_shuffle_ps(rotationRowA, rotationRowA, 0xaa)) * pz) * scale + shape->world.translate.x;  // src: GUESS (low)
            trans.tx = tx;

            float ty = ((_mm_cvtss_f32(rotationRowB) * py + _mm_cvtss_f32(_mm_shuffle_ps(rotationRowA, rotationRowA, 0xff)) * px) + _mm_cvtss_f32(_mm_shuffle_ps(rotationRowB, rotationRowB, 0x55)) * pz) * scale + shape->world.translate.y;  // src: GUESS (low)
            float tz = ((_mm_cvtss_f32(_mm_shuffle_ps(rotationRowB, rotationRowB, 0xaa)) * px + _mm_cvtss_f32(_mm_shuffle_ps(rotationRowB, rotationRowB, 0xff)) * py) + trans.r2z * pz) * scale + shape->world.translate.z;  // src: GUESS (low)

            trans.ty = ty;
            trans.tz = tz;
            NiTransform_ToCameraRelativeMatrix(mat90, &trans);
        } else {
            NiTransform_ToCameraRelativeMatrix(mat90, &shape->world);
        }
        programDataCopy = programData;
        D3DXMatrixTranspose_a9c78(&((float*)vertexCBuffer->mappedMemory)[programData->worldOffset], mat90);
        technique = this->currentTechnique;
        worldTransform = worldBase;
    } else {
        programDataCopy = programData;
    }

    float one = kFloat_1_copy10;  // src: GUESS (medium)
    float zero = 0.0f;  // src: GUESS (medium)

    if ((technique & 0x1e00000) != 0) {
        Struct_14151a160* pPtr = (Struct_14151a160*)(((unsigned char)renderPass->numLights > 0) ? (char**)renderPass->sceneLights : nullptr);  // src: GUESS (low)
        Struct_1415673f0_v23* sceneLight = (Struct_1415673f0_v23*)pPtr->unk00;
        BSUtilityShader_SetupShadowMapResources(renderPass, 0);
        BSUtilityShader_UploadBoneMatrices(renderPass, 0, pixelCBuffer);

        BSShaderProgramData* shaderData = (BSShaderProgramData*)(*(unsigned char**)&BSGraphics_pDefaultContext);  // src: GUESS (low)
        BSPixelShaderState* pixelStateCopy = (BSPixelShaderState*)(*(unsigned char**)&g_BSGraphics_SetPixelShader_pBSPixelShaderState);  // src: GUESS (low)
        float val = (sceneLight->isDistanceFaded != 0) ? BSShadowLight_fFadeDistanceSquared : kFloat_1e8;  // src: GUESS (medium)
        ((float*)vertexCBuffer->mappedMemory)[shaderData->constantOffsets[constants::kShadowFadeParamVS]] = val;
        ((Struct_1415673f0_unk08_a*)pixelCBuffer->mappedMemory)->constants[pixelStateCopy->constantOffsets[constants::kShadowLightParam]] = val;

        unsigned int flags = this->currentTechnique;  // src: GUESS (medium)
        if ((flags & 0x1800000) != 0) {
            ((unsigned int*)pixelCBuffer->mappedMemory)[pixelShaderState->constantOffsets[constants::kShadowLightParam]] = sceneLight->light->unk128;
        } else if ((flags & 0x400000) != 0) {
            ((unsigned int*)pixelCBuffer->mappedMemory)[pixelShaderState->constantOffsets[constants::kShadowLightParam]] = sceneLight->shadowMaskIndex;
        }

        Struct_1415673f0_v20* programDataAlias;
        if ((this->currentTechnique & 0x200000) == 0) {
            BSGraphics_SetScissorRect(
                BSGraphics_gRenderer,
                sceneLight->scissorLeft,
                sceneLight->scissorTop,
                sceneLight->scissorRight - sceneLight->scissorLeft,
                sceneLight->scissorBottom - sceneLight->scissorTop);

            NiAVObject* cam = (NiAVObject*)BSShaderManager_spMainCamera;  // src: GUESS (low)
            Struct_1415673f0_node* node = (Struct_1415673f0_node*)sceneLight->light;  // src: GUESS (low)
            float dist = (node->worldY - cam->world.translate.y) * cam->world.rotate.entry[1][0] + (node->worldX - cam->world.translate.x) * cam->world.rotate.entry[0][0] + (node->worldZ - cam->world.translate.z) * cam->world.rotate.entry[2][0] + node->radius;  // src: GUESS (low)

            float maxDist = (sceneLight->isDistanceFaded != 0) ? g_BSShaderManager_Initialize_float_5 : kFloat_10000;  // src: GUESS (low)
            NiCamera* camera = g_pNiCamera;  // src: GUESS (medium)
            float clampedDist = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(maxDist), _mm_set_ss(dist)));  // src: GUESS (medium)
            float fFar = camera->viewFrustum.fFar;  // src: GUESS (medium)
            float fNear = camera->viewFrustum.fNear;  // src: GUESS (medium)
            float ratio = (clampedDist * fFar - fFar * fNear) / ((fFar - fNear) * clampedDist);  // src: GUESS (medium)
            if (ratio > one) {
                ratio = one;
            } else if (ratio < zero) {
                ratio = 0.0f;
            }
            programDataAlias = programData;
            ((Struct_1415673f0_unk08_a2*)vertexCBuffer->mappedMemory)->constants[programData->shadowFadeOffset] = ratio;
        } else {
            programDataAlias = programData;
        }

        if (renderPass->accumulationHint == 10) {
            Struct_1415673f0_prop* prop = (Struct_1415673f0_prop*)propertyData->prop;  // src: GUESS (medium)
            float fVal = ((unsigned char)renderPass->LODMode & 0x80) ? prop->lodFade : prop->fadeAlpha;  // src: GUESS (low)
            unsigned int iVal = (unsigned char)(int64_t)(fVal * kFloat_31);  // src: GUESS (low)
            if ((g_UI3DSceneManager_DrawUIElements_int) != 11 || (g_UI3DSceneManager_DrawUIElements_int_2) != iVal) {
                (g_BSGraphics_RenderLocalMap_pStateCache) |= 8;
                g_UI3DSceneManager_DrawUIElements_int = 11;
                g_UI3DSceneManager_DrawUIElements_int_2 = iVal;
            }
        }
        programData = programDataAlias;
    } else {
        if ((technique & 0x20004000) != 0x4000) {
            unsigned int waterMode = (g_BSWaterShader_SetupGeometry_int);
            unsigned int stateBits;
            Struct_1415673f0_v36* textureBlock;
            Struct_1415673f0_v37* textureSet;
            if ((technique & 0x100000) != 0 && (textureBlock = (Struct_1415673f0_v36*)propertyData->material, (opacityBlock = textureBlock) != nullptr) && (textureSet = (Struct_1415673f0_v37*)textureBlock->textureSet) != nullptr) {
                Struct_141567010_samplerInfo* samplerDesc = textureSet->samplerDesc;
                void* samplerHandle = samplerDesc ? samplerDesc->unk10 : nullptr;
                if (g_BSGraphics_Renderer_Init_07b70_ptr[0] != (unsigned long long)samplerHandle) {
                    (g_BSGraphics_Renderer_Init_07b70_index) |= 1;
                    g_BSGraphics_Renderer_Init_07b70_ptr[0] = (unsigned long long)samplerHandle;
                }
                unsigned int pendingBits = g_BSGraphics_Renderer_Init_07b70_int;  // src: GUESS (low)
                if (g_BSGraphics_Renderer_Init_07b70_int_5[0] != 3) {
                    pendingBits |= 1;
                    g_BSGraphics_Renderer_Init_07b70_int_5[0] = 3;
                    g_BSGraphics_Renderer_Init_07b70_int = pendingBits;
                }
                if (g_BSGraphics_Renderer_Init_07b70_int_20[0] != 3) {
                    pendingBits |= 1;
                    g_BSGraphics_Renderer_Init_07b70_int_20[0] = 3;
                    g_BSGraphics_Renderer_Init_07b70_int = pendingBits;
                }
                stateBits = (g_BSGraphics_RenderLocalMap_pStateCache);
                if ((g_BSGraphics_Renderer_Init_07b70_index_2) != 1) {
                    stateBits |= 0x40;
                    g_BSGraphics_Renderer_Init_07b70_index_2 = 1;
                    g_BSGraphics_RenderLocalMap_pStateCache = stateBits;
                }
                if ((g_BSGraphics_RenderLocalMap_index) != 3) {
                    g_BSGraphics_RenderLocalMap_index = 3;
                    if (waterMode == 3)
                        stateBits &= ~4u;
                    else
                        stateBits |= 4u;
                    g_BSGraphics_RenderLocalMap_pStateCache = stateBits;
                }
                unsigned int localMapFlag = (g_BSGraphics_RenderLocalMap_int);  // src: GUESS (low)
                g_BSUtilityShader_int_2 = localMapFlag;
                if (localMapFlag) {
                    stateBits |= 0x80;
                    g_BSGraphics_RenderLocalMap_int = 0;
                    g_BSGraphics_RenderLocalMap_pStateCache = stateBits;
                }
            } else {
                stateBits = (g_BSGraphics_RenderLocalMap_pStateCache);
            }

            unsigned int techniqueWord = this->currentTechnique;
            if ((techniqueWord & 0x1e00100) == 0x100) {
                NiTransform_ToCameraRelativeMatrix(&trans, worldTransform);
                D3DXMatrixTranspose_a9c78(&((float*)vertexCBuffer->mappedMemory)[programDataCopy->worldOffset], &trans);
                techniqueWord = this->currentTechnique;
                waterMode = (g_BSWaterShader_SetupGeometry_int);
                stateBits = (g_BSGraphics_RenderLocalMap_pStateCache);
            }

            if ((techniqueWord & 0x1200) == 0x1200) {
                if ((g_UI3DSceneManager_DrawUIElements_int) != 1 || (g_UI3DSceneManager_DrawUIElements_int_2) != 0xff) {
                    stateBits |= 8;
                    g_UI3DSceneManager_DrawUIElements_int = 1;
                    g_BSGraphics_RenderLocalMap_pStateCache = stateBits;
                    g_UI3DSceneManager_DrawUIElements_int_2 = 0xff;
                }
                if ((g_BSGraphics_RenderLocalMap_int) != 0) {
                    stateBits |= 0x80;
                    g_BSGraphics_RenderLocalMap_int = 0;
                    g_BSGraphics_RenderLocalMap_pStateCache = stateBits;
                }
                if ((g_BSGraphics_RenderLocalMap_index) != 0) {
                    g_BSGraphics_RenderLocalMap_index = 0;
                    if (waterMode != 0)
                        stateBits |= 4;
                    else
                        stateBits &= ~4u;
                    g_BSGraphics_RenderLocalMap_pStateCache = stateBits;
                }
                ((float*)vertexCBuffer->mappedMemory)[programDataCopy->waterOffset] = g_TESWaterSystem_UpdateWaterSystem_float_2;
                ReleaseHeldRef_10220((__int64)BSGraphics_gRenderer, (char*)pixelShaderState);
            } else {
                if ((techniqueWord & 0x200) != 0) {
                    Struct_1415673f0_v44* waterParams = (Struct_1415673f0_v44*)(&((float*)vertexCBuffer->mappedMemory)[programDataCopy->eyePositionOffset]);  // src: GUESS (low)
                    if ((techniqueWord & 0x400) != 0) {
                        BSUtilities_GetInverseWorldMatrix(worldBase, 0, &trans);
                        unsigned long long accumulator = BSShaderManager_GetCurrentAccumulator();
                        D3DXVec3TransformCoord_a9ca2(waterParams, (const void*)(accumulator + 0x16c), &trans);
                    }
                    waterParams->w = propertyData->unk104;
                    stateBits = (g_BSGraphics_RenderLocalMap_pStateCache);
                }
                if (pixelShaderState) {
                    unsigned int activeTechnique = this->currentTechnique;
                    if ((activeTechnique & 0x20000) != 0) {
                        float extraScalar = (float)(unsigned char)renderPass->extraParam;
                        if (g_BSGraphics_State_UpdateCameraData_flag != 0 && (g_BSShaderManager_SetRenderMode_int - 0x10) <= 1 && (g_BSGraphics_RenderLocalMap_int) != 0) {
                            stateBits |= 0x80;
                            g_BSGraphics_RenderLocalMap_int = 0;
                            g_BSGraphics_RenderLocalMap_pStateCache = stateBits;
                        }
                        if (g_BSGraphics_SetWireframeMode_int == 10) {
                            Opaque_1415673f0_key* key = (Opaque_1415673f0_key*)propertyData->prop;  // src: GUESS (medium)
                            Struct_1415673f0_mgr* mgr = (Struct_1415673f0_mgr*)BSShaderManager_GetCurrentAccumulator();  // src: GUESS (medium)
                            Struct_1415673f0_tbl* tbl = (Struct_1415673f0_tbl*)((Struct_1415673f0_mgr_2*)mgr)->fadeNodeMap;  // src: GUESS (medium)
                            unsigned int bucket = ((unsigned int (*)(char*, void*))(*(NiTMapBase_vtbl**)tbl)->KeyToHashIndex)((char*)tbl, key);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
                            Struct_1415673f0_entry* entry = (Struct_1415673f0_entry*)((void***)tbl->buckets)[bucket];  // src: GUESS (low)
                            int foundVal = 0;  // src: GUESS (low)
                            while (entry) {
                                if (((unsigned char (*)(char*, void*, void*))(*(NiTMapBase_vtbl**)tbl)->IsKeysEqual)((char*)tbl, key, entry->key)) {  // class: GUESS (confidence: medium) (read, not recorded)
                                    foundVal = entry->foundVal;
                                    break;
                                }
                                entry = (Struct_1415673f0_entry*)entry->next;
                            }
                            extraScalar = ((float)(unsigned int)foundVal * kFloat_255) / (float)mgr->maxMapIndex;
                        }
                        Struct_1415673f0_dst* dst = (Struct_1415673f0_dst*)&((unsigned int*)pixelCBuffer->mappedMemory)[pixelShaderState->constantOffsets[constants::kDebugColor]];  // src: GUESS (medium)
                        float midpoint = kFloat_128;  // src: GUESS (low)
                        float diff = extraScalar - midpoint;  // src: GUESS (low)
                        float invDiff = midpoint - extraScalar;  // src: GUESS (low)
                        dst->alpha = 0x3f800000;
                        float absDiff = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(diff), kMask_AllA));  // src: GUESS (low)
                        float weightPos = _mm_cvtss_f32(_mm_max_ss(_mm_min_ss(_mm_set_ss(diff * kFloat_0p007874016), _mm_set_ss(one)), _mm_set_ss(zero)));  // src: GUESS (low)
                        float weightNeg = _mm_cvtss_f32(_mm_max_ss(_mm_min_ss(_mm_set_ss(invDiff * kFloat_0p0078125), _mm_set_ss(one)), _mm_set_ss(zero)));  // src: GUESS (low)
                        float weightAbs = _mm_cvtss_f32(_mm_max_ss(_mm_min_ss(_mm_set_ss((midpoint - absDiff) * kFloat_0p0078125), _mm_set_ss(one)), _mm_set_ss(zero)));  // src: GUESS (low)
                        dst->weightPos = weightPos;
                        dst->weightNeg = weightNeg;
                        dst->weightAbs = weightAbs;
                    } else if ((activeTechnique & 0x80000) != 0) {
                        size_t off = 4ULL * pixelShaderState->constantOffsets[constants::kDebugColor];  // src: GUESS (low)
                        char* dst = (char*)pixelCBuffer->mappedMemory;  // src: GUESS (low)
                        char* mgr = (char*)BSShaderManager_GetCurrentAccumulator();  // src: GUESS (low)
                        __m128 colorRow = _mm_loadu_ps((const float*)&((Struct_1415673f0_mgr_2*)mgr)->silhouetteColor[0]);
                        ((Struct_1415673f0_dst_b*)((char*)dst + off))->alpha = 0x3f800000;
                        *(float*)(dst + off + 0) = _mm_cvtss_f32(colorRow);
                        ((Struct_1415673f0_dst_b*)((char*)dst + off))->blue = _mm_cvtss_f32(_mm_shuffle_ps(colorRow, colorRow, 0xaa));
                        ((Struct_1415673f0_dst_b*)((char*)dst + off))->green = _mm_cvtss_f32(_mm_shuffle_ps(colorRow, colorRow, 0x55));
                    }
                }
            }
        }
    }

    if ((this->currentTechnique & 0x4000000) != 0) {
        void* prop = propertyData->prop;  // src: GUESS (medium)
        char* dstBase = (char*)vertexCBuffer->mappedMemory;  // src: GUESS (low)
        size_t idx = programData->index;  // src: GUESS (low)
        float animSpeed;
        if (prop != NiPointer_BSFadeNode_BSFadeNode_spNullFadeNode && prop != nullptr && (leafAnimNode = ((BSFadeNode*)prop)->AsLeafAnimNode()) != nullptr) {
            animSpeed = leafAnimNode->runningTime * kFloat_6_copy2;
        } else {
            animSpeed = zero;
        }
        ((Struct_1415673f0_dstBase_a*)dstBase)->animationSpeed[idx] = animSpeed;
        ((Struct_1415673f0_dstBase_a*)dstBase)->windMagnitude[idx] = *(unsigned int*)&g_pMainShadowSceneNode->windMagnitude;

        float rootValue;
        if (leafAnimNode) {
            float x = leafAnimNode->sqrDistanceToCamera;  // src: GUESS (low)
            float half_x = x * kFloat_0p5_copy3;  // src: GUESS (low)
            union {
                float f;
                int i;
            } u;  // src: GUESS (low)
            u.f = x;
            u.i = 0x5f3759df - (u.i >> 1);
            float y = u.f;  // src: GUESS (low)
            rootValue = (kFloat_1p5 - half_x * y * y) * y * x;
        } else {
            rootValue = zero;
        }

        float rangeMin = g_BSShaderManager_Initialize_float;  // src: GUESS (low)
        float rangeMax = g_BSShaderManager_Initialize_float_2;  // src: GUESS (low)
        float normCeiling = leafAnimNode ? leafAnimNode->leafAmplitudeRefr : one;
        float norm = (one - (rootValue - rangeMin) / (rangeMax - rangeMin)) * normCeiling;  // src: GUESS (low)
        norm = _mm_cvtss_f32(_mm_min_ss(_mm_max_ss(_mm_set_ss(norm), _mm_set_ss(zero)), _mm_set_ss(normCeiling)));
        ((Struct_1415673f0_dstBase_a*)dstBase)->leafAmplitude[idx] = norm;
        ((Struct_1415673f0_dstBase_a*)dstBase)->leafFrequency[idx] = leafAnimNode ? leafAnimNode->leafFrequency : one;
    }

    Struct_1415673f0_v68* alphaProperty = (Struct_1415673f0_v68*)BSRenderPass_GetAlphaProperty((char*)renderPass);
    if (pixelShaderState) {
        unsigned int flg = this->currentTechnique;  // src: GUESS (low)
        if ((alphaProperty && (alphaProperty->flags & 1) != 0) || (int8_t)flg < 0 || (flg & 0x14000) == 0x10000) {
            char* dst = (char*)pixelCBuffer->mappedMemory;  // src: GUESS (low)
            size_t idx40 = pixelShaderState->constantOffsets[constants::kAlphaTestRef];  // src: GUESS (low)
            if ((this->currentTechnique & 0x20000000) != 0) {
                unsigned int* col = (unsigned int*)propertyData->col;  // src: GUESS (low)
                size_t idx44 = pixelShaderState->constantOffsets[constants::kPropertyColor];  // src: GUESS (low)
                if (col) {
                    ((Struct_1415673f0_dst_c*)(&((unsigned int*)dst)[idx44]))->red = col[0];
                    ((Struct_1415673f0_dst_c*)(&((unsigned int*)dst)[idx44]))->green = col[1];
                    one = *(float*)&col[2];
                } else {
                    ((Struct_1415673f0_dst_c*)(&((unsigned int*)dst)[idx44]))->red = 0x3f800000;
                    ((Struct_1415673f0_dst_c*)(&((unsigned int*)dst)[idx44]))->green = 0x3f800000;
                }
                ((Struct_1415673f0_dst_c*)(&((unsigned int*)dst)[idx44]))->blue = one;
                ((Struct_1415673f0_dst_c*)(&((unsigned int*)dst)[idx44]))->alpha = *(unsigned int*)&propertyData->alpha;
            }
            if (opacityBlock) {
                ((Struct_1415673f0_dst_d*)(&((unsigned int*)dst)[idx40]))->alphaTestRef = (float)opacityBlock->alphaThreshold * kFloat_0p003921569;
            } else if (alphaProperty) {
                if ((alphaProperty->flags & 1) != 0) {
                    *(unsigned int*)&((Struct_1415673f0_dst_d*)(&((unsigned int*)dst)[idx40]))->alphaTestRef = 0x3f7efeff;
                } else {
                    float scale = kFloat_0p003921569;  // src: GUESS (low)
                    float alphaValue = (float)(unsigned char)alphaProperty->alphaThreshold * scale + kFloat_0p003921529;
                    ((Struct_1415673f0_dst_d*)(&((unsigned int*)dst)[idx40]))->alphaTestRef = alphaValue;
                    if (alphaProperty->alphaThreshold == 4) {
                        ((Struct_1415673f0_dst_d*)(&((unsigned int*)dst)[idx40]))->alphaTestRef = alphaValue + scale;
                    }
                }
            }
            if ((this->currentTechnique & 0x14000) == 0x10000) {
                uint64_t propertyFlags = propertyData->propertyFlags;  // src: GUESS (low)
                float fadeValue;
                if ((propertyFlags & 0x4000) != 0 || (propertyFlags & 0x400000000000ULL) != 0) {
                    fadeValue = propertyData->fadeValue;
                } else {
                    fadeValue = propertyData->prop->unk130 * propertyData->alpha;
                }
                ((Struct_1415673f0_dst_d*)(&((unsigned int*)dst)[idx40]))->fadeAlpha = fadeValue;
                if (((unsigned char)renderPass->LODMode & 0x80) != 0) {
                    ((Struct_1415673f0_dst_d*)(&((unsigned int*)dst)[idx40]))->fadeAlpha = fadeValue * propertyData->prop->unk14C;
                }
            }
        }
    }

    Opaque_1415673f0_v79* vertexResource = (Opaque_1415673f0_v79*)vertexCBuffer->constantBuffer;
    if (pixelShaderState) {
        if (vertexResource) {
            void* ctx = BSGraphics_pContext;  // src: GUESS (medium)
            ((void (*)(void*, void*, unsigned int))(*(ID3D11DeviceContext_vtbl**)ctx)->Unmap)(ctx, vertexResource, 0);  // class: GUESS (confidence: medium) (read, not recorded)
        }
        if (pixelCBuffer->constantBuffer) {
            void* ctx = BSGraphics_pContext;  // src: GUESS (medium)
            ((void (*)(void*, void*, unsigned int))(*(ID3D11DeviceContext_vtbl**)ctx)->Unmap)(ctx, pixelCBuffer->constantBuffer, 0);  // class: GUESS (confidence: medium) (read, not recorded)
        }
        {
            void* ctx = BSGraphics_pContext;  // src: GUESS (medium)
            ((void (*)(void*, unsigned int, unsigned int, void**))(*(ID3D11DeviceContext_vtbl**)ctx)->VSSetConstantBuffers)(ctx, 2, 1, (void**)vertexCBuffer);  // class: GUESS (confidence: medium) (read, not recorded)
        }
        {
            void* ctx = BSGraphics_pContext;  // src: GUESS (medium)
            ((void (*)(void*, unsigned int, unsigned int, void**))(*(ID3D11DeviceContext_vtbl**)ctx)->PSSetConstantBuffers)(ctx, 2, 1, (void**)pixelCBuffer);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    } else {
        if (vertexResource) {
            void* ctx = BSGraphics_pContext;  // src: GUESS (medium)
            ((void (*)(void*, void*, unsigned int))(*(ID3D11DeviceContext_vtbl**)ctx)->Unmap)(ctx, vertexResource, 0);  // class: GUESS (confidence: medium) (read, not recorded)
        }
        void* ctx = BSGraphics_pContext;  // src: GUESS (medium)
        ((void (*)(void*, unsigned int, unsigned int, void**))(*(ID3D11DeviceContext_vtbl**)ctx)->VSSetConstantBuffers)(ctx, 2, 1, (void**)vertexCBuffer);  // class: GUESS (confidence: medium) (read, not recorded)
    }
}

// sub_1415689c0  name: BSUtilityShader::RestoreGeometry  // src: COMMONLIB (vtable slot 0x7: void RestoreGeometry(BSRenderPass* pass, uint32_t flags) override)
// Updates render state cache globals and dirty flags based on shader/pass flags.
void BSUtilityShader::RestoreGeometry(BSRenderPass* pass__p /* src: GUESS (low) */, uint32_t renderFlags) {
    SKD_FN(1415689c0);
    const BSRenderPass* pass = pass__p;
    uint32_t techniqueFlags = this->currentTechnique;  // src: GUESS (medium)
    if (techniqueFlags & 0x100000) {
        if ((g_BSGraphics_Renderer_Init_07b70_index_2) != 0) {
            g_BSGraphics_Renderer_Init_07b70_index_2 = 0;
            (g_BSGraphics_RenderLocalMap_pStateCache) |= 0x40;
        }
        if ((g_BSGraphics_RenderLocalMap_index) != 3) {
            g_BSGraphics_RenderLocalMap_index = 3;
            if ((g_BSWaterShader_SetupGeometry_int) != 3)
                (g_BSGraphics_RenderLocalMap_pStateCache) |= 4;
            else
                (g_BSGraphics_RenderLocalMap_pStateCache) &= ~4u;
        }
    }
    if ((techniqueFlags & 0x1200) != 0x1200 && (const uint8_t)pass->accumulationHint == 0xA) {
        if ((g_UI3DSceneManager_DrawUIElements_int) != 0 || (g_UI3DSceneManager_DrawUIElements_int_2) != 0xFF) {
            g_UI3DSceneManager_DrawUIElements_int = 0;
            (g_BSGraphics_RenderLocalMap_pStateCache) |= 8;
            g_UI3DSceneManager_DrawUIElements_int_2 = 0xFF;
        }
    }
    if ((g_BSUtilityShader_int_2) != 0xD) {
        if ((g_BSGraphics_RenderLocalMap_int) != (g_BSUtilityShader_int_2)) {
            g_BSGraphics_RenderLocalMap_int = g_BSUtilityShader_int_2;
            (g_BSGraphics_RenderLocalMap_pStateCache) |= 0x80;
        }
        g_BSUtilityShader_int_2 = 0xD;
    }
}

// sub_141568e30  name: BSUtilityShader::~BSUtilityShader  // src: COMMONLIB (vtable slot 0x0: ~BSUtilityShader() override)
// BSUtilityShader scalar deleting dtor: set vtables, clear global, base dtor, optional sized free.
BSUtilityShader* BSUtilityShader::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(141568e30);
    // Primary vtable, then the secondary interface vtables at +0x10 and +0x18.
    (*(void**)this) = BSUtilityShader_vftable;
    (*(void**)&static_cast<NiBoneMatrixSetterI&>(*this)) = BSUtilityShader_vftable_NiBoneMatrixSetterI;
    this->__vftable_BSReloadShaderI_ = BSUtilityShader_vftable_BSReloadShaderI;
    BSUtilityShader_pInstance = 0;
    this->BSShader::Destruct();  // src: GUESS (low)
    // Bit 0 of the flags requests freeing the storage (sized delete, 0x98 bytes).
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x98);
    return this;  // src: GUESS (low)
}
