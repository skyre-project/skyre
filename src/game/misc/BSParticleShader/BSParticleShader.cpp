// BSParticleShader: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSParticleShader.h
#include "d3d11_slots.h"
#include "types/BSPixelShaderState.h"
#include "bs_shader_constants.h"
#include "types/BSShaderProgramData.h"
#include "types/BSShader.h"
#include "types/BSParticleShader.h"
#include "types/BSGeometry.h"
#include "types/BSParticleShaderCubeEmitter.h"
#include "types/BSParticleShaderProperty.h"
#include "types/BSRenderPass.h"
#include "types/NiSourceTexture.h"
#include "bs_render_state.h"
#include <stdint.h>
#include <intrin.h>
#include <stddef.h>
#include "types/BSShaderProperty.h"
#include "global_names.h"  // global names

namespace constants = renderstate::particleconstants;

// Opaque_141556840_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141556840_data;

extern "C" char DAT_141b4ccc0[];
extern "C" char DAT_141b4cc48[];
extern "C" char DAT_141b4cca0[];
extern "C" char DAT_141b4ccb8[];
extern "C" void* DAT_143698c10;
extern "C" int BSParticleShader_GetSlotIndexForId(unsigned v);  // 14157a6e0
extern "C" void BSGraphics_Renderer_SetRenderTarget(void* unused, unsigned slot, int v, int mode, char flush);  // 1410155b0
extern "C" void EmptyFunction_79240();  // 141579240
extern "C" char DAT_143335600[];
extern "C" int BSParticleShaderMacros_GetVertexShaderID(unsigned a);  // 141594070
extern "C" unsigned int ReturnArgument_94090(unsigned int a);  // 141594090
extern "C" char* DAT_1420cff48;
extern "C" unsigned DAT_143698c08;
extern "C" int DAT_14333561c;
extern "C" int DAT_143335620;
extern "C" float DAT_141b5be28;
extern "C" float DAT_1420d9230;
extern "C" uint32_t BSGraphics_State_GetCurrentDepthStencilWord(void*);  // 1410154e0
extern "C" uint32_t BSGraphics_RenderTargetManager_GetDepthStencilHeight(void*);  // 141015520
extern "C" void NiTransform_ToCameraRelativeMatrix(void*, const void*);  // 1415170c0
extern "C" void D3DXMatrixTranspose_a9c78(void*, const void*);  // 1415a9c78
extern "C" void D3DXMatrixMultiplyTranspose(void*, const void*, const void*);  // 1415a9c9c
extern "C" uint8_t* DAT_1420cff50;
extern "C" char DAT_1420d0030[];
extern "C" char DAT_1420d00b0[];
extern "C" float DAT_1420d694c;
extern "C" uint32_t DAT_1420d69d8;
extern "C" uint64_t DAT_1433345d0;
extern "C" uint64_t DAT_143332bf0;
extern "C" uint8_t DAT_143331f72;
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
namespace {
// Struct_14157a5a0_v2_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14157a5a0_v2_2 {
    unsigned char _pad_0[0x190];
    void* unk190;  // 190
};
static_assert(sizeof(Struct_14157a5a0_v2_2) == 0x198, "Struct_14157a5a0_v2_2 layout");
}
namespace {
// Struct_14157a5a0_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14157a5a0_v2 {
    unsigned char _pad_0[0x38];
    unsigned int unk38;  // 38
    unsigned char _pad_3C[0x154];
    void* unk190;  // 190
};
static_assert(sizeof(Struct_14157a5a0_v2) == 0x198, "Struct_14157a5a0_v2 layout");
}
// Formats "Particle%s" into dst using the string returned by sub_141593d40 (tail call).
// Opaque_14157a6a0_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14157a6a0_owner;
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" const char* BSParticleShaderTechniques_GetString(int);  // 141593d40

