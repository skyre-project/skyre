// BSDistantTreeShader: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSDistantTreeShader.h
#include "d3d11_slots.h"
#include "bs_shader_program.h"
#include "types/NiDirectionalLight.h"
#include "types/BSLight.h"
#include "types/BSFogProperty.h"
#include "types/NiLight.h"
#include "types/Struct_141559470.h"
#include "types/Struct_141541f40.h"
#include "types/Struct_141558fd0.h"
#include "types/BSPixelShaderState.h"
#include "bs_shader_constants.h"
#include "types/BSShaderProgramData.h"
#include "types/BSShader.h"
#include "types/BSDistantTreeShader.h"
#include <windows.h>
#include "types/NiSourceTexture.h"
#include "types/ShadowSceneNode.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace constants = renderstate::distanttreeconstants;

namespace {
// Struct_141559470_geom: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141559470_geom {
    unsigned char _pad_0[0x7C];
    float worldTransform;  // 7C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141559470_geom) == 0x80, "Struct_141559470_geom layout");
}

// Opaque_141522870_res1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141522870_res1;

namespace {
// Struct_141558fd0_psBufSlot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141558fd0_psBufSlot {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_141558fd0_psBufSlot) == 0x10, "Struct_141558fd0_psBufSlot layout");
}

extern "C" char str_141b48f10[];
extern "C" char DAT_141b48e98[];
extern "C" char DAT_141b48ef0[];
extern "C" char DAT_141b48f08[];
extern "C" BSDistantTreeShader* DAT_143486710;
extern "C" unsigned int CopyFloat4(char* a, char* b);  // 1410193a0
extern "C" char* BSShaderManager_GetFogProperty(char* a);  // 1414ec040
extern "C" unsigned int ReturnArgument_8dd00(unsigned int a);  // 14158dd00
extern "C" unsigned int ReturnArgument_8dd10(unsigned int a);  // 14158dd10
extern "C" float DAT_141b5bdb0;
extern "C" float DAT_141b5be28;
extern "C" char DAT_1420ceee0[];
extern "C" char* DAT_1420cff48;
extern "C" char* DAT_1420cff50;
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" float DAT_1420d694c;
extern "C" unsigned char DAT_1420d6970;
extern "C" unsigned char DAT_143336405;
extern "C" char* DAT_143486718;
extern "C" void NiTransform_ToCameraRelativeMatrix(void* out, float* m);  // 1415170c0
extern "C" void D3DXMatrixMultiplyTranspose(void* out, void* a, void* b);  // 1415a9c9c
extern "C" void D3DXMatrixTranspose_a9c78(void* out, void* a);  // 1415a9c78
extern "C" char DAT_1420d0030[];
extern "C" float DAT_1420cff5c;
extern "C" float DAT_1420cff60;
extern "C" float DAT_1420cff64;
extern "C" float DAT_1420cff68;
extern "C" float DAT_1420cff6c;
extern "C" float DAT_1420cff70;
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_141558ed0  name: BSDistantTreeShader::BSDistantTreeShader  // src: FO4_PDB (BSDistantTreeShader::BSDistantTreeShader, string sim 0.91)
// BSDistantTreeShader ctor: base init("DistantTree"), set vtables and type field 9, publish singleton.
BSDistantTreeShader* BSDistantTreeShader::Construct() {
    SKD_FN(141558ed0);
    this->BSShader::Construct(str_DistantTree);
    this->shaderType = 9;
    (*(void**)this) = BSDistantTreeShader_vftable;
    (*(void**)&static_cast<NiBoneMatrixSetterI&>(*this)) = BSDistantTreeShader_vftable_NiBoneMatrixSetterI;
    this->__vftable_BSReloadShaderI_ = BSDistantTreeShader_vftable_BSReloadShaderI;
    // publish this instance as the global singleton
    BSDistantTreeShader_pInstance = this;
    return this;
}

