// BSImagespaceShader: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShader.h
#include "d3d11_slots.h"
#include "types/BSShader.h"
#include "types/BSImagespaceShader.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
#include "bs_render_state.h"
#include "types/Struct_1407f7ce0.h"

namespace {
// Struct_14158b350_record: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14158b350_record {
    unsigned char _pad_0[0x10];
    float unk10;  // 10
};
static_assert(sizeof(Struct_14158b350_record) == 0x14, "Struct_14158b350_record layout");
}

namespace {
// Struct_14158bfb0_record: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14158bfb0_record {
    unsigned char _pad_0[0x10];
    float unk10;  // 10
    unsigned char _pad_14[0xC];
    float unk20;  // 20
};
static_assert(sizeof(Struct_14158bfb0_record) == 0x24, "Struct_14158bfb0_record layout");
}

namespace {
// Struct_14158bfb0_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14158bfb0_dst {
    unsigned char _pad_0[0x8];
    long long unk08;  // +08
    float unk10;  // 10
    unsigned char _pad_14[0x4];
    long long unk18;  // +18
    float unk20;  // 20
    unsigned char _pad_24[0x4];
    long long unk28;  // 28
};
static_assert(sizeof(Struct_14158bfb0_dst) == 0x30, "Struct_14158bfb0_dst layout");
}
namespace {
// Struct_14158b350_dest: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14158b350_dest {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
};
static_assert(sizeof(Struct_14158b350_dest) == 0x20, "Struct_14158b350_dest layout");
}
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
extern "C" long long* sub_1410104f0(void* a, void* b, void* out, int mode);
extern "C" char DAT_143331f40[];
extern "C" char* DAT_143331f30;
namespace {
// Struct_14158b7a0_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14158b7a0_dst {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
};
static_assert(sizeof(Struct_14158b7a0_dst) == 0x20, "Struct_14158b7a0_dst layout");
}
namespace {
// Struct_ViewOfTarget_RaceSexMenu_spFaceTintTexture_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ViewOfTarget_RaceSexMenu_spFaceTintTexture_h {
    unsigned char _pad_0[0xA70];
    unsigned char unkA70[0x8];  // A70
};
}
namespace {
// Struct_ViewOfDepth_RaceSexMenu_spFaceTintTexture_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ViewOfDepth_RaceSexMenu_spFaceTintTexture_h {
    unsigned char _pad_0[0x20A0];
    unsigned char unk20A0[0x8];  // 20A0
};
}
namespace {
// Struct_ViewOfTarget_RaceSexMenu_spFaceTintTexture_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ViewOfTarget_RaceSexMenu_spFaceTintTexture_el {
    unsigned long long unk00;           // 00
    unsigned char _pad_8[0x28];         // 08
};
}
namespace {
// Struct_ViewOfDepth_RaceSexMenu_spFaceTintTexture_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ViewOfDepth_RaceSexMenu_spFaceTintTexture_el {
    unsigned long long unk00;           // 00
    unsigned char _pad_8[0x90];         // 08
};
}
struct NiCamera;
extern "C" void BSGraphics_Renderer_ApplyState(void* self, char flag);  // 14100a050
extern "C" void BSGraphics_Renderer_SetRenderTarget(void* unused, unsigned int slot, int v, int mode, char flush);  // 1410155b0
extern "C" int GetDepthStencilTarget_MAIN(void* self);  // 141015790
extern "C" long long BSImagespaceShader_Render_65090(void* self, void* a2);  // 141565090
extern "C" char* BSGraphics_State_FindCameraDataCache(void* self, NiCamera* key, char flag);  // 14101ccb0
extern "C" void BSImagespaceShader_SetShaderConstants(void* self, void* source);  // 14158b7a0
extern "C" __m128 DAT_141865ba0;
extern "C" float DAT_141b5be28;
extern "C" float DAT_1420d8710;
extern "C" float DAT_1420d8728;
extern "C" float DAT_1420d8758;
extern "C" uint8_t DAT_143331f72;
extern "C" uint64_t DAT_143332a40;
extern "C" char DAT_143335600[];
extern "C" char DAT_1433363a0[];
extern "C" uint64_t DAT_143436370;
namespace reflections {

const int kReflectionTarget = 0x6E;  // number of a render target
const int kNoTarget = -1;
const int kUnk3 = 3;
enum Filter { kPoint = 0,
              kBilinear = 1 };  // src: COMMUNITY (Community Shaders)

struct Constants {  // of the shader; src: GUESS (medium) (the settings they come from)
    float marchingRadius;
    float rayThickness;
    float alphaWeight;
    float inverseMarchingRadius;
    float up[4];  // as the camera sees it
};

// The views of the renderer's targets, for reading them in a shader
__forceinline unsigned long long ViewOfTarget(int index) { return ((Struct_ViewOfTarget_RaceSexMenu_spFaceTintTexture_el*)((Struct_ViewOfTarget_RaceSexMenu_spFaceTintTexture_h*)BSGraphics_gRenderer)->unkA70)[(ptrdiff_t)index].unk00; }
__forceinline unsigned long long ViewOfDepth(int index) { return ((Struct_ViewOfDepth_RaceSexMenu_spFaceTintTexture_el*)((Struct_ViewOfDepth_RaceSexMenu_spFaceTintTexture_h*)BSGraphics_gRenderer)->unk20A0)[(ptrdiff_t)index].unk00; }

__forceinline void UseTexture(int slot, unsigned long long view, Filter filter) {
    renderstate::SetTexture(slot, view);
    renderstate::SetAddressMode(slot, renderstate::kClampBoth);
    renderstate::SetFilterMode(slot, filter);
}

__forceinline __m128 Transform(const __m128& v, const __m128* rows) {
    const __m128 x = _mm_mul_ps(_mm_shuffle_ps(v, v, 0x00), rows[0]);
    const __m128 y = _mm_mul_ps(_mm_shuffle_ps(v, v, 0x55), rows[1]);
    const __m128 z = _mm_mul_ps(_mm_shuffle_ps(v, v, 0xAA), rows[2]);
    return _mm_add_ps(_mm_add_ps(_mm_add_ps(y, x), z), rows[3]);
}

__forceinline void SetConstants(void* shader) {
    Constants constants;
    constants.rayThickness = fReflectionRayThickness_Display;
    constants.marchingRadius = fReflectionMarchingRadius_Display;
    constants.inverseMarchingRadius = kFloat_1_copy10 / constants.marchingRadius;
    constants.alphaWeight = fAlphaWeight_Display;
    const __m128* const camera = (const __m128* const)BSGraphics_State_FindCameraDataCache(g_BSGraphics_ShadowSampleSet, (NiCamera*)g_pNiCamera_3, 0);
    const __m128 up = Transform(kVec4_0_0_1_0, &camera[3]);
    constants.up[0] = _mm_cvtss_f32(up);
    constants.up[1] = _mm_cvtss_f32(_mm_shuffle_ps(up, up, 0x55));
    constants.up[2] = _mm_cvtss_f32(_mm_shuffle_ps(up, up, 0xAA));
    constants.up[3] = 0.0f;
    BSImagespaceShader_SetShaderConstants(shader, &constants);
}

}