// sub_1415797f0  name: BSParticleShader::BSParticleShader  // src: FO4_PDB (BSParticleShader::BSParticleShader, string sim 0.94)
// sub_1415797f0: BSParticleShader ctor, registers this in DAT_143698c10 and returns it
BSParticleShader* BSParticleShader::Construct() {
    SKD_FN(1415797f0);
    this->BSShader::Construct(str_Particle);
    this->shaderType = 0xA;
    (*(void**)this) = BSParticleShader_vftable;
    (*(void**)&static_cast<NiBoneMatrixSetterI&>(*this)) = BSParticleShader_vftable_NiBoneMatrixSetterI;
    this->__vftable_BSReloadShaderI_ = BSParticleShader_vftable_BSReloadShaderI;
    g_BSParticleShader_ptr = this;
    return this;
}

// sub_141579850  name: BSParticleShader::~BSParticleShader  // src: FO4_PDB (order: between 1415797f0 and 14157a6a0; position, no other candidate close, 1 direct neighbour paired; FO4 size 59, here 80)
void** BSParticleShader::Destruct() {
    SKD_FN(141579850);
    // Install this class's vtables before running the base-class teardown.
    (*(void**)this) = BSParticleShader_vftable;
    (*(void**)&static_cast<NiBoneMatrixSetterI&>(*this)) = BSParticleShader_vftable_NiBoneMatrixSetterI;
    this->__vftable_BSReloadShaderI_ = BSParticleShader_vftable_BSReloadShaderI;
    g_BSParticleShader_ptr = 0;
    try {
        this->DeleteShaders();
    } catch (...) {
        throw;
    }
    return this->BSShader::Destruct();
}

// sub_1415798b0  name: BSParticleShader::RestoreTechnique  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of BSShader; 2 of 2 other functions with a known name in this slot have it)
// sub_1415798b0: classify a2 via sub_14157a6e0; update FC88/FC00 mode flags or emit a notify; tail-call sub_141579240(a1).
// body: MUDCRAB (unmapped/support/FreeFunction_15798b0.cpp)
void BSParticleShader::UpdateRenderMode(unsigned category /* src: GUESS (low) */) {
    SKD_FN(1415798b0);
    const unsigned kind = BSParticleShader_GetSlotIndexForId(category);
    if (kind == 4 || kind == 5) {
        BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 1u, 0x55, 3, 1);  // SetRenderTarget
    } else if (g_BSGraphics_RenderLocalMap_index != 3) {
        g_BSGraphics_RenderLocalMap_index = 3;
        if (g_BSWaterShader_SetupGeometry_int != 3)
            g_BSGraphics_RenderLocalMap_pStateCache |= 4u;
        else
            g_BSGraphics_RenderLocalMap_pStateCache &= ~4u;
    }
    ((void (*)(void*))EmptyFunction_79240)(this);
}