// sub_141558f30  name: BSDistantTreeShader::~BSDistantTreeShader  // src: LE_MAP (??1BSDistantTreeShader@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_141558f30: BSDistantTreeShader-style ctor; sets 3 vtable slots, zeroes global, calls base init, tail-calls sub_141578a30.
long long BSDistantTreeShader::Destruct() {
    SKD_FN(141558f30);
    try {
        // vtable pointers for the primary, NiBoneMatrixSetterI and BSReloadShaderI bases
        (*(void**)this) = BSDistantTreeShader_vftable;
        (*(void**)&static_cast<NiBoneMatrixSetterI&>(*this)) = BSDistantTreeShader_vftable_NiBoneMatrixSetterI;
        this->__vftable_BSReloadShaderI_ = BSDistantTreeShader_vftable_BSReloadShaderI;
        BSDistantTreeShader_pInstance = nullptr;
        this->DeleteShaders();
        return ((long long)this->BSShader::Destruct());
    } catch (...) {
        throw;
    }
}

namespace distant_trees {

using renderstate::Float4;

// Numbers of the constants; src: COMMUNITY (Community Shaders, GPL-3.0: DistantTree.hlsl), kDiffuseDir: GUESS (high)
enum VertexConstant { kWorldViewProj = 1,
                      kWorld = 2,
                      kPreviousWorld = 3,
                      kFogParam = 4,
                      kFogNearColor = 5,
                      kFogFarColor = 6,
                      kDiffuseDir = 7 };
enum PixelConstant { kDiffuseColor = 0,
                     kAmbientColor = 1 };

template <class Shader>
__forceinline void SetConstant(const Shader& shader, int constant, const Float4& value) {
    CopyFloat4((char*)renderstate::TechniqueConstant(shader, constant), (char*)&value);
}

__forceinline Float4 WithW(const clib::NiColor& color, float w) { return {color.red, color.green, color.blue, w}; }

__forceinline void SetFog(const renderstate::VertexShader& shader, const BSFogProperty& fog) {
    if (fog.farDistance == 0.0f && fog.nearDistance == 0.0f) {  // none
        const float kNeverReached = 500000.0f;
        const Float4& black = *(const Float4*)g_BSShaderAccumulator_SelectActiveLights_vector;
        SetConstant(shader, kFogParam, {kNeverReached, 0.0f, fog.power, 0.0f});
        SetConstant(shader, kFogNearColor, black);
        SetConstant(shader, kFogFarColor, black);
        return;
    }
    const float perUnit = 1.0f / (fog.farDistance - fog.nearDistance);
    SetConstant(shader, kFogParam, {perUnit * fog.nearDistance, perUnit, fog.power, fog.clamp});
    SetConstant(shader, kFogNearColor, WithW(fog.nearColor, g_SetFramebufferRange_Execute_float));
    SetConstant(shader, kFogFarColor, WithW(fog.farColor, 1.0f));
}

__forceinline void SetSunlight(const renderstate::VertexShader& vertexShader, const renderstate::PixelShader& pixelShader, const NiDirectionalLight& sun) {
    const float kAlmostZero = 0.000001f;
    const clib::NiPoint3 direction = sun.worldDir;
    const float length = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss((direction.y * direction.y + direction.x * direction.x) + direction.z * direction.z)));
    clib::NiPoint3 unit = {0.0f, 0.0f, 0.0f};
    if (!(length <= kAlmostZero)) {
        const float scale = 1.0f / length;
        unit = {scale * direction.x, scale * direction.y, scale * direction.z};
    }
    SetConstant(pixelShader, kAmbientColor, WithW(sun.ambient, g_SetFramebufferRange_Execute_float));
    SetConstant(pixelShader, kDiffuseColor, WithW(sun.diffuse, 1.0f));
    SetConstant(vertexShader, kDiffuseDir, {-unit.x, -unit.y, -unit.z, 1.0f});  // to the sun
}

}  // namespace distant_trees

