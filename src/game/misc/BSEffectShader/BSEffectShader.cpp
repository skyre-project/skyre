// BSEffectShader: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSEffectShader.h
#include "d3d11_slots.h"
#include "bs_shader_program.h"
#include "types/BSFogProperty.h"
#include "shader_flags.h"
#include "types/BSEffectShaderMaterial.h"
#include "types/BSGeometry.h"
#include "types/BSShaderProperty.h"
#include "types/BSRenderPass.h"
#include "types/Struct_14154c600.h"
#include "types/Struct_141557090.h"
#include "types/Struct_141549550.h"
#include "types/BSShaderPassData.h"
#include "types/BSEffectShaderConstantBuffer.h"
#include "types/BSEffectShaderGeometryState.h"
#include "types/BSPixelShaderState.h"
#include "bs_shader_constants.h"
#include "types/BSShaderProgramData.h"
#include "types/BSShader.h"
#include "types/BSEffectShader.h"
#include "types/NiCamera.h"
#include <stdint.h>
#include <intrin.h>
#include "types/NiAlphaProperty.h"
#include "types/NiSourceTexture.h"
#include <stddef.h>
#include <string.h>
#include "types/ShadowSceneNode.h"
#include "types/ImageSpaceManager.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

namespace constants = renderstate::effectconstants;

namespace {
// Struct_141556730_RaceSexMenu_spFaceTintTexture_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141556730_RaceSexMenu_spFaceTintTexture_h {
    unsigned char _pad_0[0x20A0];
    unsigned char renderTargets[0x8];  // 20A0  src: GUESS (medium)
};
}

namespace {
// Struct_141556730_RaceSexMenu_spFaceTintTexture_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141556730_RaceSexMenu_spFaceTintTexture_el {
    long long texture;                    // 00  src: GUESS (medium)
    unsigned char _pad_8[0x90];         // 08
};
}

namespace {
// Struct_141557090_unk38: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141557090_unk38 {
    unsigned char _pad_0[0x48];
    char* light;  // 48  src: GUESS (medium)
};
}

namespace {
// Struct_141557090_boneBuf_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141557090_boneBuf_el {
    unsigned char row[0x10];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_141557090_v137_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141557090_v137_2 {
    unsigned char _pad_0[0x158];
    void* skinInstance;  // 158  src: GUESS (medium)
    unsigned char _pad_160[0xC];
    unsigned char projectionMatrix[0x4];  // 16C  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141557090_v137_2) == 0x170, "Struct_141557090_v137_2 layout");
}

namespace {
// Struct_141556c40_prop: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141556c40_prop {
    unsigned char _pad_0[0x48];
    float unk48;                        // 48
    float unk4C;                        // 4C
    float unk50;                        // 50
    float unk54;                        // 54
    char* unk58;                        // 58
    char* unk60;                        // 60
    float unk68;                        // 68
    float unk6C;                        // 6C
    unsigned char _pad_70[0x10];
    unsigned char unk80;                // 80
    unsigned char unk81;                // 81
    unsigned char _pad_82[0x6];
};
static_assert(sizeof(Struct_141556c40_prop) == 0x88, "Struct_141556c40_prop layout");
}

namespace {
struct Struct_141556c40_v14;
}
namespace {
// Struct_141556c40_result: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141556c40_result {
    unsigned char _pad_0[0x48];
    Struct_141556c40_v14* unk48;  // 48
};
static_assert(sizeof(Struct_141556c40_result) == 0x50, "Struct_141556c40_result layout");
}

namespace {
// Struct_141557090_unk60: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141557090_unk60 {
    unsigned char _pad_0[0x14C];
    float currentFade;  // 14C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141557090_unk60) == 0x150, "Struct_141557090_unk60 layout");
}

namespace {
struct Struct_141556c40_v14;
}

namespace {
// Struct_141556c40_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141556c40_v13 {
    unsigned char _pad_0[0x48];
    Struct_141556c40_v14* unk48;  // 48
};
static_assert(sizeof(Struct_141556c40_v13) == 0x50, "Struct_141556c40_v13 layout");
}

namespace {
// Struct_141556c40_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141556c40_v14 {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_141556c40_v14) == 0x18, "Struct_141556c40_v14 layout");
}

namespace {
struct Struct_141557090_lgt;
}
namespace {
// Struct_141557090_entry1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141557090_entry1 {
    unsigned char _pad_0[0x48];
    Struct_141557090_lgt* lgt;  // 48  src: GUESS (low)
};
static_assert(sizeof(Struct_141557090_entry1) == 0x50, "Struct_141557090_entry1 layout");
}

namespace {
// Struct_141557090_entry2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141557090_entry2 {
    unsigned char _pad_0[0x14];
    float fade;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_141557090_entry2) == 0x18, "Struct_141557090_entry2 layout");
}

namespace {
// Struct_141557090_tex: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141557090_tex {
    unsigned char _pad_0[0x10];
    void* resourceView;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141557090_tex) == 0x18, "Struct_141557090_tex layout");
}

namespace {
// Struct_141556840_psSlot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141556840_psSlot {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_141556840_psSlot) == 0x10, "Struct_141556840_psSlot layout");
}

namespace {
// Struct_141557090_skinInst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141557090_skinInst {
    unsigned char _pad_0[0x60];
    void* boneMatrices;                        // 60  src: GUESS (medium)
    unsigned int boneCount;                 // 68  src: GUESS (low)
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_141557090_skinInst) == 0x70, "Struct_141557090_skinInst layout");
}

namespace {
// Struct_141556840_fog: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141556840_fog {
    unsigned char _pad_0[0x38];
    unsigned int unk38;                 // 38
    unsigned int unk3C;                 // 3C
    unsigned int unk40;                 // 40
    unsigned int unk44;                 // 44
    unsigned int unk48;                 // 48
    unsigned int unk4C;                 // 4C
    float unk50;                        // 50
    float unk54;                        // 54
    unsigned char _pad_58[0x2C];
    float unk84;                        // 84
    float unk88;                        // 88
    unsigned char _pad_8C[0x4];
};
static_assert(sizeof(Struct_141556840_fog) == 0x90, "Struct_141556840_fog layout");
}

namespace {
// Struct_141557090_lgt: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141557090_lgt {
    unsigned char _pad_0[0xA0];
    unsigned char position[0x7C];          // A0  src: GUESS (medium)
    float colorRed;                       // 11C  src: GUESS (medium)
    float colorGreen;                       // 120  src: GUESS (medium)
    float colorBlue;                       // 124  src: GUESS (medium)
    float radius;                       // 128  src: GUESS (low)
    unsigned char _pad_12C[0x8];
    float dimmer;  // 134  src: GUESS (low)
};
static_assert(sizeof(Struct_141557090_lgt) == 0x138, "Struct_141557090_lgt layout");
}