// sub_141579970  name: BSParticleShader::SetupTechnique  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of BSShader; 2 of 2 other functions with a known name in this slot have it)
// Resolves a per-slot float table entry via the global object's vtable, then updates flag bits and vtable slots.
unsigned char BSParticleShader::UpdateSlot(unsigned slot /* src: GUESS (medium) */) {
    SKD_FN(141579970);
    unsigned entry = ((unsigned (*)(unsigned a))BSParticleShader_GetSlotIndexForId)(slot);  // src: GUESS (medium) resolved slot id
    int tableIndexA = BSParticleShaderMacros_GetVertexShaderID(entry);  // src: GUESS (low) first table index
    unsigned tableIndexB = ReturnArgument_94090(entry);  // src: GUESS (low) second table index
    bool ok = this->FindShaderPair(tableIndexA, tableIndexB, 0);  // src: GUESS (medium) setup result
    if (ok) {
        BSShaderProgramData* globals = (BSShaderProgramData*)BSGraphics_pDefaultContext;  // src: GUESS (low) global state block
        char* texture = (char*)globals->vertexShader;  // src: GUESS (low) resource at +0x18
        if (texture) {
            char* deviceContext = BSGraphics_pContext;  // src: GUESS (medium) global device context
            // Map's out is a 16-byte D3D11_MAPPED_SUBRESOURCE {pData, RowPitch, DepthPitch}: as an 8-byte local the two pitches
            // overwrote the next stack slot (Riverwood crash: rbp = 0x0040000000400000 in sub_141560340)
            struct {
                void* pData;
                unsigned rowPitch, depthPitch;
            } mapped;  // src: GUESS (medium) D3D11 mapped subresource
            ((void (*)(char*, void*, unsigned int, unsigned int, int, void*))(*(ID3D11DeviceContext_vtbl**)deviceContext)->Map)(deviceContext, texture, 0, 4, 0, &mapped);
            globals->pixelShader = mapped.pData;
        }
        int screenDivisor = g_BSGraphics_ApplyImageSpacePostPass_int_2;  // src: GUESS (low) integer divisor
        g_BSParticleShader_int = entry;
        unsigned long long rowIndex = globals->constantOffsets[constants::kScaleAdjust];  // src: GUESS (low) row index byte
        Opaque_141556840_data* mappedData = (Opaque_141556840_data*)globals->pixelShader;  // src: GUESS (medium) mapped buffer
        float* cbData = (float*)mappedData + rowIndex;  // src: GUESS (low) constant buffer cursor
        cbData[0] = kFloat_1_copy10 / g_ComputeScaledTangent_float;
        float scale = g_BSGraphics_ApplyImageSpacePostPass_int;  // src: GUESS (low) scale numerator
        scale = scale / (float)screenDivisor;
        scale = scale / g_ComputeScaledTangent_float;
        ((unsigned*)cbData)[2] = 0x3F800000u;
        ((unsigned*)cbData)[3] = 0x3F800000u;
        cbData[1] = scale;
        if ((unsigned)(entry - 4) <= 1) {
            BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 1, 0x55, 3, 1);
        } else if (g_BSGraphics_RenderLocalMap_index != 1) {
            g_BSGraphics_RenderLocalMap_index = 1;
            if (g_BSWaterShader_SetupGeometry_int == 1)
                g_BSGraphics_RenderLocalMap_pStateCache &= ~4u;
            else
                g_BSGraphics_RenderLocalMap_pStateCache |= 4u;
        }
        char* resource = (char*)globals->vertexShader;  // src: GUESS (low) resource re-read after update
        if (resource) {
            char* ctx2 = BSGraphics_pContext;  // src: GUESS (medium) global device context
            ((void (*)(char*, char*, unsigned int))(*(ID3D11DeviceContext_vtbl**)ctx2)->Unmap)(ctx2, resource, 0);
        }
        char* ctx3 = BSGraphics_pContext;  // src: GUESS (medium) global device context
        ((void (*)(char*, unsigned int, unsigned int, char*))(*(ID3D11DeviceContext_vtbl**)ctx3)->VSSetConstantBuffers)(ctx3, 0, 1, (char*)&globals->vertexShader);
    }
    return ok;
}