// sub_14158b350  name: BSImagespaceShader::SetSubRegion  // src: GUESS (confidence: medium) (copies a 32-byte rect record into a looked-up slot, null record sets EINVAL, then dispatches on the )
// Copies a 32-byte record into a looked-up slot, sets errno/invalid-param on null source, then dispatches vtable calls on the global object.
void BSImagespaceShader::SetSubRegion(void* record /* src: GUESS (medium) */) {
    SKD_FN(14158b350);
    Struct_14158b350_dest* slot;  // src: GUESS (medium) out-param of the lookup, record destination
    if (this->isComputeShader)
        return;
    this->FindShaderPair(0, 0, 0);
    long long* lookupResult = sub_1410104f0(BSGraphics_gRenderer, (void*)8, &slot, 2);  // src: GUESS (medium)
    Struct_14158b350_dest* dest = slot;  // src: GUESS (medium) same pointer as slot, used as copy target
    long long* dispatchKey = lookupResult;  // src: GUESS (low) key passed to vtable dispatch
    if (!slot)
        goto L6;
    if (!record) {
        dest->unk00 = 0;
        dest->unk08 = 0;
        dest->unk10 = 0;
        dest->unk18 = 0;
    L6:
        // Null source: report EINVAL and invoke the invalid-parameter handler.
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
        goto L7;
    }
    _mm_storeu_ps((float*)slot, _mm_loadu_ps((float*)record));
    _mm_storeu_ps((float*)&slot->unk10, _mm_loadu_ps(&((Struct_14158b350_record*)record)->unk10));
L7:
    if (*dispatchKey)
        ((void (*)(void*, long long, int))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->Unmap)(BSGraphics_pContext, *dispatchKey, 0);
    ((void (*)(void*, int, int, long long*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->VSSetConstantBuffers)(BSGraphics_pContext, 2, 1, dispatchKey);
    ((void (*)(void*, int, int, long long*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->PSSetConstantBuffers)(BSGraphics_pContext, 2, 1, dispatchKey);
}

// sub_14158b7a0  name: BSImagespaceShader::SetShaderConstants  // src: GUESS (confidence: medium) (copies 32 bytes into a looked-up constant slot, then binds it through renderer vtable calls)
// sub_14158b7a0: cloned from sub_14158b350 (same instruction shape; address references re-pointed by shapeclone.py)
// Copies a 32-byte record into a looked-up slot, sets errno/invalid-param on null source, then dispatches vtable calls on the global object.
void BSImagespaceShader::SetShaderConstants(void* source /* src: GUESS (medium) */) {
    SKD_FN(14158b7a0);
    Struct_14158b7a0_dst* slotData;  // src: GUESS (low)
    if (this->isComputeShader)
        return;
    this->FindShaderPair(0, 0, 0);
    long long* slotHandle = sub_1410104f0(BSGraphics_gRenderer, (void*)8, &slotData, 2);  // src: GUESS (low)
    Struct_14158b7a0_dst* dst = slotData;  // src: GUESS (low)
    long long* slotRef = slotHandle;  // src: GUESS (low)
    if (!slotData)
        goto L6;
    if (!source) {
        dst->unk00 = 0;
        dst->unk08 = 0;
        dst->unk10 = 0;
        dst->unk18 = 0;
    L6:
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
        goto L7;
    }
    // 32-byte record copied as two 16-byte SSE moves
    _mm_storeu_ps((float*)slotData, _mm_loadu_ps((float*)source));
    _mm_storeu_ps((float*)&slotData->unk10, _mm_loadu_ps(&((Struct_14158b350_record*)source)->unk10));
L7:
    if (*slotRef)
        ((void (*)(void*, long long, int))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->Unmap)(BSGraphics_pContext, *slotRef, 0);
    ((void (*)(void*, int, int, long long*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->VSSetConstantBuffers)(BSGraphics_pContext, 2, 1, slotRef);
    ((void (*)(void*, int, int, long long*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->PSSetConstantBuffers)(BSGraphics_pContext, 2, 1, slotRef);
}

// sub_14158bfb0  name: BSImagespaceShader::UpdateConstantBuffer  // src: GUESS (confidence: medium) (copies 48-byte record into allocated slot, then vtable map/update calls on global context, called fr)
// Guarded 48-byte record copy/reset into an allocated slot, then two vtable dispatches on the global object.
void BSImagespaceShader::UpdateConstantBuffer_14158bfb0(void* record /* src: GUESS (medium) */) {
    SKD_FN(14158bfb0);
    long long* slot;  // src: GUESS (medium)
    if (this->isComputeShader)
        return;
    this->FindShaderPair(0, 0, 0);
    long long* result = sub_1410104f0(BSGraphics_gRenderer, (void*)0xC, &slot, 2);  // src: GUESS (low)
    Struct_14158bfb0_dst* dst = (Struct_14158bfb0_dst*)slot;  // src: GUESS (medium)
    long long* handle = result;  // src: GUESS (low)
    if (!slot)
        goto L6;
    if (!record) {
        ((long long*)dst)[0] = 0;
        dst->unk08 = 0;
        *(long long*)&dst->unk10 = 0;
        dst->unk18 = 0;
        *(long long*)&dst->unk20 = 0;
        dst->unk28 = 0;
    } else {
        _mm_storeu_ps((float*)dst, _mm_loadu_ps((const float*)record));
        _mm_storeu_ps(&dst->unk10, _mm_loadu_ps(&((Struct_14158bfb0_record*)record)->unk10));
        _mm_storeu_ps(&dst->unk20, _mm_loadu_ps(&((Struct_14158bfb0_record*)record)->unk20));
        goto L7;
    }
L6:
    *_errno() = 0x16;
    _invalid_parameter_noinfo();
L7:
    if (*handle)
        ((void (*)(void*, long long, int))(*(ID3D11DeviceContext_vtbl**)(*(void**)&BSGraphics_pContext))->Unmap)(BSGraphics_pContext, *handle, 0);
    ((void (*)(void*, int, int, long long*))(*(ID3D11DeviceContext_vtbl**)(*(void**)&BSGraphics_pContext))->VSSetConstantBuffers)(BSGraphics_pContext, 2, 1, handle);
    ((void (*)(void*, int, int, long long*))(*(ID3D11DeviceContext_vtbl**)(*(void**)&BSGraphics_pContext))->PSSetConstantBuffers)(BSGraphics_pContext, 2, 1, handle);
}

// sub_1415419a0  name: BSImagespaceShader::SetupAndRenderPass  // src: GUESS (confidence: low) (builds a shader param block, binds textures and render target, then calls BSImagespaceShader::Render)
// Draws the reflections on the screen: rays are followed through the depth buffer, and where one meets something, its color is taken. `index` is the target
// with the picture so far.
// locals: src: GUESS (confidence: high) (named from their use)
int BSImagespaceShader::SetupAndRenderPass(int index /* src: GUESS (high) */) {
    SKD_FN(1415419a0);
    Struct_1407f7ce0* self /* src: GUESS (high) */ = (Struct_1407f7ce0*)this;
    using namespace reflections;
    if (!self->isEnabled) return index;
    SetConstants(self->unk00);
    BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, kReflectionTarget, kUnk3, 1);
    BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 1, kNoTarget, kUnk3, 1);
    BSGraphics_Renderer_ApplyState(BSGraphics_gRenderer, 1);

    UseTexture(0, ViewOfTarget(self->historyTarget), kPoint);
    UseTexture(1, ViewOfTarget(index), kBilinear);
    const int depth = GetDepthStencilTarget_MAIN(BSGraphics_gRenderTargetManager);
    if (renderstate::SetTexture(2, depth == kNoTarget ? 0 : ViewOfDepth(depth))) {
        g_BSGraphics_RenderLocalMap_pStateCache |= renderstate::kRenderTarget;  // a depth buffer that is read can't be written at the same time
        g_BSGraphics_ExecuteImagespacePass_flag = 1;
    }
    renderstate::SetAddressMode(2, renderstate::kClampBoth);
    renderstate::SetFilterMode(2, kPoint);
    UseTexture(3, g_BSImagespaceShader_SetupAndRenderPass_qword, kBilinear);
    BSImagespaceShader_Render_65090(self->unk00, nullptr);
    self->unk11 = 1;

    BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, kNoTarget, kUnk3, 1);
    for (int slot = 0; slot < 5; ++slot) renderstate::SetTexture(slot, 0);
    BSGraphics_Renderer_ApplyState(BSGraphics_gRenderer, 1);
    return 0;
}