namespace {
// Struct_141557090_v137: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141557090_v137 {
    unsigned char _pad_0[0x7C];
    unsigned char unk7C[0x30];          // 7C
    float unkAC;                        // AC
    unsigned char unkB0[0x60];          // B0
    float unk110;                       // 110
    float unk114;                       // 114
    float unk118;                       // 118
    unsigned char _pad_11C[0x4];
    void* unk120;  // 120
    unsigned char _pad_128[0x30];
    void* unk158;  // 158
    unsigned char _pad_160[0xC];
    unsigned char unk16C[0x1];  // 16C only its address is used: extent unknown
};
static_assert(sizeof(Struct_141557090_v137) == 0x170, "Struct_141557090_v137 layout");
}
extern "C" char DAT_141b48b28[];
extern "C" char DAT_141b48ab0[];
extern "C" char DAT_141b48b08[];
extern "C" char DAT_141b48b20[];
extern "C" BSEffectShader* DAT_1434866e8;
extern "C" void BSGraphics_Renderer_ApplyState(long long self, char flag);  // 14100a050
extern "C" int GetDepthStencilTarget_MAIN();  // 141015790
extern "C" void EmptyFunction_79240();  // 141579240
extern "C" char DAT_143331f40[];
extern "C" char DAT_143335600[];
extern "C" int DAT_14333637c;
extern "C" char DAT_143331f72;
extern "C" long long DAT_1420cfd58;
extern "C" int DAT_1420cfc38;
extern "C" int DAT_1420cfc3c;
extern "C" int DAT_1420cfc68;
extern "C" char* BSShaderManager_GetFogProperty(char* a);  // 1414ec040
extern "C" unsigned int sub_14158dab0(char* a);
extern "C" unsigned int sub_14158dac0(unsigned int a);
extern "C" unsigned int DAT_1420cfcc8;
extern "C" unsigned int DAT_1420cfd08;
extern "C" float DAT_1420d694c;
extern "C" unsigned char DAT_1420d6970;
extern "C" float DAT_1420d8fd0;
extern "C" float DAT_1420d8fe8;
extern "C" char DAT_143333fe0[];