namespace {

constexpr unsigned int kGeometrySlot = 2;  // of the constant buffers that change with each geometry

enum Technique {
    kParticles = 0,
    kGreyscaleColor = 1,
    kGreyscaleAlpha = 2,
    kGreyscaleColorAlpha = 3,
    kSnow = 4,
    kRain = 5,
};
enum EmitterType : unsigned short { kSnowEmitter = 3,
                                    kRainEmitter = 4 };

// The constants of the vertex shader, in the order of its table. src: COMMUNITY (Community Shaders, GPL-3.0: Particle.hlsl)
enum VertexConstant {
    kWorldViewProj = 0,
    kPrecipitationOcclusionWorldViewProj = 2,
    kVars0 = 3,
    kVars1 = 4,
    kVars2 = 5,
    kVars3 = 6,
    kVars4 = 7,
    kColor1 = 8,
    kColor2 = 9,
    kColor3 = 10,
    kVelocity = 11,
    kAcceleration = 12,
    kWind = 14,
};
enum PixelConstant { kColorScale = 0,
                     kTextureSize = 1 };
enum TextureSlot { kSourceTexture = 0,
                   kPaletteTexture = 1,
                   kPrecipitationOcclusion = 2,
                   kUnderwaterMask = 3 };

struct ParticleVertexShader {
    char _pad_00[0x38];
    renderstate::ConstantGroup perGeometry;  // 38
    char _pad_48[8];
    unsigned char constants[16];  // 50  where each constant is, in floats
};
static_assert(offsetof(ParticleVertexShader, constants) == 0x50, "ParticleVertexShader layout");

struct ParticlePixelShader {
    char _pad_00[0x30];
    renderstate::ConstantGroup perGeometry;  // 30
    unsigned char constants[2];              // 40
};
static_assert(offsetof(ParticlePixelShader, constants) == 0x40, "ParticlePixelShader layout");

struct Matrix4 {
    __m128 rows[4];
};
static_assert(offsetof(BSParticleShaderCubeEmitter, cameraOffsetVector) == 0x30 + 0xEA0 + sizeof(Matrix4), "emitter layout");

struct Float4 {
    float x, y, z, w;
};

__forceinline float* ConstantOf(const ParticleVertexShader* shader, VertexConstant constant) {
    return (float*)shader->perGeometry.data + shader->constants[constant];
}
__forceinline float* ConstantOf(const ParticlePixelShader* shader, PixelConstant constant) {
    return (float*)shader->perGeometry.data + shader->constants[constant];
}
template <class Shader, class Constant>
__forceinline void Write(const Shader* shader, Constant constant, const Float4& value) {
    *(Float4*)ConstantOf(shader, constant) = value;
}
template <class Shader, class Constant>
__forceinline void Write(const Shader* shader, Constant constant, const clib::NiPoint3& value) {
    *(clib::NiPoint3*)ConstantOf(shader, constant) = value;
}

__forceinline unsigned long long ViewOf(const NiSourceTexture* texture) {
    struct RendererTexture {
        char _pad_00[0x10];
        unsigned long long view;  // 10  ID3D11ShaderResourceView
    };
    auto* rendererTexture = (const RendererTexture*)texture->rendererTexture;
    return rendererTexture ? rendererTexture->view : 0;
}

__forceinline const BSParticleShaderCubeEmitter* EmitterOf(const BSParticleShaderProperty* property, EmitterType type) {
    auto* emitter = (const BSParticleShaderCubeEmitter*)property->particleEmitter;
    return emitter && emitter->emitterType == type ? emitter : nullptr;
}

__forceinline float Clamp01(float value) {
    value = value > 0.0f ? value : 0.0f;
    return value < 1.0f ? value : 1.0f;
}

// Rain and snow: a cube of particles that moves with the camera; it is drawn several times with different offsets.
__forceinline void SetUpWeather(const ParticleVertexShader* vertexShader, const ParticlePixelShader* pixelShader, const BSRenderPass* pass,
                                const BSParticleShaderCubeEmitter* emitter, bool isRain) {
    if (isRain)
        Write(vertexShader, kVelocity, emitter->frameVelocityVector);
    const unsigned char instance = pass->extraParam;
    const clib::NiPoint3& offset = emitter->compositeOffsetVector;
    const clib::NiPoint3& camera = emitter->cameraOffsetVector;
    const clib::NiPoint3& instanceOffset = emitter->instanceOffsets[instance];
    Write(vertexShader, kVars0, Float4{offset.x - camera.x + instanceOffset.x, offset.y - camera.y + instanceOffset.y, offset.z - camera.z + instanceOffset.z, emitter->rotation});
    // The density says how many times the cube is drawn; its fraction makes the last one fainter.
    Write(vertexShader, kVars1, Float4{camera.x, camera.y, camera.z, Clamp01(emitter->density - (float)instance)});

    renderstate::SetAlphaTest(true);
    renderstate::SetAlphaTestReference(0.0f);
    renderstate::SetAlphaBlendMode(2);
    renderstate::SetCullMode(0);

    *ConstantOf(vertexShader, kVars2) = emitter->cubeSize;
    *ConstantOf(pixelShader, kColorScale) = g_SetFramebufferRange_Execute_float;
    float* textureSize = ConstantOf(pixelShader, kTextureSize);
    textureSize[0] = 512.0f;
    textureSize[1] = 1.0f / (float)BSGraphics_State_GetCurrentDepthStencilWord(BSGraphics_gRenderTargetManager);
    textureSize[2] = 1.0f / (float)BSGraphics_RenderTargetManager_GetDepthStencilHeight(BSGraphics_gRenderTargetManager);

    if (renderstate::SetTexture(kPrecipitationOcclusion, g_BSParticleShader_SetupGeometry_qword_2)) {
        g_BSGraphics_RenderLocalMap_pStateCache |= renderstate::kRenderTarget;  // the map was a depth buffer until now
        g_BSGraphics_ExecuteImagespacePass_flag = 1;
    }
    renderstate::SetAddressMode(kPrecipitationOcclusion, renderstate::kClampBoth);
    renderstate::SetTexture(kUnderwaterMask, g_BSParticleShader_SetupGeometry_qword);
    renderstate::SetAddressMode(kUnderwaterMask, renderstate::kClampBoth);
    renderstate::SetFilterMode(kUnderwaterMask, 0);
}

// The place of a point in the space of a node.
__forceinline clib::NiPoint3 ToLocal(const clib::NiTransform& world, const clib::NiPoint3& point) {
    auto along = [&world](const clib::NiPoint3& p, int axis) {
        const auto& m = world.rotate.entry;
        return p.x * m[0][axis] + p.y * m[1][axis] + p.z * m[2][axis];
    };
    const clib::NiPoint3& origin = world.translate;
    return {(along(point, 0) - along(origin, 0)) / world.scale, (along(point, 1) - along(origin, 1)) / world.scale,
            (along(point, 2) - along(origin, 2)) / world.scale};
}

__forceinline void SetUpParticles(const ParticleVertexShader* vertexShader, const ParticlePixelShader* pixelShader,
                                  const BSParticleShaderProperty* property, const clib::NiTransform& world) {
    const bool isInWorldSpace = property->useWorldSpace;
    Write(vertexShader, kVars0, Float4{0.0f, property->particleLifetime, property->initialSpeedAlongNormal, property->accelerationAlongNormal});
    Write(vertexShader, kVars1, clib::NiPoint3{property->colorKey1Time, property->colorKey2Time, property->colorKey3Time});
    Write(vertexShader, kVars2, Float4{property->scaleKey1, property->scaleKey2, property->scaleKey1Time, property->scaleKey2Time});
    const clib::NiPoint3 origin = isInWorldSpace ? world.translate : clib::NiPoint3{0.0f, 0.0f, 0.0f};
    Write(vertexShader, kVars3, Float4{origin.x, origin.y, origin.z, property->alpha});
    float* textureScale = ConstantOf(vertexShader, kVars4);
    textureScale[0] = 1.0f / (float)reinterpret_cast<const unsigned int&>(property->textureCountU);  // whole numbers, whatever the header says
    textureScale[1] = 1.0f / (float)reinterpret_cast<const unsigned int&>(property->textureCountV);
    Write(vertexShader, kVelocity, clib::NiPoint3{property->initialVelocity1, property->initialVelocity2, property->intialVelocity3});
    Write(vertexShader, kAcceleration, clib::NiPoint3{property->acceleration1, property->acceleration2, property->acceleration3});
    const clib::NiPoint3 wind = isInWorldSpace ? property->windPoint : ToLocal(world, property->windPoint);
    Write(vertexShader, kWind, Float4{wind.x, wind.y, wind.z, property->explosionWindSpeed});
    *ConstantOf(pixelShader, kColorScale) = g_SetFramebufferRange_Execute_float * reinterpret_cast<const float&>(property->colorScale);
    Write(vertexShader, kColor1, (const Float4&)property->colorKey1);
    Write(vertexShader, kColor2, (const Float4&)property->colorKey2);
    Write(vertexShader, kColor3, (const Float4&)property->colorKey3);
}

}  // namespace