// sub_141558fd0  name: BSDistantTreeShader::SetupTechnique  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of BSShader; 3 of 3 other sourced functions in this slot have the name)
// Selects the shaders for the trees far away (pictures on flat pieces), and sets what is the same for all of them: the fog, the sunlight and the picture.
// locals: src: GUESS (confidence: high) (named from their use)
unsigned int BSDistantTreeShader::SetupTechnique(int techniqueID) {
    SKD_FN(141558fd0);
    using namespace distant_trees;
    enum { kBlock = 0x5C00002E,
           kDepthOnly = 0x5C00002F };  // src: COMMUNITY (DistantTree.hlsl; the numbers: GUESS)
    enum : unsigned int { kRenderDepth = 1 << 0,
                          kAlphaTest = 1 << 16 };
    unsigned int flags = techniqueID == kDepthOnly ? kRenderDepth : 0;
    if (g_ToggleEarlyZ_Execute_flag) flags |= kAlphaTest;
    const unsigned int vertexShaderID = ReturnArgument_8dd00(flags);
    const unsigned int pixelShaderID = ReturnArgument_8dd10(flags);
    if (!this->FindShaderPair(vertexShaderID, pixelShaderID, 0)) return false;

    const BSFogProperty* const fog = (const BSFogProperty*)BSShaderManager_GetFogProperty((char*)(uintptr_t)g_TESWaterSystem_UpdateWaterSystem_flag);
    renderstate::VertexShader& vertexShader = renderstate::CurrentVertexShader();
    renderstate::PixelShader& pixelShader = renderstate::CurrentPixelShader();
    renderstate::ConstantGroup* const vertexConstants = &vertexShader.constants[renderstate::kPerTechnique];
    renderstate::ConstantGroup* const pixelConstants = &pixelShader.constants[renderstate::kPerTechnique];
    renderstate::Map(vertexConstants);
    renderstate::Map(pixelConstants);
    if (fog) SetFog(vertexShader, *fog);
    if (const NiDirectionalLight* const sun = (const NiDirectionalLight*)g_pMainShadowSceneNode->sunLight->light) SetSunlight(vertexShader, pixelShader, *sun);
    if (const NiSourceTexture* const picture = (const NiSourceTexture*)g_pNiAlphaProp) {
        renderstate::SetTexture(0, renderstate::ResourceView(picture));
        renderstate::SetAddressMode(0, renderstate::kClampBoth);
    }
    renderstate::Unmap(vertexConstants);
    renderstate::Unmap(pixelConstants);
    renderstate::SetVertexConstants(renderstate::kPerTechnique, vertexConstants);
    renderstate::SetPixelConstants(renderstate::kPerTechnique, pixelConstants);
    return true;
}