namespace {
// The view of a depth buffer by its number in the renderer's table, for shaders that read it; -1: none.
__forceinline unsigned long long DepthView(int depthBuffer) {
    const int kEntryBytes = 0x98;
    return depthBuffer == -1 ? 0 : *(const unsigned long long*)(g_BSImagespaceShader_SetStateAndRender_data + depthBuffer * (long long)kEntryBytes);
}
}
extern "C" unsigned int DAT_14333561c;
extern "C" unsigned int DAT_143335620;
extern "C" NiCamera* DAT_1433d3d28;
extern "C" unsigned int _tls_index;
namespace {
struct MappedSubresource {
    void* pData;
    unsigned int RowPitch;
    unsigned int DepthPitch;
};
}
extern "C" unsigned long long DAT_1420cfd48;
extern "C" unsigned DAT_1420cfcc0;
extern "C" unsigned DAT_1420cfd00;
extern "C" unsigned long long DAT_1420cfd50;
extern "C" unsigned DAT_1420cfcc4;
extern "C" unsigned DAT_1420cfd04;
extern "C" unsigned long long DAT_1420cfd60;
extern "C" unsigned DAT_1420cfccc;
extern "C" unsigned DAT_1420cfd0c;
extern "C" unsigned DAT_1420d69d0;
namespace {
struct MembraneMaterial {  // src: SHAPE (what a membrane has in place of BSEffectShaderMaterial)
    unsigned char _pad_00[0x48];
    NiSourceTexture* alphaTexture;  // 48  src: GUESS (medium)
    unsigned char _pad_50[8];
    NiSourceTexture* normalTexture;  // 58  src: GUESS (medium)
};
}
extern "C" __declspec(thread) float tls_effectShaderFarPlane;
extern "C" __declspec(thread) float tls_effectShaderNearPlane;
namespace {
struct Mapped {
    void* pData;
    unsigned rowPitch;
    unsigned depthPitch;
};
typedef long (*MapFn)(void* ctx, void* res, unsigned sub, unsigned type, unsigned flags, Mapped* out);
typedef void (*UnmapFn)(void* ctx, void* res, unsigned sub);
typedef void (*SetCBFn)(void* ctx, unsigned start, unsigned num, void* const* bufs);

inline void* const* CtxVtbl() { return *(void* const**)BSGraphics_pContext; }
}
extern "C" void crt_memcpy_s_0c240(void* dst, size_t dstSize, const void* src, size_t count);  // 14010c240
extern "C" long long* sub_1410104f0(void* a, void* b, long long* out, int mode);
extern "C" char* BSRenderPass_GetAlphaProperty(char* a);  // 141555400
extern "C" void* crt_memset(void* dst, int c, unsigned long long n);  // 1415a97f8
extern "C" void BSUtilities_GetInverseWorldMatrix(const void* src, long long mode, void* dst);  // 140fdeec0
extern "C" void NiTransform_ToCameraRelativeMatrix(void* dst, const void* src);  // 1415170c0
extern "C" void** BSRenderPass_QLights(void* a);  // 14154d070
extern "C" void BSShader_ApplyAlphaPropertyState(BSShader* self, NiAlphaProperty* alphaProp, void* a3, bool a4);  // 141578ad0
extern "C" void* D3DXMatrixTranspose_a9c78(void* dst, const void* src);  // 1415a9c78
extern "C" void* D3DXVec3TransformCoord_a9ca2(void* out, const void* v, const void* m);  // 1415a9ca2
extern "C" unsigned int DAT_1420cfc98;
extern "C" float DAT_1420cff5c;
extern "C" float DAT_1420cff60;
extern "C" float DAT_1420cff64;
extern "C" float DAT_1420cff68;
extern "C" float DAT_1420cff6c;
extern "C" float DAT_1420cff70;
extern "C" ShadowSceneNode* DAT_1420d68b0;  // class: ShadowSceneNode (te: heap scan)
extern "C" float DAT_14331c458[3];
extern "C" NiSourceTexture* DAT_1433363a0;
extern "C" unsigned int DAT_1433d3db0;
extern "C" ImageSpaceManager* DAT_1433d40a0;  // class: ImageSpaceManager (te: EVID1: alloc 0x220 + ctor 0x1414ed370 stored here; COMMONLIB ImageSpaceManager::GetSingleton, sizeof 0x220)
extern "C" float DAT_1434866f0;
extern "C" float DAT_1434866f4;
extern "C" unsigned char DAT_1434866f8;
namespace {
struct NiTransform {
    float rot[3][3];
    float pos[3];
    float scale;
};

struct Vec3 {
    float x, y, z;
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_141556690  name: BSEffectShader::BSEffectShader  // src: FO4_PDB (BSEffectShader::BSEffectShader, string sim 0.94)
BSEffectShader* BSEffectShader::Construct() {
    SKD_FN(141556690);
    this->BSShader::Construct(str_Effect);
    this->shaderType = 7;
    (*(void**)this) = BSEffectShader_vftable;
    (*(void**)&static_cast<NiBoneMatrixSetterI&>(*this)) = BSEffectShader_vftable_NiBoneMatrixSetterI;
    this->__vftable_BSReloadShaderI_ = BSEffectShader_vftable_BSReloadShaderI;
    BSEffectShader_pInstance = this;
    return this;
}

// sub_141556730  name: BSEffectShader::RestoreTechnique  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of BSShader; 2 of 2 other functions with a known name in this slot have it)
// sub_141556730: if bit 18 of (a2-0x2C) is set, update flag/state globals, then tail-call sub_141579240(a1).
void BSEffectShader::RestoreTechnique(long long flags /* src: GUESS (low) */) {
    SKD_FN(141556730);
    if ((((int)flags - 0x2C) & 0x40000) != 0) {
        // Reset the global state when the tracked slot matches the current one.
        if (g_BSGraphics_Renderer_Init_07b70_ptr_4 == ((Struct_141556730_RaceSexMenu_spFaceTintTexture_el*)((Struct_141556730_RaceSexMenu_spFaceTintTexture_h*)BSGraphics_gRenderer)->renderTargets)[(long long)g_UI_RenderMenus_6ac80_int].texture) {
            g_BSGraphics_Renderer_Init_07b70_index |= 8;
            g_BSGraphics_RenderLocalMap_pStateCache |= 1;
            g_BSGraphics_Renderer_Init_07b70_ptr_4 = 0;
            g_BSGraphics_ExecuteImagespacePass_flag = 0;
        }
        BSGraphics_Renderer_ApplyState((long long)BSGraphics_gRenderer, 1);
        int state = ((int (*)(void*))GetDepthStencilTarget_MAIN)(BSGraphics_gRenderTargetManager);  // src: GUESS (low)
        int newFlags;  // src: GUESS (low)
        if (g_BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget_qword == state && g_BSGraphics_Renderer_ApplyState_int == 3 && g_BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget_int == 0) {
            newFlags = g_BSGraphics_RenderLocalMap_pStateCache;
        } else {
            g_BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget_qword = state;
            newFlags = g_BSGraphics_RenderLocalMap_pStateCache | 1;
            g_BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget_int = 0;
            g_BSGraphics_Renderer_ApplyState_int = 3;
        }
        g_BSGraphics_ExecuteImagespacePass_flag = 0;
        g_BSGraphics_RenderLocalMap_pStateCache = newFlags | 1;
    }
    ((void (*)(long long))EmptyFunction_79240)((long long)this);
}

// sub_141556840  name: BSEffectShader::SetupTechnique  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of BSShader; 3 of 3 other sourced functions in this slot have the name)
// Selects the shaders of a kind of effect and hands them what holds for every object drawn with them: fog, and for effects with soft edges
// the depth of the scene behind them. Returns false when there are no such shaders.
// locals: src: GUESS (confidence: high) (named from their use)
unsigned int BSEffectShader::SetupTechnique_141556840(unsigned int techniqueId /* src: GUESS (medium) */) {
    SKD_FN(141556840);
    using namespace renderstate;
    using namespace effectconstants;
    const unsigned int technique = techniqueId - effecttech::kFirst;
    const unsigned int vertexShaderId = sub_14158dab0((char*)(size_t)technique);
    const unsigned int pixelShaderId = sub_14158dac0(technique);
    if (!this->FindShaderPair(vertexShaderId, pixelShaderId, 0)) return false;
    this->currentTechniqueID = technique;

    VertexShader& vertexShader = CurrentVertexShader();
    Map(&vertexShader.constants[kPerTechnique]);
    if (const BSFogProperty* const fog = (const BSFogProperty*)BSShaderManager_GetFogProperty((char*)(size_t)g_TESWaterSystem_UpdateWaterSystem_flag)) {
        const clib::NiColor nearColor = fog->nearColor, farColor = fog->farColor;
        *TechniqueConstant(vertexShader, kFogNearColor) = {nearColor.red, nearColor.green, nearColor.blue, g_SetFramebufferRange_Execute_float};
        Float4* const farConstant = TechniqueConstant(vertexShader, kFogFarColor);  // w keeps what was there
        farConstant->x = farColor.red;
        farConstant->y = farColor.green;
        farConstant->z = farColor.blue;
        if (fog->farDistance == 0.0f && fog->nearDistance == 0.0f) {
            *TechniqueConstant(vertexShader, kFogParam) = {5000000.0f, 0.1f, 1.0f, 0.0f};  // no fog
        } else {
            const float scale = 1.0f / (fog->farDistance - fog->nearDistance);
            *TechniqueConstant(vertexShader, kFogParam) = {scale * fog->nearDistance, scale, fog->power, fog->clamp};
        }
    }
    Unmap(&vertexShader.constants[kPerTechnique]);
    SetVertexConstants(kPerTechnique, &vertexShader.constants[kPerTechnique]);

    PixelShader& pixelShader = CurrentPixelShader();
    Map(&pixelShader.constants[kPerTechnique]);
    if (technique & effecttech::kSoft) {
        const float nearPlane = g_pNiCamera->viewFrustum.fNear;
        const float farPlane = g_pNiCamera->viewFrustum.fFar;
        Float4* const cameraData = TechniqueConstant(pixelShader, kCameraDataEffect);
        cameraData->y = nearPlane;
        cameraData->z = farPlane - nearPlane;
        tls_effectShaderNearPlane = nearPlane;  // SetPerGeometryConstants needs both
        tls_effectShaderFarPlane = farPlane;
        *TechniqueConstant(pixelShader, kVPOSOffset) = {1.0f / (float)g_BSGraphics_ApplyImageSpacePostPass_int, 1.0f / (float)g_BSGraphics_ApplyImageSpacePostPass_int_2, 0.0f, 0.0f};

        const int kDepthTexture = 3;
        if (SetTexture(kDepthTexture, DepthView(g_UI_RenderMenus_6ac80_int))) {
            g_BSGraphics_RenderLocalMap_pStateCache |= kRenderTarget;  // the depth buffer is read now, so it may not be bound for writing
            *(unsigned char*)&g_BSGraphics_ExecuteImagespacePass_flag = 1;
        }
        SetAddressMode(kDepthTexture, kClampBoth);
        SetFilterMode(kDepthTexture, 0);
    }
    Float4* const filteringParam = TechniqueConstant(pixelShader, kFilteringParam);
    filteringParam->x = fFilteringWaterDepthThreshold_Display;
    filteringParam->y = fFilteringAlphaThreshold_Display;
    Unmap(&pixelShader.constants[kPerTechnique]);
    SetPixelConstants(kPerTechnique, &pixelShader.constants[kPerTechnique]);

    if (this->currentTechniqueID & effecttech::kTexture) {
        SetFilterMode(0, 3);
    } else if (!(this->currentTechniqueID & effecttech::kSoft)) {
        SetTexture(0, 0);
    }
    return true;
}

// sub_141556c40  name: BSEffectShader::SetupMaterial  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of BSShader; 2 of 2 other sourced functions in this slot have the name)
// Hands an effect material to the shaders: textures, texture coordinates, colours, falloff and soft edges. A membrane (the glow around
// an enchanted actor) has a material of its own kind and only needs its two textures.
// locals: src: GUESS (confidence: high) (named from their use)
void BSEffectShader::SetupMaterial(const BSEffectShaderMaterial* material /* src: GUESS (high) */) {
    SKD_FN(141556c40);
    using namespace renderstate;
    using namespace effectconstants;
    const unsigned int technique = this->currentTechniqueID;
    const unsigned int kWrapBoth = 3, kAnisotropic = 3, kBilinear = 1;  // src: GUESS (medium)
    if (technique & effecttech::kMembrane) {
        const MembraneMaterial* const membrane = (const MembraneMaterial*)material;  // src: GUESS (medium)
        if (!(technique & effecttech::kNormals)) {
            SetTexture(1, ResourceView(membrane->normalTexture));
            SetAddressMode(1, kWrapBoth);
            SetFilterMode(1, kAnisotropic);
        }
        if (technique & effecttech::kAlphaTest) {
            SetTexture(2, ResourceView(membrane->alphaTexture));
            SetAddressMode(2, kWrapBoth);
            SetFilterMode(2, kAnisotropic);
        }
        return;
    }

    VertexShader& vertexShader = CurrentVertexShader();
    PixelShader& pixelShader = CurrentPixelShader();
    Map(&vertexShader.constants[kPerMaterial]);
    if (technique & effecttech::kTexture) {
        if (material->sourceTexture) {
            SetTexture(0, ResourceView(material->sourceTexture));
            SetAddressMode(0, material->effectClampMode);
        }
        const clib::NiPoint2& offset = material->texCoordOffset[g_Main_OnIdle_index];
        const clib::NiPoint2& scale = material->texCoordScale[g_Main_OnIdle_index];
        *MaterialConstant(vertexShader, kTexcoordOffset) = {offset.x, offset.y, scale.x, scale.y};
    }
    if (technique & (effecttech::kGrayscaleToColor | effecttech::kGrayscaleToAlpha)) {
        SetTexture(4, ResourceView(material->greyscaleTexture));
        SetAddressMode(4, kClampBoth);
        SetFilterMode(4, kBilinear);
    }

    Map(&pixelShader.constants[kPerMaterial]);
    const clib::NiColorA& color = material->baseColor;
    if (technique & effecttech::kGrayscaleToColor) {  // the colour picks a place in the palette, so its scale is applied afterwards
        *MaterialConstant(pixelShader, kBaseColor) = {color.red, color.green, color.blue, color.alpha};
        MaterialConstant(pixelShader, kBaseColorScale)->x = material->baseColorScale;
    } else {
        const float scale = material->baseColorScale;
        *MaterialConstant(pixelShader, kBaseColor) = {scale * color.red, scale * color.green, scale * color.blue, color.alpha};
    }
    Float4* const lightingInfluence = MaterialConstant(pixelShader, kLightingInfluence);
    lightingInfluence->x = material->lightingInfluence * (1.0f / 255.0f);
    if (technique & effecttech::kSoft) {
        lightingInfluence->y = tls_effectShaderFarPlane * tls_effectShaderNearPlane / material->softFalloffDepth;
        MaterialConstant(vertexShader, kSoftMaterialVSParams)->x = material->softFalloffDepth;
    }
    if (technique & effecttech::kFalloff) {
        *MaterialConstant(vertexShader, kFalloffData) = {material->falloffStartAngle, material->falloffStopAngle, material->falloffStartOpacity,
                                                         material->falloffStopOpacity};
    }

    Unmap(&vertexShader.constants[kPerMaterial]);
    Unmap(&pixelShader.constants[kPerMaterial]);
    SetVertexConstants(kPerMaterial, &vertexShader.constants[kPerMaterial]);
    SetPixelConstants(kPerMaterial, &pixelShader.constants[kPerMaterial]);
}

// sub_141557090  name: BSEffectShader::SetupGeometry  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of BSShader; 2 of 2 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141557090: BSEffectShader per-geometry setup (VS/PS constant buffers, point lights, bone matrices, blend/depth state cache).
int64_t BSEffectShader::SetupGeometry(char* a2__p) {
    BSRenderPass* renderPass = (BSRenderPass*)a2__p;
    SKD_FN(141557090);
    BSEffectShaderGeometryState* shaderState = (BSEffectShaderGeometryState*)renderPass->shaderProperty;
    BSPixelShaderState* pixelShaderState = (BSPixelShaderState*)g_BSGraphics_SetPixelShader_pBSPixelShaderState;
    BSShaderPassData* passData = (BSShaderPassData*)renderPass;
    BSGeometry* shapeGeometry = renderPass->geometry;
    BSShaderProgramData* programData = (BSShaderProgramData*)BSGraphics_pDefaultContext;
    BSEffectShaderConstantBuffer* vsCB = (BSEffectShaderConstantBuffer*)&programData->perGeometryBuffer;  // src: GUESS (medium) passed as vsCB to sub_141558160
    Vec3 mapped;

    if (vsCB->data) {
        ((void (*)(void*, void*, unsigned int, unsigned int, unsigned int, void*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->Map)(BSGraphics_pContext, vsCB->data, 0, 4, 0, &mapped);  // class: GUESS (confidence: medium) (read, not recorded)
        vsCB->buffer = *(void**)&mapped;
    }

    Struct_141557090* psCB = (Struct_141557090*)&pixelShaderState->perGeometryBuffer;  // src: GUESS (medium) passed as psCB to sub_141558160
    if (psCB->constantBuffer) {
        ((void (*)(void*, void*, unsigned int, unsigned int, unsigned int, void*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->Map)(BSGraphics_pContext, psCB->constantBuffer, 0, 4, 0, &mapped);  // class: GUESS (confidence: medium) (read, not recorded)
        psCB->mappedConstants = *(void**)&mapped;
    }

    NiTransform* worldTransform = (NiTransform*)&(*(unsigned char(*)[48])(&shapeGeometry->world.rotate.entry[0]));
    alignas(16) float inverseWorld[16];
    BSUtilities_GetInverseWorldMatrix(worldTransform, 0, inverseWorld);

    alignas(16) float cameraRelativeMatrix[16];
    alignas(16) float previousRelativeMatrix[16];

    uint32_t techniqueFlags = this->currentTechniqueID;
    if ((techniqueFlags & 8) == 0) {
        if ((techniqueFlags & 0x1000) != 0) {
            alignas(16) NiTransform centeredTransform;
            __m128 firstRows = _mm_loadu_ps(&worldTransform->rot[0][0]);
            __m128 secondRows = _mm_loadu_ps(&worldTransform->rot[1][1]);
            float rotationZ = worldTransform->rot[2][2];
            float sc = worldTransform->scale;
            _mm_storeu_ps(&centeredTransform.rot[0][0], firstRows);
            float py = shapeGeometry->modelBound.center.y;
            float px = shapeGeometry->modelBound.center.x;
            float pz = shapeGeometry->modelBound.center.z;
            centeredTransform.scale = sc;
            _mm_storeu_ps(&centeredTransform.rot[1][1], secondRows);
            centeredTransform.rot[2][2] = rotationZ;

            float r00 = _mm_cvtss_f32(firstRows);
            float r01 = _mm_cvtss_f32(_mm_shuffle_ps(firstRows, firstRows, 0x55));
            float r02 = _mm_cvtss_f32(_mm_shuffle_ps(firstRows, firstRows, 0xaa));
            float r10 = _mm_cvtss_f32(_mm_shuffle_ps(firstRows, firstRows, 0xff));
            float r11 = _mm_cvtss_f32(secondRows);
            float r12 = _mm_cvtss_f32(_mm_shuffle_ps(secondRows, secondRows, 0x55));
            float r20 = _mm_cvtss_f32(_mm_shuffle_ps(secondRows, secondRows, 0xaa));
            float r21 = _mm_cvtss_f32(_mm_shuffle_ps(secondRows, secondRows, 0xff));

            centeredTransform.pos[0] = ((r00 * px + r01 * py) + r02 * pz) * sc + worldTransform->pos[0];
            centeredTransform.pos[1] = ((r10 * px + r11 * py) + r12 * pz) * sc + worldTransform->pos[1];
            centeredTransform.pos[2] = ((r20 * px + r21 * py) + rotationZ * pz) * sc + worldTransform->pos[2];

            NiTransform_ToCameraRelativeMatrix(cameraRelativeMatrix, &centeredTransform);
            *(__m128*)&previousRelativeMatrix[0] = *(__m128*)&cameraRelativeMatrix[0];
            *(__m128*)&previousRelativeMatrix[4] = *(__m128*)&cameraRelativeMatrix[4];
            *(__m128*)&previousRelativeMatrix[8] = *(__m128*)&cameraRelativeMatrix[8];
            *(__m128*)&previousRelativeMatrix[12] = *(__m128*)&cameraRelativeMatrix[12];
            BSUtilities_GetInverseWorldMatrix(&centeredTransform, 0, inverseWorld);
        } else {
            NiTransform_ToCameraRelativeMatrix(cameraRelativeMatrix, worldTransform);
            float savedCameraX = g_BSGraphics_UpdateCameraState_float;
            float savedCameraY = g_BSGraphics_UpdateCameraState_float_2;
            float savedCameraZ = g_BSGraphics_UpdateCameraState_float_3;
            g_BSGraphics_UpdateCameraState_float = g_BSGraphics_State_UpdateCameraState_float;
            g_BSGraphics_UpdateCameraState_float_2 = g_BSGraphics_State_UpdateCameraState_float_2;
            g_BSGraphics_UpdateCameraState_float_3 = g_BSGraphics_State_UpdateCameraState_float_3;
            NiTransform_ToCameraRelativeMatrix(previousRelativeMatrix, &(*(unsigned char(*)[96])(&shapeGeometry->previousWorld.rotate.entry[0])));
            g_BSGraphics_UpdateCameraState_float = savedCameraX;
            g_BSGraphics_UpdateCameraState_float_2 = savedCameraY;
            g_BSGraphics_UpdateCameraState_float_3 = savedCameraZ;
        }
        D3DXMatrixTranspose_a9c78(&((unsigned int*)vsCB->buffer)[programData->constantOffsets[constants::kWorld]], cameraRelativeMatrix);
        D3DXMatrixTranspose_a9c78(&((unsigned int*)vsCB->buffer)[programData->constantOffsets[constants::kPreviousWorld]], previousRelativeMatrix);
        techniqueFlags = this->currentTechniqueID;
    }

    bool isLocalMap = (uint8_t)(passData->renderMode - 2) <= 1u;
    if ((techniqueFlags & 0x8000) != 0) {
        this->SetupGeometryMembrane((uint64_t)shaderState, cameraRelativeMatrix, previousRelativeMatrix, inverseWorld, (uint64_t)shapeGeometry->alphaProperty, (uint64_t)vsCB, (uint64_t)psCB, isLocalMap);
    } else {
        float colorBlue = 1.0f;
        if ((techniqueFlags & 0x10000) != 0 && passData->numLights != 0) {
            float* psBuf = (float*)psCB->mappedConstants;
            size_t dIdx = pixelShaderState->constantOffsets[constants::kDLightColor];
            Struct_141549550* dLight = (Struct_141549550*)((Struct_141557090_unk38*)(*(char**)passData->lights))->light;
            float dScale = ImageSpaceManager_pInstance->data.baseData.hdr.sunlightScale * dLight->unk134;
            psBuf[dIdx + 0] = dScale * dLight->unk14C;
            psBuf[dIdx + 1] = dScale * dLight->unk150;
            psBuf[dIdx + 2] = dScale * dLight->unk154;

            float* pBase = (float*)psCB->mappedConstants;
            float* pColR = pBase + pixelShaderState->constantOffsets[constants::kPLightColorR];
            float* pColG = pBase + pixelShaderState->constantOffsets[constants::kPLightColorG];
            float* pColB = pBase + pixelShaderState->constantOffsets[constants::kPLightColorB];
            float* pPosX = pBase + pixelShaderState->constantOffsets[constants::kPLightPositionX];
            float* pPosY = pBase + pixelShaderState->constantOffsets[constants::kPLightPositionY];
            float* pPosZ = pBase + pixelShaderState->constantOffsets[constants::kPLightPositionZ];
            size_t radOff = pixelShaderState->constantOffsets[constants::kPLightingRadiusInverseSquared];
            float* pRad = pBase + radOff;

            uint8_t rawCount = passData->numLights;
            uint32_t clamped = (rawCount <= 5u) ? rawCount : 5u;
            uint32_t idx = 0;
            uint32_t numPt = clamped - 1;
            if (numPt != 0) {
                for (uint32_t i = 0; i < numPt; ++i) {
                    Struct_141557090_entry1* entry1 = (Struct_141557090_entry1*)BSRenderPass_QLights(passData)[i + 1];
                    Struct_141557090_lgt* lgt = entry1->lgt;
                    Struct_141557090_entry2* entry2 = (Struct_141557090_entry2*)BSRenderPass_QLights(passData)[i + 1];
                    float fade = entry2->fade * lgt->dimmer;
                    pColR[i] = fade * lgt->colorRed;
                    pColG[i] = fade * lgt->colorGreen;
                    pColB[i] = fade * lgt->colorBlue;

                    Vec3 lpos = *(Vec3*)&lgt->position;
                    float radius;
                    if ((*(char*)&this->currentTechniqueID & 8) != 0) {
                        lpos.x -= g_BSGraphics_UpdateCameraState_float;
                        lpos.y -= g_BSGraphics_UpdateCameraState_float_2;
                        lpos.z -= g_BSGraphics_UpdateCameraState_float_3;
                        const float* eye = (g_BSShaderManager_SetRenderMode_int == 0x16 || g_BSShaderManager_SetRenderMode_int == 0x11)
                                               ? (const float*)&g_pMainShadowSceneNode->lightingOffset
                                               : NiPoint3_ZERO;
                        lpos.x += eye[0];
                        lpos.y += eye[1];
                        lpos.z += eye[2];
                        radius = lgt->radius;
                    } else {
                        const float* eye = (g_BSShaderManager_SetRenderMode_int == 0x16 || g_BSShaderManager_SetRenderMode_int == 0x11)
                                               ? (const float*)&g_pMainShadowSceneNode->lightingOffset
                                               : NiPoint3_ZERO;
                        lpos.x += eye[0];
                        lpos.y += eye[1];
                        lpos.z += eye[2];
                        mapped = lpos;
                        D3DXVec3TransformCoord_a9ca2(&lpos, &mapped, inverseWorld);
                        radius = lgt->radius / shapeGeometry->world.scale;
                    }
                    pBase[radOff + i] = radius;
                    pPosX[i] = lpos.x;
                    pPosY[i] = lpos.y;
                    pPosZ[i] = lpos.z;
                    float r = pBase[radOff + i];
                    pBase[radOff + i] = 1.0f / (r * r);
                }
                idx = numPt;
            }
            for (; idx < 4; ++idx) {
                pColR[idx] = 0.0f;
                pColG[idx] = 0.0f;
                pColB[idx] = 0.0f;
                pPosX[idx] = 0.0f;
                pPosY[idx] = 0.0f;
                pPosZ[idx] = 0.0f;
                pRad[idx] = 0.0f;
            }
        }

        if ((int8_t)*(char*)&this->currentTechniqueID < 0) {
            Struct_141557090_skinInst* skinInst = (Struct_141557090_skinInst*)(((Struct_141557090_v137_2*)shapeGeometry)->skinInstance);
            uint32_t boneCount = skinInst->boneCount;
            char* boneBuf = nullptr;
            long long* lockHandle = sub_1410104f0(BSGraphics_gRenderer, (void*)0x80, (long long*)&boneBuf, 0xB);
            crt_memcpy_s_0c240(boneBuf, 0x10ULL * boneCount, skinInst->boneMatrices, 0x10ULL * boneCount);
            if (boneCount < 0x80) {
                crt_memset((char*)&((Struct_141557090_boneBuf_el*)boneBuf)[boneCount], 0, 0x10ULL * (0x80 - boneCount));
            }
            if (*lockHandle) {
                ((void (*)(void*, long long, unsigned int))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->Unmap)(BSGraphics_pContext, *lockHandle, 0);  // class: GUESS (confidence: medium) (read, not recorded)
            }
            ((void (*)(void*, unsigned int, unsigned int, long long*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->VSSetConstantBuffers)(BSGraphics_pContext, 0xB, 1, lockHandle);  // class: GUESS (confidence: medium) (read, not recorded)
        }

        float* colorTriple = (float*)shaderState->color;
        size_t constantOffset = pixelShaderState->constantOffsets[constants::kPropertyColor];
        float* constantBuffer = (float*)psCB->mappedConstants;
        if (colorTriple) {
            constantBuffer[constantOffset + 0] = colorTriple[0];
            constantBuffer[constantOffset + 1] = colorTriple[1];
            colorBlue = colorTriple[2];
        } else {
            constantBuffer[constantOffset + 0] = 1.0f;
            constantBuffer[constantOffset + 1] = 1.0f;
        }
        constantBuffer[constantOffset + 2] = colorBlue;
        ((unsigned*)constantBuffer)[constantOffset + 3] = shaderState->alpha;

        uint32_t techniqueBits = this->currentTechniqueID;
        if ((techniqueBits & 0x4000) != 0) {
            size_t perGeometryOffset = pixelShaderState->constantOffsets[constants::kAlphaTestRef];
            float* perGeometryFloats = (float*)pixelShaderState->perGeometryData;
            NiAlphaProperty* prop = (NiAlphaProperty*)BSRenderPass_GetAlphaProperty((char*)passData);
            perGeometryFloats[perGeometryOffset + 0] = (float)prop->alphaThreshold * (1.0f / 255.0f);
            perGeometryFloats[perGeometryOffset + 1] = g_BSEffectShader_float;
            perGeometryFloats[perGeometryOffset + 2] = g_BSEffectShader_float_2;
            techniqueBits = this->currentTechniqueID;
        }

        if ((techniqueBits & 0x20000) != 0) {
            D3DXMatrixTranspose_a9c78(&((unsigned int*)programData->perGeometryData)[programData->constantOffsets[constants::kMatProj]], &(*(unsigned char(*)[1])((Struct_141557090_v137_2*)shapeGeometry)->projectionMatrix));
            Struct_141557090_tex* tex = (Struct_141557090_tex*)*(char**)&g_BSGraphics_State->rendererTexture;
            void* srv = tex ? tex->resourceView : nullptr;
            if (((void*)g_BSGraphics_Renderer_Init_07b70_ptr_3) != srv) {
                (g_BSGraphics_Renderer_Init_07b70_index) |= 4u;
                (*(void**)&g_BSGraphics_Renderer_Init_07b70_ptr_3) = srv;
            }
            uint32_t rendererState = g_BSGraphics_Renderer_Init_07b70_int;
            if ((g_BSGraphics_Renderer_Init_07b70_int_7) != 3) {
                rendererState |= 4u;
                g_BSGraphics_Renderer_Init_07b70_int_7 = 3;
                g_BSGraphics_Renderer_Init_07b70_int = rendererState;
            }
            if ((g_BSGraphics_Renderer_Init_07b70_int_22) != 3) {
                rendererState |= 4u;
                g_BSGraphics_Renderer_Init_07b70_int_22 = 3;
                g_BSGraphics_Renderer_Init_07b70_int = rendererState;
            }
        }

        if ((int8_t)(unsigned char)passData->fadeMode < 0) {
            constantBuffer[constantOffset + 3] = ((Struct_141557090_unk60*)shaderState->fadeNode)->currentFade * constantBuffer[constantOffset + 3];
        }
    }

    uint32_t stateCache;
    if (isLocalMap) {
        if ((this->currentTechniqueID & 0x4000000) == 0 && g_BSGraphics_RenderLocalMap_int != 0xB) {
            stateCache = (g_BSGraphics_RenderLocalMap_pStateCache) | 0x80u;
            g_BSGraphics_RenderLocalMap_int = 0xB;
            g_BSGraphics_RenderLocalMap_pStateCache = stateCache;
        } else {
            stateCache = (g_BSGraphics_RenderLocalMap_pStateCache);
        }
    } else {
        uint64_t shaderFlagBits = shaderState->shaderFlags;
        if ((shaderFlagBits & 0x100000000ULL) != 0 || (shaderFlagBits & 0x80000000ULL) == 0) {
            stateCache = (g_BSGraphics_RenderLocalMap_pStateCache);
        } else {
            uint32_t localMapMode = g_BSEffectShader_SetupGeometry_flag ? 3u : 1u;
            stateCache = (g_BSGraphics_RenderLocalMap_pStateCache);
            if (g_BSGraphics_RenderLocalMap_index != localMapMode) {
                g_BSGraphics_RenderLocalMap_index = localMapMode;
                if (g_BSWaterShader_SetupGeometry_int == localMapMode)
                    stateCache &= ~4u;
                else
                    stateCache |= 4u;
                g_BSGraphics_RenderLocalMap_pStateCache = stateCache;
            }
        }
        if ((*(uint32_t*)&shaderState->shaderFlags & 0x80000000u) == 0 && g_BSGraphics_RenderLocalMap_index != 0) {
            g_BSGraphics_RenderLocalMap_index = 0;
            if (g_BSWaterShader_SetupGeometry_int != 0)
                stateCache |= 4u;
            else
                stateCache &= ~4u;
            g_BSGraphics_RenderLocalMap_pStateCache = stateCache;
        }
        uint64_t reloadedShaderFlags = shaderState->shaderFlags;
        if ((reloadedShaderFlags & 0x100000000ULL) != 0 && (reloadedShaderFlags & 0x80000000ULL) != 0) {
            if (BSRenderPass_GetAlphaProperty((char*)passData) && (*(uint8_t*)&((NiAlphaProperty*)BSRenderPass_GetAlphaProperty((char*)passData))->alphaFlags & 1) != 0) {
                stateCache = (g_BSGraphics_RenderLocalMap_pStateCache);
                if (g_BSGraphics_RenderLocalMap_index != 3) {
                    g_BSGraphics_RenderLocalMap_index = 3;
                    if (g_BSWaterShader_SetupGeometry_int == 3)
                        stateCache &= ~4u;
                    else
                        stateCache |= 4u;
                    g_BSGraphics_RenderLocalMap_pStateCache = stateCache;
                }
            } else {
                stateCache = (g_BSGraphics_RenderLocalMap_pStateCache);
            }
        }
    }

    if ((shaderState->shaderFlags & 0x1000000000000ULL) != 0) {
        if (!isLocalMap && g_BSGraphics_RenderLocalMap_index != 3) {
            g_BSGraphics_RenderLocalMap_index = 3;
            if (g_BSWaterShader_SetupGeometry_int == 3)
                stateCache &= ~4u;
            else
                stateCache |= 4u;
            g_BSGraphics_RenderLocalMap_pStateCache = stateCache;
        }
        if (g_Main_DrawWorldStandard_index != 1) {
            stateCache |= 0x10u;
            g_Main_DrawWorldStandard_index = 1;
            g_BSGraphics_RenderLocalMap_pStateCache = stateCache;
        }
    }

    if ((shaderState->shaderFlags & 0x200000000000ULL) != 0) {
        if (!isLocalMap && g_BSGraphics_Renderer_Init_07b70_index_2 != 2) {
            g_BSGraphics_Renderer_Init_07b70_index_2 = 2;
            g_BSGraphics_RenderLocalMap_pStateCache = stateCache | 0x40u;
        }
        Struct_14154c600* passOwner = passData->owner;
        NiAlphaProperty* alphaProp = (NiAlphaProperty*)BSRenderPass_GetAlphaProperty((char*)passData);
        BSShader_ApplyAlphaPropertyState(this, alphaProp, passOwner, true);
    }

    if (vsCB->data) {
        ((void (*)(void*, void*, unsigned int))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->Unmap)(BSGraphics_pContext, vsCB->data, 0);  // class: GUESS (confidence: medium) (read, not recorded)
    }
    if (psCB->constantBuffer) {
        ((void (*)(void*, void*, unsigned int))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->Unmap)(BSGraphics_pContext, psCB->constantBuffer, 0);  // class: GUESS (confidence: medium) (read, not recorded)
    }
    ((void (*)(void*, unsigned int, unsigned int, void**))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->VSSetConstantBuffers)(BSGraphics_pContext, 2, 1, (void**)vsCB);  // class: GUESS (confidence: medium) (read, not recorded)
    return ((long long (*)(void*, unsigned int, unsigned int, void**))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->PSSetConstantBuffers)(BSGraphics_pContext, 2, 1, (void**)psCB);  // class: GUESS (confidence: medium) (read, not recorded)
}

// sub_141557f50  name: BSEffectShader::RestoreGeometry  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of BSShader; 2 of 2 other functions with a known name in this slot have it)
// sub_141557f50: updates the cached state flags in DAT_1420cfc00 from a1/a2 (no EH frame; returns a2->[8]).
void* BSEffectShader::RestoreGeometry(void* stateRef__p /* src: GUESS (low) */, unsigned char stateBits /* src: GUESS (low) */) {
    BSRenderPass* stateRef = (BSRenderPass*)stateRef__p;
    SKD_FN(141557f50);
    BSShaderProperty* stateData = stateRef->shaderProperty;  // src: GUESS (low)
    int prevMode = (g_BSWaterShader_SetupGeometry_int);  // src: GUESS (medium) previous mode value cached in (*(int*)&DAT_1420cfc8c)
    int flags;  // src: GUESS (medium) working copy of DAT_1420cfc00
    int curMode;  // src: GUESS (medium) current mode, compared against 3/4
    int pendingFlag;  // src: GUESS (low)
    unsigned char wasKind1;  // src: GUESS (low)
    unsigned char kindOffset = stateRef->accumulationHint - 2;  // src: GUESS (low)
    if (kindOffset <= 1) {
        wasKind1 = 1;
        if ((this->currentTechniqueID & 0x4000000u) != 0 || (g_BSGraphics_RenderLocalMap_int) == 1) {
            flags = g_BSGraphics_RenderLocalMap_pStateCache;
        } else {
            flags = g_BSGraphics_RenderLocalMap_pStateCache | 0x80;
            g_BSGraphics_RenderLocalMap_int = 1;
            g_BSGraphics_RenderLocalMap_pStateCache = flags;
        }
        curMode = (g_BSGraphics_RenderLocalMap_index);
    } else {
        curMode = (g_BSGraphics_RenderLocalMap_index);
        wasKind1 = 0;
        flags = g_BSGraphics_RenderLocalMap_pStateCache;
        if ((stateData->flags & 0x100000000ULL) == 0 && curMode != 3) {
            curMode = 3;
            g_BSGraphics_RenderLocalMap_index = 3;
            if (prevMode == 3)
                flags &= ~4;
            else
                flags |= 4;
            g_BSGraphics_RenderLocalMap_pStateCache = flags;
        }
        {
            uint64_t m = *(uint32_t*)&stateData->flags;  // src: GUESS (low) state word at +0x38, low dword
            if ((m & 0x80000000ULL) == 0 && curMode != 3) {
                curMode = 3;
                g_BSGraphics_RenderLocalMap_index = 3;
                if (prevMode == 3)
                    flags &= ~4;
                else
                    flags |= 4;
                g_BSGraphics_RenderLocalMap_pStateCache = flags;
            }
        }
        if ((stateBits & 0x84) == 0 && curMode != 4) {
            curMode = 4;
            g_BSGraphics_RenderLocalMap_index = 4;
            if (prevMode == 4)
                flags &= ~4;
            else
                flags |= 4;
            g_BSGraphics_RenderLocalMap_pStateCache = flags;
        }
    }
    if ((stateData->flags & 0x1000000000000ULL) != 0 && (g_Main_DrawWorldStandard_index) != 0) {
        flags |= 0x10;
        g_Main_DrawWorldStandard_index = 0;
        g_BSGraphics_RenderLocalMap_pStateCache = flags;
    }
    if ((this->currentTechniqueID & 0x8000u) != 0) {
        if (!wasKind1) {
            if ((g_BSGraphics_Renderer_Init_07b70_index_2) != 0) {
                flags |= 0x40;
                g_BSGraphics_Renderer_Init_07b70_index_2 = 0;
                g_BSGraphics_RenderLocalMap_pStateCache = flags;
            }
            if (curMode != 3) {
                g_BSGraphics_RenderLocalMap_index = 3;
                if (prevMode == 3)
                    flags &= ~4;
                else
                    flags |= 4;
                g_BSGraphics_RenderLocalMap_pStateCache = flags;
            }
        }
        pendingFlag = g_BSGraphics_Renderer_Init_07b70_index_3;
        if (pendingFlag) {
            pendingFlag = 0;
            flags |= 0x80;
            g_BSGraphics_Renderer_Init_07b70_index_3 = 0;
            g_BSGraphics_RenderLocalMap_pStateCache = flags;
        }
    } else {
        pendingFlag = g_BSGraphics_Renderer_Init_07b70_index_3;
    }
    stateData = stateRef->shaderProperty;
    if ((stateData->flags & 0x200000000000ULL) != 0) {
        if (!wasKind1 && (g_BSGraphics_Renderer_Init_07b70_index_2) != 0) {
            flags |= 0x40;
            g_BSGraphics_Renderer_Init_07b70_index_2 = 0;
            g_BSGraphics_RenderLocalMap_pStateCache = flags;
        }
        if (pendingFlag) {
            flags |= 0x80;
            g_BSGraphics_Renderer_Init_07b70_index_3 = 0;
            g_BSGraphics_RenderLocalMap_pStateCache = flags;
        }
    }
    return stateRef->shaderProperty;
}

// sub_141558850  name: BSEffectShader::`scalar deleting destructor'  // src: FO4_PDB (BSEffectShader::`scalar deleting destructor', vtinherit sim 0.76)
// sub_141558850: BSEffectShader-style ctor (3 vptrs, clear global); if (flags&1) free via sub_1415a743c(this,0x98)
BSEffectShader* BSEffectShader::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(141558850);
    // three vtables: primary at 0x00, then the two interface vptrs at 0x10 and 0x18
    (*(void**)this) = BSEffectShader_vftable;
    (*(void**)&static_cast<NiBoneMatrixSetterI&>(*this)) = BSEffectShader_vftable_NiBoneMatrixSetterI;
    this->__vftable_BSReloadShaderI_ = BSEffectShader_vftable_BSReloadShaderI;
    BSEffectShader_pInstance = 0;
    this->BSShader::Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x98);
    return this;
}

// sub_141558590  name: BSEffectShader::GetTechniqueName  // src: LE_MAP (?GetTechniqueName@BSEffectShader@@SAXIPADI@Z, matched by unique string "BSEffect")
// sub_141558590: formats BSEffect shader technique flag string
// static
void BSEffectShader::GetTechniqueName_141558590(unsigned int flags /* src: GUESS (high) */, char* buf /* src: GUESS (high) */, unsigned int bufSize /* src: GUESS (high) */) {
    SKD_FN(141558590);
    size_t size = bufSize;  // src: GUESS (high) buffer capacity for strcat_s
    // Builds the technique name by appending one token per set flag bit.
    strcpy_s(buf, size, "BSEffect");
    if (flags & 0x1)
        strcat_s(buf, size, "Vc");
    if (flags & 0x80)
        strcat_s(buf, size, "I");
    if (flags & 0x40)
        strcat_s(buf, size, "Tex");
    if (flags & 0x8)
        strcat_s(buf, size, "Sk");
    if (flags & 0x10)
        strcat_s(buf, size, "N");
    if (flags & 0x20)
        strcat_s(buf, size, "BT");
    if (flags & 0x100)
        strcat_s(buf, size, "Fo");
    if (flags & 0x400)
        strcat_s(buf, size, "Ab");
    if (flags & 0x800)
        strcat_s(buf, size, "Mb");
    if (flags & 0x1000)
        strcat_s(buf, size, "Ptcl");
    if (flags & 0x2000)
        strcat_s(buf, size, "Sptcl");
    if (flags & 0x4000)
        strcat_s(buf, size, "Blood");
    if (flags & 0x8000)
        strcat_s(buf, size, "Mem");
    if (flags & 0x10000)
        strcat_s(buf, size, "Lit");
    if (flags & 0x20000)
        strcat_s(buf, size, "Projuv");
    if (flags & 0x40000)
        strcat_s(buf, size, "Soft");
    if ((flags & 0x180000) == 0x180000)
        strcat_s(buf, size, "Grayca");
    else if (flags & 0x80000)
        strcat_s(buf, size, "Grayc");
    else if (flags & 0x100000)
        strcat_s(buf, size, "Graya");
    if (flags & 0x200000)
        strcat_s(buf, size, "Notexa");
    if (flags & 0x400000)
        strcat_s(buf, size, "Mbdecal");
    if (flags & 0x800000)
        strcat_s(buf, size, "At");
    if (flags & 0x1000000)
        strcat_s(buf, size, "Sky");
    if (flags & 0x4000000)
        strcat_s(buf, size, "Opaque");
}