// sub_141579b10  name: BSParticleShader::SetupGeometry  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of BSShader; 2 of 2 other sourced functions in this slot have the name)
// Prepares the drawing of one geometry with particles (BSShader's SetupGeometry): fills the constant buffers of both shaders
// and sets textures, depth test and blending.
void BSParticleShader::SetupGeometry(uint8_t* a_pass /* src: GUESS (low) */) {
    SKD_FN(141579b10);
    auto* pass = (const BSRenderPass*)a_pass;
    auto* property = (const BSParticleShaderProperty*)pass->shaderProperty;
    auto* vertexShader = (ParticleVertexShader*)BSGraphics_pDefaultContext;
    auto* pixelShader = (ParticlePixelShader*)g_BSGraphics_SetPixelShader_pBSPixelShaderState;
    const unsigned int technique = g_BSParticleShader_int;
    const bool isWeather = technique == kSnow || technique == kRain;
    const clib::NiTransform& world = pass->geometry->world;
    renderstate::Map(&vertexShader->perGeometry);
    renderstate::Map(&pixelShader->perGeometry);

    Matrix4 worldMatrix;
    NiTransform_ToCameraRelativeMatrix(&worldMatrix, &world);  // relative to the camera
    float* worldViewProj = ConstantOf(vertexShader, kWorldViewProj);
    if (isWeather) {
        D3DXMatrixTranspose_a9c78(worldViewProj, g_BSWaterShader_SetupGeometry_vector);  // D3DXMatrixTranspose
        const EmitterType type = technique == kRain ? kRainEmitter : kSnowEmitter;
        const BSParticleShaderCubeEmitter* emitter = EmitterOf(property, type);
        if (emitter) {
            auto* occlusionProjection = (const Matrix4*)(&emitter->cameraOffsetVector) - 1;
            *(Matrix4*)ConstantOf(vertexShader, kPrecipitationOcclusionWorldViewProj) = *occlusionProjection;
        }
        SetUpWeather(vertexShader, pixelShader, pass, emitter, technique == kRain);
    } else {
        D3DXMatrixMultiplyTranspose(worldViewProj, &worldMatrix, g_BSGraphics_UpdatePerFrameConstants_vector_4);  // D3DXMatrixMultiplyTranspose
    }
    if (technique <= kGreyscaleColorAlpha) {
        if (technique != kParticles && property->particlePaletteTexture) {
            renderstate::SetTexture(kPaletteTexture, ViewOf(property->particlePaletteTexture));
            renderstate::SetAddressMode(kPaletteTexture, renderstate::kClampBoth);
            renderstate::SetFilterMode(kPaletteTexture, 1);
        }
        SetUpParticles(vertexShader, pixelShader, property, world);
    }
    renderstate::SetTexture(kSourceTexture, ViewOf(property->particleShaderTexture));
    renderstate::SetFilterMode(kSourceTexture, 2);

    constexpr unsigned long long kDepthWriteFlag = 1ull << 32;  // BSShaderProperty::flags
    constexpr unsigned long long kDepthTestFlag = 1ull << 31;
    renderstate::SetDepthMode(property->flags & kDepthWriteFlag ? renderstate::kDepthTestWrite : renderstate::kDepthTest);
    if (!(property->flags & kDepthTestFlag))
        renderstate::SetDepthMode(renderstate::kDepthOff);
    if (isWeather && g_TESWaterSystem_UpdateWaterSystem_int == 2)
        renderstate::SetStencil(0x27, 0xFF);

    renderstate::Unmap(&vertexShader->perGeometry);
    renderstate::Unmap(&pixelShader->perGeometry);
    renderstate::SetVertexConstants(kGeometrySlot, &vertexShader->perGeometry);
    renderstate::SetPixelConstants(kGeometrySlot, &pixelShader->perGeometry);
}