// sub_141559470  name: BSDistantTreeShader::SetupGeometry  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of BSShader; 2 of 2 other sourced functions in this slot have the name)
// sub_141559470: builds transposed matrices into the cached buffer, swaps 3 float globals around a transpose, restores them, then vtable calls.
// body: MUDCRAB (unmapped/support/BSDistantTreeShader_1559470.cpp)
long long BSDistantTreeShader::SetupGeometry(Struct_141559470* treeData /* src: GUESS (low) tree instance record passed by caller */) {
    SKD_FN(141559470);
    Struct_141559470_geom* geom = (Struct_141559470_geom*)treeData->unk10;  // src: GUESS (low) pointer read from treeData+0x10
    char matA[64];  // src: GUESS (medium) first transposed matrix
    char matB[64];  // src: GUESS (medium) second transposed matrix
    // Map's out is a 16-byte D3D11_MAPPED_SUBRESOURCE {pData, RowPitch, DepthPitch}: as an 8-byte local the two pitches
    // overwrote the next stack slot (Riverwood crash: rbp = 0x0040000000400000 in sub_141560340)
    struct {
        long long pData;
        unsigned rowPitch, depthPitch;
    } mapped;  // src: GUESS (high) D3D11_MAPPED_SUBRESOURCE layout
    NiTransform_ToCameraRelativeMatrix(matA, &geom->worldTransform);
    BSShaderProgramData* globals = (BSShaderProgramData*)BSGraphics_pDefaultContext;  // src: GUESS (low) global state block
    // the cache slot inside globals, kept as a reference: unk00 is the buffer, unk08 the mapped data
    Struct_141558fd0_psBufSlot& cache = *(Struct_141558fd0_psBufSlot*)&globals->perGeometryBuffer;  // src: GUESS (medium) cache slot inside globals
    if (cache.unk00) {
        void* ctx = BSGraphics_pContext;  // src: GUESS (low) interface object for Map call
        ((void (*)(void*, void*, unsigned int, unsigned int, int, void*))(*(ID3D11DeviceContext_vtbl**)ctx)->Map)(ctx, cache.unk00, 0, 4, 0, &mapped);
        *(long long*)&cache.unk08 = mapped.pData;
    }
    D3DXMatrixMultiplyTranspose(&((unsigned int*)cache.unk08)[globals->constantOffsets[constants::kWorldViewProj]], matA, g_BSGraphics_UpdatePerFrameConstants_vector_4);
    D3DXMatrixTranspose_a9c78(&((unsigned int*)cache.unk08)[globals->constantOffsets[constants::kWorld]], matA);
    float savedX = g_BSGraphics_UpdateCameraState_float;  // src: GUESS (medium) saved global, restored after transpose
    float savedY = g_BSGraphics_UpdateCameraState_float_2;  // src: GUESS (medium) saved global, restored after transpose
    float savedZ = g_BSGraphics_UpdateCameraState_float_3;  // src: GUESS (medium) saved global, restored after transpose
    g_BSGraphics_UpdateCameraState_float = g_BSGraphics_State_UpdateCameraState_float;
    g_BSGraphics_UpdateCameraState_float_3 = g_BSGraphics_State_UpdateCameraState_float_3;
    g_BSGraphics_UpdateCameraState_float_2 = g_BSGraphics_State_UpdateCameraState_float_2;
    char* rowDst = (char*)&((unsigned int*)cache.unk08)[globals->constantOffsets[constants::kPreviousWorld]];  // src: GUESS (medium) destination row in cached buffer
    NiTransform_ToCameraRelativeMatrix(matB, &geom->worldTransform);
    D3DXMatrixTranspose_a9c78(rowDst, matB);
    g_BSGraphics_UpdateCameraState_float = savedX;
    g_BSGraphics_UpdateCameraState_float_2 = savedY;
    g_BSGraphics_UpdateCameraState_float_3 = savedZ;
    if (cache.unk00) {
        void* ctx = BSGraphics_pContext;  // src: GUESS (low) interface object for Unmap-style call
        ((void (*)(void*, void*, unsigned int))(*(ID3D11DeviceContext_vtbl**)ctx)->Unmap)(ctx, cache.unk00, 0);
    }
    void* ctx2 = BSGraphics_pContext;  // src: GUESS (low) interface object for final call
    return ((long long (*)(void*, unsigned int, unsigned int, void*))(*(ID3D11DeviceContext_vtbl**)ctx2)->VSSetConstantBuffers)(ctx2, 2, 1, &cache);
}

// sub_1415596b0  name: BSDistantTreeShader::~BSDistantTreeShader  // src: FNV_XBOX_PDB (vtable slot 0x0 of BSDistantTreeShader, by order between named slots)
// BSDistantTreeShader ctor (vptrs at +0/+0x10/+0x18, clears DAT_143486710); optional delete(0x90) if flag&1
BSDistantTreeShader* BSDistantTreeShader::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1415596b0);
    (*(void**)this) = BSDistantTreeShader_vftable;
    (*(void**)&static_cast<NiBoneMatrixSetterI&>(*this)) = BSDistantTreeShader_vftable_NiBoneMatrixSetterI;
    this->__vftable_BSReloadShaderI_ = BSDistantTreeShader_vftable_BSReloadShaderI;
    BSDistantTreeShader_pInstance = 0;
    this->DeleteShaders();
    this->BSShader::Destruct();
    // flags bit 0 requests freeing the 0x90-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x90);
    return this;
}