// sub_14157a870  name: BSParticleShader::`scalar deleting destructor'  // src: FO4_PDB (BSParticleShader::`scalar deleting destructor', vtinherit sim 0.69)
// BSParticleShader ctor: sets vtables, clears global, runs two init calls, optional tail call on a2&1; returns this.
BSParticleShader* BSParticleShader::DeletingDtor(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(14157a870);
    try {
        (*(void**)this) = BSParticleShader_vftable;
        (*(void**)&static_cast<NiBoneMatrixSetterI&>(*this)) = BSParticleShader_vftable_NiBoneMatrixSetterI;
        this->__vftable_BSReloadShaderI_ = BSParticleShader_vftable_BSReloadShaderI;
        g_BSParticleShader_ptr = nullptr;
        this->DeleteShaders();
        this->BSShader::Destruct();
        if (flags & 1)  // bit 0 requests the extra init step
            operator_delete_sized(this, 0x90);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_14157a5a0  name: BSParticleShader::RestoreGeometry  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of BSShader; 4 of 4 other sourced functions in this slot have the name)
// sub_14157a5a0: updates global render state dirty flags from pass context
void BSParticleShader::RestoreGeometry_14157a5a0(BSRenderPass* renderPass /* src: GUESS (high) */) {
    SKD_FN(14157a5a0);
    (void)((void*)this);
    BSShaderProperty* shaderProp = renderPass->shaderProperty;  // src: GUESS (confidence: high)
    if (((uint64_t)*(unsigned int*)&shaderProp->flags & 0x80000000ULL) == 0 && (*(uint32_t*)&g_BSGraphics_RenderLocalMap_index) != 3) {
        (*(uint32_t*)&g_BSGraphics_RenderLocalMap_index) = 3;
        if ((*(uint32_t*)&g_BSWaterShader_SetupGeometry_int) != 3)
            (*(uint32_t*)&g_BSGraphics_RenderLocalMap_pStateCache) |= 0x4u;
        else
            (*(uint32_t*)&g_BSGraphics_RenderLocalMap_pStateCache) &= ~0x4u;
    }

    if ((((Struct_14157a5a0_v2_2*)shaderProp)->unk190) != 0) {
        if ((*(uint8_t*)&g_BSShaderAccumulator_RenderBatches_1ef40_flag) != 0) {
            (*(uint8_t*)&g_BSShaderAccumulator_RenderBatches_1ef40_flag) = 0;
            (*(uint32_t*)&g_BSGraphics_RenderLocalMap_pStateCache) |= 0x100u;
        }
        if ((*(uint32_t*)&g_BSGraphics_Renderer_Init_07b70_index_3) != 0) {
            (*(uint32_t*)&g_BSGraphics_Renderer_Init_07b70_index_3) = 0;
            (*(uint32_t*)&g_BSGraphics_RenderLocalMap_pStateCache) |= 0x80u;
        }
        if ((*(uint32_t*)&g_BSGraphics_Renderer_Init_07b70_int_2) != 1) {
            (*(uint32_t*)&g_BSGraphics_Renderer_Init_07b70_int_2) = 1;
            (*(uint32_t*)&g_BSGraphics_RenderLocalMap_pStateCache) |= 0x20u;
        }
    }

    if ((uint32_t)((*(uint32_t*)&g_BSParticleShader_int) - 4) <= 1 && g_TESWaterSystem_UpdateWaterSystem_int == 2) {
        if ((*(uint32_t*)&g_UI3DSceneManager_DrawUIElements_int) != 0 || (*(uint32_t*)&g_UI3DSceneManager_DrawUIElements_int_2) != 0xFF) {
            (*(uint32_t*)&g_UI3DSceneManager_DrawUIElements_int) = 0;
            (*(uint32_t*)&g_UI3DSceneManager_DrawUIElements_int_2) = 0xFF;
            (*(uint32_t*)&g_BSGraphics_RenderLocalMap_pStateCache) |= 0x8u;
        }
    }
}

// sub_14157a6a0  name: BSParticleShader::GetTechniqueName  // src: LE_MAP (?GetTechniqueName@BSParticleShader@@SAXIPADI@Z, matched by unique string "Particle%s")
// Formats "Particle%s" into dst using the string returned by sub_141593d40 (tail call).
// static
int BSParticleShader::GetTechniqueName_14157a6a0(void* owner__p, char* dst /* src: GUESS (high) */, unsigned int cap /* src: GUESS (high) */) {
    SKD_FN(14157a6a0);
    Opaque_14157a6a0_owner* owner /* src: GUESS (low) */ = (Opaque_14157a6a0_owner*)owner__p;
    const char* suffix = BSParticleShaderTechniques_GetString((int)owner);  // src: GUESS (medium)
    return crt_sprintf_s_18990(dst, cap, "Particle%s", suffix);
}
