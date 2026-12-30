// name: ImageSpaceEffectDepthOfField::Render  // src: GUESS (confidence: medium) (runs image-space shader chain on render targets, DoF/blur taps, returns output index)
// sub_14153e620: image-space depth-of-field / blur pass chain. Binds render targets of the RenderTargetManager
// (DAT_143335600, 0x1c-byte target descs) and source textures of the renderer data (DAT_143331f40, 0x30-byte
// render-target records, SRV at +0xa70) through the inlined RendererShadowState setters (DAT_1420cfc00 block),
// fills the shader constant records on the stack and runs the image-space shaders a1[0], a1[1], a1[5]
// (compute path through a1[3] when DAT_1420d8690). Returns a3 (a2 when a1+0x30 is clear).
#include "types/BSImagespaceShader.h"
#include "types/Struct_1415401b0.h"
#include <stdint.h>
#include <string.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/Struct_14100ef50_DAT_143335600_el.h"
#include "types/ImageSpaceManager.h"
#include "types/Setting.h"

namespace {
// Struct_14153e620_x28: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14153e620_x28 {
    unsigned char _pad_0[0x118];
    char* unk118;  // 118
};
}

namespace {
// Struct_TargetSRV_RaceSexMenu_spFaceTintTexture_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_TargetSRV_RaceSexMenu_spFaceTintTexture_h {
    unsigned char _pad_0[0xA70];
    unsigned char unkA70[0x8];  // A70
};
}

namespace {
// Struct_14153e620_RaceSexMenu_spFaceTintTexture_h: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_14153e620_RaceSexMenu_spFaceTintTexture_h {
    unsigned char _pad_0[0x1BB0];
    unsigned char firstHistory[0x60];        // 1BB0  src: GUESS (low)
    unsigned char secondHistory[0xC0];        // 1C10  src: GUESS (low)
    unsigned char thirdHistory[0xC0];        // 1CD0  src: GUESS (low)
    unsigned char unk1D90[0x8];         // 1D90
};
}

namespace {
// Struct_InvH_BSGraphics_gRenderTargetManager_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_InvH_BSGraphics_gRenderTargetManager_el {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x18];  // 04
};
}

namespace {
// Struct_TargetSRV_RaceSexMenu_spFaceTintTexture_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_TargetSRV_RaceSexMenu_spFaceTintTexture_el {
    unsigned char unk00[0x30];  // 00
};
}

namespace {
// Struct_Kernel_DAT_1420d7e50_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Kernel_DAT_1420d7e50_el {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0xE0];  // 10
};
}

namespace {
// Struct_14153e620_x190: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14153e620_x190 {
    unsigned char _pad_0[0x18];
    unsigned char isEnabled;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_14153e620_RaceSexMenu_spFaceTintTexture_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14153e620_RaceSexMenu_spFaceTintTexture_el {
    unsigned char shaderResourceView[0x30];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_14153e620_RaceSexMenu_spFaceTintTexture_el_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14153e620_RaceSexMenu_spFaceTintTexture_el_b {
    unsigned char shaderResourceView[0x30];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_14153e620_RaceSexMenu_spFaceTintTexture_el_c: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14153e620_RaceSexMenu_spFaceTintTexture_el_c {
    unsigned char shaderResourceView[0x30];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_BSSkyShaderProperty_unk0A8: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_BSSkyShaderProperty_unk0A8 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x10];  // +20
    unsigned char unk30[0x10];  // +30
    unsigned char unk40[0x10];  // +40
    unsigned char unk50[0x10];  // +50
    unsigned char unk60[0x10];          // 60
    unsigned char unk70[0x8];           // 70
};
}

namespace {
// Struct_14153e620_RaceSexMenu_spFaceTintTexture_el_d: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14153e620_RaceSexMenu_spFaceTintTexture_el_d {
    unsigned char shaderResourceView[0x30];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_14153e620_x118: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14153e620_x118 {
    unsigned char _pad_0[0x88];
    unsigned char unk88;  // 88
};
}

namespace {
// Struct_14153e620_DAT_143335600: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14153e620_DAT_143335600 {
    unsigned char _pad_0[0x268];
    unsigned char unk268[0x4];  // +268
    unsigned char unk26C[0x6C];  // +26C
    unsigned char unk2D8[0x71C];  // +2D8
    unsigned char unk9F4[0x4];  // +9F4
    unsigned char unk9F8[0x88];  // +9F8
    unsigned char unkA80[0x4];  // +A80
    unsigned char unkA84[0x1C];  // +A84
    unsigned char unkAA0[0x50];  // +AA0
    unsigned char unkAF0[0x20];  // +AF0
    unsigned char unkB10[0x50];  // +B10
    unsigned char unkB60[0x294];  // +B60
    unsigned char frameIndex[0x12];  // +DF4  src: GUESS (medium)
    unsigned char isNeoMode;  // E06  src: GUESS (low)
    unsigned char _pad_E07[0xAD];
    unsigned char dynamicScale[0x8];          // EB4  src: GUESS (medium)
    unsigned char baseScale[0x8];          // EBC  src: GUESS (low)
    unsigned char _pad_EC4[0x4];
    unsigned char isScalingDisabled[0x8];  // EC8  src: GUESS (low)
};
static_assert(sizeof(Struct_14153e620_DAT_143335600) == 0xED0, "Struct_14153e620_DAT_143335600 layout");
}

typedef uint64_t u64;

// RendererShadowState (DAT_1420cfc00 block)
extern "C" char DAT_1420cfc00[];  // dirty bits 0
extern "C" char DAT_1420cfc04[];  // dirty bits: PS resources
extern "C" char DAT_1420cfc08[];  // dirty bits: sampler state
extern "C" char DAT_1420cfc38[];  // depth-stencil mode (+0x3c stencil ref)
extern "C" char DAT_1420cfc68[];
extern "C" char DAT_1420cfca8[];
extern "C" char DAT_1420cfcbc[];  // sampler 0 address mode
extern "C" char DAT_1420cfcfc[];  // sampler 0 filter mode
extern "C" char DAT_1420cfd40[];  // PS SRV slot 0
extern "C" char DAT_1420cfd48[];  // PS SRV slot 1
extern "C" char DAT_1420cfd50[];  // PS SRV slot 2

extern "C" char DAT_1433d40a0[];  // renderer pointer
extern "C" char DAT_143335600[];  // RenderTargetManager (target descs at +idx*0x1c)
extern "C" char DAT_143331f40[];  // renderer data (render-target records at +0xa70 + idx*0x30)
extern "C" char DAT_1420d8690[];  // bool: compute path (+0x10: blur iteration count)
extern "C" char DAT_141b436c0[];
extern "C" char DAT_141b436d0[];
extern "C" char DAT_141b436e0[];
extern "C" char DAT_141b436f0[];
extern "C" char DAT_141b44e20[];  // +0x20..+0x7f: xmm constants 0x141b44e40..0x141b44e90
extern "C" char DAT_141b443c8[];  // +0x88: 15-tap kernel 0x141b44450
extern "C" char DAT_1420d04f8[];
extern "C" char DAT_1420d0508[];  // +8: 0x1420d0510
extern "C" char DAT_1420d7e18[];
extern "C" char DAT_1420d7e30[];
extern "C" char DAT_1420d7e34[];
extern "C" char DAT_1420d7e38[];
extern "C" char DAT_1420d7e3c[];
extern "C" char DAT_1420d7e40[];
extern "C" char DAT_1420d7e44[];
extern "C" char DAT_1420d7e50[];  // +0x10: kernel table 0x1420d7e60 (0xf0 bytes per size)
extern "C" char DAT_14343636c[];
extern "C" char DAT_143436368[];

extern "C" float BSGraphics_Renderer_UpdateViewPort(void* self, int width, unsigned int height, char a4);  // 141009960
extern "C" void BSGraphics_Renderer_ApplyState(char* self, char a2);  // 14100a050
extern "C" void BSGraphics_Renderer_SetClearColor(char* self, float r, float g, float b, float a);  // 14100a3f0
extern "C" float BSGraphics_Renderer_RestorePreviousClearColor(char* a);  // 14100a460
extern "C" long long BSGraphics_Renderer_ClearRenderTargetViewNone(char* self);  // 14100a4c0
extern "C" void BSGraphics_Renderer_SetCSTextureRenderTarget(char* self, unsigned idx, int slot);  // 14100f7e0
extern "C" void BSGraphics_Renderer_SetCSTextureMode(void* self, unsigned idx, int a, int b);  // 14100f850
extern "C" void BSGraphics_Renderer_SetCSUnorderedAccessTarget(char* self, unsigned idx, int slot);  // 14100f930
extern "C" long long BSGraphics_Renderer_SetComputeConstants(void* self, const void* a2, unsigned int count);  // 141010570
extern "C" unsigned BSGraphics_State_FlushDeferredState(char keepOnly400);  // 141010de0
extern "C" void BSGraphics_Renderer_SetRenderTarget(void* unused, unsigned slot, int v, long long mode, char flush);  // 1410155b0
struct ImageSpaceManager;
struct ImageSpaceShaderParam;
extern "C" void BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget(void* unused, int depthMode, int stencilOp, int stencilRef);  // 141015670
extern "C" __int64 ImageSpaceManager_RenderEffect_ee060(ImageSpaceManager* self, unsigned index, unsigned value0, unsigned value1, ImageSpaceShaderParam* hookArg);  // 1414ee060
extern "C" void* ImageSpaceShaderParam_ctor(char* self);  // 14152ae10
extern "C" void** ImageSpaceShaderParam_dtor_2aeb0(char* self);  // 14152aeb0
extern "C" char BSLensFlare_LoadRampAndMaskTextures(Struct_1415401b0* self);
extern "C" long long BSImagespaceShader_Render_65090(void* self, void* a2);  // 141565090
extern "C" void BSImagespaceShader_SetBlurConstants(char* self, void* src);  // 14158ad50
extern "C" void BSImagespaceShader_SetDownsampleConstants(char* self, void* record);  // 14158aea0
extern "C" void sub_14158afe0(char* self, void* src);

namespace {

#define U32(p) (*(uint32_t*)(p))
#define I32(p) (*(int32_t*)(p))
#define U64(p) (*(u64*)(p))
#define F32(p) (*(float*)(p))

// RenderTargetManager target i: width at +0, height at +4
__forceinline float InvW(u64 i /* src: GUESS (high) */) { return 1.0f / (float)U32((char*)&((Struct_14100ef50_DAT_143335600_el*)BSGraphics_gRenderTargetManager)[i]); }
__forceinline float InvH(u64 i /* src: GUESS (high) */) { return 1.0f / (float)U32((char*)&((Struct_InvH_BSGraphics_gRenderTargetManager_el*)BSGraphics_gRenderTargetManager)[i].unk04[0]); }
// renderer data: shader resource view of render target i
__forceinline u64 TargetSRV(u64 i /* src: GUESS (high) */) { return U64((char*)&((Struct_TargetSRV_RaceSexMenu_spFaceTintTexture_el*)((Struct_TargetSRV_RaceSexMenu_spFaceTintTexture_h*)BSGraphics_gRenderer)->unkA70)[i]); }

__forceinline void SetPSTexture0(u64 v /* src: GUESS (high) */) {
    if (U64(g_BSGraphics_Renderer_Init_07b70_ptr) != v) {
        U64(g_BSGraphics_Renderer_Init_07b70_ptr) = v;
        U32(g_BSGraphics_Renderer_Init_07b70_index) |= 1;
    }
}
__forceinline void SetPSTexture1(u64 v /* src: GUESS (high) */) {
    if (U64(g_BSGraphics_Renderer_Init_07b70_ptr_2) != v) {
        U64(g_BSGraphics_Renderer_Init_07b70_ptr_2) = v;
        U32(g_BSGraphics_Renderer_Init_07b70_index) |= 2;
    }
}
__forceinline void SetPSTexture2(u64 v /* src: GUESS (high) */) {
    if (U64(g_BSGraphics_Renderer_Init_07b70_ptr_3) != v) {
        U64(g_BSGraphics_Renderer_Init_07b70_ptr_3) = v;
        U32(g_BSGraphics_Renderer_Init_07b70_index) |= 4;
    }
}
__forceinline void SetSampler0(uint32_t addr /* src: GUESS (high) */, uint32_t filter /* src: GUESS (high) */) {
    if (U32(g_BSGraphics_Renderer_Init_07b70_int_5) != addr) {
        U32(g_BSGraphics_Renderer_Init_07b70_int_5) = addr;
        U32(g_BSGraphics_Renderer_Init_07b70_int) |= 1;
    }
    if (U32(g_BSGraphics_Renderer_Init_07b70_int_20) != filter) {
        U32(g_BSGraphics_Renderer_Init_07b70_int_20) = filter;
        U32(g_BSGraphics_Renderer_Init_07b70_int) |= 1;
    }
}
__forceinline void SetTarget(int rt /* src: GUESS (high) */) {
    BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, rt, 3, 0);
    BSGraphics_Renderer_UpdateViewPort(BSGraphics_gRenderer, 0, 0, 1);
}

// retail rbp+0xc0: {invW, invH, count, 1, xmm[16], 8 floats} (0x130 bytes passed to sub_141010570)
struct DownCB {
    float invW;
    float invH;
    uint32_t count;
    uint32_t one;
    uint8_t v[16][16];
    float extra[8];
};
static_assert(sizeof(DownCB) == 0x130, "DownCB");
// retail rbp+0x1f0 (0x110 bytes, zeroed once)
struct SampleCB {
    float invW;
    float invH;
    uint32_t count;
    uint32_t one;
    uint8_t v[16][16];
};
static_assert(sizeof(SampleCB) == 0x110, "SampleCB");
// retail rsp+0x40 (0x40 bytes)
struct ApplyCB {
    uint32_t w[16];
};
// retail rbp-0x80 (0x130 bytes): +0x10 = 1.0, +0x20 tap count, +0x30 taps[16] {x, y, z, (w)}
struct BlurCB {
    uint8_t pad0[0x10];
    float one;
    uint8_t pad14[0xc];
    uint32_t taps;
    uint8_t pad24[0xc];
    float t[16][4];
};
static_assert(sizeof(BlurCB) == 0x130, "BlurCB");

__forceinline void Copy4(uint8_t (*dst /* src: GUESS (high) */)[16], const char* a /* src: GUESS (medium) */,
                         const char* b /* src: GUESS (medium) */, const char* c /* src: GUESS (medium) */,
                         const char* d /* src: GUESS (medium) */) {
    _mm_storeu_si128((__m128i*)dst[0], _mm_loadu_si128((const __m128i*)a));
    _mm_storeu_si128((__m128i*)dst[1], _mm_loadu_si128((const __m128i*)b));
    _mm_storeu_si128((__m128i*)dst[2], _mm_loadu_si128((const __m128i*)c));
    _mm_storeu_si128((__m128i*)dst[3], _mm_loadu_si128((const __m128i*)d));
}

__forceinline float SqrtF(const char* p /* src: GUESS (high) */) {
    return _mm_cvtss_f32(_mm_sqrt_ss(_mm_load_ss((const float*)p)));
}

// horizontal taps: {sx*k[4i], 0, sy*k[4i+2]}
__forceinline void TapsH(BlurCB& cb, float sx /* src: GUESS (medium) */, float sy /* src: GUESS (medium) */,
                         const float* k /* src: GUESS (medium) */) {
    for (uint32_t i = 0; i < cb.taps; ++i) {  // src: GUESS (medium)
        uint32_t j = i * 4;  // src: GUESS (medium)
        cb.t[i][0] = sx * k[j];
        cb.t[i][1] = 0.0f;
        cb.t[i][2] = sy * k[j + 2];
    }
}
// vertical taps: {0, sx*k[4i], sy*k[4i+2]}
__forceinline void TapsV(BlurCB& cb, float sx /* src: GUESS (medium) */, float sy /* src: GUESS (medium) */,
                         const float* k /* src: GUESS (medium) */) {
    for (uint32_t i = 0; i < cb.taps; ++i) {  // src: GUESS (medium)
        uint32_t j = i * 4;  // src: GUESS (medium)
        cb.t[i][0] = 0.0f;
        cb.t[i][1] = sx * k[j];
        cb.t[i][2] = sy * k[j + 2];
    }
}

// ceil-like round of (float)dim * scale, as retail: truncate, add 1 unless already >= the product
__forceinline long long ScaledDim(uint32_t dim /* src: GUESS (medium) */, float scale /* src: GUESS (medium) */) {
    float m = (float)dim * scale;  // src: GUESS (medium)
    float t = (float)(int)m;  // src: GUESS (medium)
    if (!(t - m >= 0.0f))
        t = t + 1.0f;
    return t;
}

__forceinline const float* Kernel(uint32_t setting /* src: GUESS (medium) */, uint32_t n /* src: GUESS (medium) */) {
    if (setting == 8)
        return (const float*)(ImageSpaceEffectHDR_vftable + 0x88);
    return (const float*)&((Struct_Kernel_DAT_1420d7e50_el*)bIBLFEnable_Display)[(u64)(n - 1)].unk10[0];
}

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" int sub_14153e620(Struct_1415401b0* pass /* src: GUESS (medium) */, int startIdx /* src: GUESS (medium) */,
                             int outIdx /* src: GUESS (medium) */) {
    s64 idx = startIdx;  // src: GUESS (medium)
    if (!pass->unk30)
        return startIdx;  // src: GUESS (low)

    ((Struct_14153e620_x190*)(*(char**)&((ImageSpaceManager*)(*(char**)ImageSpaceManager_pInstance))->BSImagespaceShaderISCompositeVolumetricLighting))->isEnabled = 1;
    if (I32(g_BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget_qword) != 0 || I32(g_BSGraphics_Renderer_ApplyState_int) != 3 || I32(g_BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget_qword + 4) != 0) {
        U64(g_BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget_qword) = 0;
        U32(g_BSGraphics_Renderer_ApplyState_int) = 3;
        U32(g_BSGraphics_RenderLocalMap_pStateCache) |= 1;
    }
    for (unsigned i = 0; i <= 7; ++i)  // src: GUESS (medium)
        BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, i, -1, 3, 1);
    BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget(BSGraphics_gRenderTargetManager, -1, 3, 0);
    BSGraphics_Renderer_ApplyState(BSGraphics_gRenderer, 0);

    uint32_t frame = U32((char*)&((Struct_14153e620_DAT_143335600*)BSGraphics_gRenderTargetManager)->frameIndex[0]);  // src: GUESS (medium)
    uint32_t cur = frame & 1;  // src: GUESS (medium)
    uint32_t prev = ~frame & 1;  // src: GUESS (medium)
    uint32_t rtA = cur + 0x5c;  // src: GUESS (medium)
    uint32_t rtB = cur + 0x5e;  // src: GUESS (medium)
    uint32_t rtC = cur + 0x62;  // src: GUESS (medium)
    uint32_t rtD = cur + 0x66;  // src: GUESS (medium)

    if (!pass->unk31) {
        BSLensFlare_LoadRampAndMaskTextures(pass);
        BSGraphics_Renderer_SetClearColor(BSGraphics_gRenderer, 0.0f, 0.0f, 0.0f, 0.0f);
        BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, prev + 0x5c, 3, 1);
        BSGraphics_Renderer_ClearRenderTargetViewNone(BSGraphics_gRenderer);
        BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, prev + 0x5e, 3, 1);
        BSGraphics_Renderer_ClearRenderTargetViewNone(BSGraphics_gRenderer);
        BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, prev + 0x62, 3, 1);
        BSGraphics_Renderer_ClearRenderTargetViewNone(BSGraphics_gRenderer);
        BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, prev + 0x66, 3, 1);
        BSGraphics_Renderer_ClearRenderTargetViewNone(BSGraphics_gRenderer);
        BSGraphics_Renderer_RestorePreviousClearColor(BSGraphics_gRenderer);
    }

    SampleCB scb;  // src: GUESS (medium)
    memset(&scb, 0, sizeof(scb));
    DownCB dcb;  // src: GUESS (medium)

    if (bEnableDownsampleComputeShader_Display[0]) {
        // compute path
        memset(dcb.v, 0, sizeof(dcb.v));
        dcb.count = 4;
        dcb.one = 1;
        uint32_t useOne = U32((char*)&((Struct_14153e620_DAT_143335600*)BSGraphics_gRenderTargetManager)->isScalingDisabled[0]);  // src: GUESS (low)
        float scaleX = F32((char*)&((Struct_14153e620_DAT_143335600*)BSGraphics_gRenderTargetManager)->dynamicScale[0]);  // src: GUESS (low)
        float scaleY = F32((char*)&((Struct_14153e620_DAT_143335600*)BSGraphics_gRenderTargetManager)->dynamicScale[4]);  // src: GUESS (low)
        float baseScaleX = F32((char*)&((Struct_14153e620_DAT_143335600*)BSGraphics_gRenderTargetManager)->baseScale[0]);  // src: GUESS (low)
        float baseScaleY = F32((char*)&((Struct_14153e620_DAT_143335600*)BSGraphics_gRenderTargetManager)->baseScale[4]);  // src: GUESS (low)
        dcb.extra[0] = useOne ? 1.0f : scaleX;
        dcb.extra[1] = useOne ? 1.0f : scaleY;
        dcb.extra[2] = useOne ? 1.0f : baseScaleX;
        dcb.extra[3] = useOne ? 1.0f : baseScaleY;
        float off;  // src: GUESS (low)
        float base0;  // src: GUESS (low)
        if (useOne) {
            off = 0.0f;
            base0 = 1.0f;
        } else {
            off = ((Struct_14153e620_DAT_143335600*)BSGraphics_gRenderTargetManager)->isNeoMode ? F32((char*)&((Setting*)Setting_fDRClampOffsetNeo_Display)->data) : F32(fDRClampOffset_Display);
            base0 = scaleX;
        }
        dcb.extra[4] = base0 - off;
        dcb.extra[5] = useOne ? 1.0f : scaleY;
        dcb.extra[6] = (useOne ? 1.0f : baseScaleX) - off;
        dcb.extra[7] = useOne ? 1.0f : baseScaleY;
        dcb.invW = InvW(idx);
        dcb.invH = InvH(idx);
        Copy4(dcb.v, kVec4_Neg1_Neg1_0p25_0, kVec4_Neg1_1_0p25_0, kVec4_1_Neg1_0p25_0, kVec4_1_1_0p25_0);
        BSGraphics_Renderer_SetCSUnorderedAccessTarget(BSGraphics_gRenderer, 0, rtA);
        BSGraphics_Renderer_SetCSTextureRenderTarget(BSGraphics_gRenderer, 0, idx);
        BSGraphics_Renderer_SetCSTextureRenderTarget(BSGraphics_gRenderer, 1, prev + 0x5c);
        BSGraphics_Renderer_SetCSTextureRenderTarget(BSGraphics_gRenderer, 2, 7);
        BSGraphics_Renderer_SetCSTextureMode(BSGraphics_gRenderer, 0, 0, 1);
        BSGraphics_Renderer_SetComputeConstants(BSGraphics_gRenderer, &dcb, 0x130);
        long long x = ScaledDim(U32((char*)&((Struct_14153e620_DAT_143335600*)BSGraphics_gRenderTargetManager)->unk9F4[0]),
                                U32((char*)&((Struct_14153e620_DAT_143335600*)BSGraphics_gRenderTargetManager)->isScalingDisabled[0]) ? 1.0f : F32((char*)&((Struct_14153e620_DAT_143335600*)BSGraphics_gRenderTargetManager)->dynamicScale[0]));  // src: GUESS (low)
        long long y = ScaledDim(U32((char*)&((Struct_14153e620_DAT_143335600*)BSGraphics_gRenderTargetManager)->unk9F8[0]),
                                U32((char*)&((Struct_14153e620_DAT_143335600*)BSGraphics_gRenderTargetManager)->isScalingDisabled[0]) ? 1.0f : F32((char*)&((Struct_14153e620_DAT_143335600*)BSGraphics_gRenderTargetManager)->dynamicScale[4]));  // src: GUESS (low)
        BSImagespaceShader* cs = pass->unk18;  // src: GUESS (medium)
        ((void (*)(char*, uint32_t, long long, uint32_t))(*(BSImagespaceShader_vtbl**)cs)->DispatchComputeShader)(
            (char*)cs, ((uint32_t)x * dcb.count + 0x3ff) >> 10, y, 1);
        BSGraphics_Renderer_SetCSUnorderedAccessTarget(BSGraphics_gRenderer, 0, -1);
        BSGraphics_Renderer_SetCSTextureRenderTarget(BSGraphics_gRenderer, 0, -1);
        BSGraphics_Renderer_SetCSTextureRenderTarget(BSGraphics_gRenderer, 1, -1);
        BSGraphics_Renderer_SetCSTextureRenderTarget(BSGraphics_gRenderer, 2, -1);
        BSGraphics_Renderer_SetCSTextureMode(BSGraphics_gRenderer, 0, 0, 3);
    } else {
        scb.count = 4;
        scb.one = 1;
        Copy4(scb.v, kVec4_Neg1_Neg1_0p25_0, kVec4_Neg1_1_0p25_0, kVec4_1_Neg1_0p25_0, kVec4_1_1_0p25_0);
        scb.invW = InvW(idx);
        scb.invH = InvH(idx);
        BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, rtA, 3, 1);
        SetPSTexture0(TargetSRV(idx));
        SetPSTexture1(U64((char*)&((Struct_14153e620_RaceSexMenu_spFaceTintTexture_el*)((Struct_14153e620_RaceSexMenu_spFaceTintTexture_h*)BSGraphics_gRenderer)->firstHistory)[(u64)prev]));
        SetPSTexture2(U64(BSGraphics_gRenderer + 0xbc0));
        BSImagespaceShader_SetDownsampleConstants((char*)pass->downsampleShader, &scb);
        SetSampler0(4, 1);
        BSImagespaceShader_Render_65090(pass->downsampleShader, 0);
        SetSampler0(0, 3);
    }

    // 0x5b: apply pass reading rtA
    SetTarget(0x5b);
    SetPSTexture0(TargetSRV(rtA));
    ApplyCB acb;  // src: GUESS (medium)
    acb.w[0] = 0;
    acb.w[1] = 0;
    U64(&acb.w[3]) = 0;
    U64(&acb.w[5]) = 0;
    acb.w[7] = 0;
    U64(&acb.w[10]) = 0;
    U64(&acb.w[14]) = 0;
    acb.w[2] = U32(g_ConfigureIBLF_Execute_float_2);
    acb.w[13] = U32(g_ConfigureIBLF_Execute_float_10);
    *(float*)&acb.w[8] = InvW(rtA);
    *(float*)&acb.w[9] = InvH(rtA);
    *(float*)&acb.w[12] = 1.0f;
    sub_14158afe0((char*)pass->flareShader, &acb);
    SetSampler0(4, 1);
    BSImagespaceShader_Render_65090(pass->flareShader, 0);
    SetSampler0(0, 3);

    // rtB
    SetTarget(rtB);
    SetPSTexture0(U64(BSGraphics_gRenderer + 0x1b80));
    SetPSTexture1(U64((char*)&((Struct_14153e620_RaceSexMenu_spFaceTintTexture_el_b*)((Struct_14153e620_RaceSexMenu_spFaceTintTexture_h*)BSGraphics_gRenderer)->secondHistory)[(u64)prev]));
    SetPSTexture2(U64(BSGraphics_gRenderer + 0xbc0));
    memset(dcb.v, 0, sizeof(dcb.v));
    dcb.one = 1;
    Copy4(dcb.v, (char*)&((Struct_BSSkyShaderProperty_unk0A8*)str_EffectsLensFlaresMasksDds)->unk50[0], (char*)&((Struct_BSSkyShaderProperty_unk0A8*)str_EffectsLensFlaresMasksDds)->unk40[0], (char*)&((Struct_BSSkyShaderProperty_unk0A8*)str_EffectsLensFlaresMasksDds)->unk20[0], (char*)&((Struct_BSSkyShaderProperty_unk0A8*)str_EffectsLensFlaresMasksDds)->unk30[0]);
    dcb.count = 4;
    dcb.invW = 1.0f / (float)U32((char*)&((Struct_14153e620_DAT_143335600*)BSGraphics_gRenderTargetManager)->unk9F4[0]);
    dcb.invH = 1.0f / (float)U32((char*)&((Struct_14153e620_DAT_143335600*)BSGraphics_gRenderTargetManager)->unk9F8[0]);
    BSImagespaceShader_SetDownsampleConstants((char*)pass->downsampleShader, &dcb);
    SetSampler0(4, 1);
    BSImagespaceShader_Render_65090(pass->downsampleShader, 0);
    SetSampler0(0, 3);

    // 0x60: apply pass reading rtB
    SetTarget(0x60);
    SetPSTexture0(TargetSRV(rtB));
    acb.w[2] = 0;
    acb.w[4] = U32(g_ConfigureIBLF_Execute_int_5);
    acb.w[13] = U32(g_ConfigureIBLF_Execute_float_10);
    *(float*)&acb.w[8] = InvW(rtB);
    *(float*)&acb.w[9] = InvH(rtB);
    acb.w[12] = 0;
    sub_14158afe0((char*)pass->flareShader, &acb);
    SetSampler0(4, 1);
    BSImagespaceShader_Render_65090(pass->flareShader, 0);
    SetSampler0(0, 3);

    // rtC
    SetTarget(rtC);
    SetPSTexture0(U64(BSGraphics_gRenderer + 0x1c70));
    SetPSTexture1(U64((char*)&((Struct_14153e620_RaceSexMenu_spFaceTintTexture_el_c*)((Struct_14153e620_RaceSexMenu_spFaceTintTexture_h*)BSGraphics_gRenderer)->thirdHistory)[(u64)prev]));
    SetPSTexture2(U64(BSGraphics_gRenderer + 0xbc0));
    memset(dcb.v, 0, sizeof(dcb.v));
    dcb.one = 1;
    _mm_storeu_si128((__m128i*)dcb.v[0], _mm_loadu_si128((const __m128i*)&((Struct_BSSkyShaderProperty_unk0A8*)str_EffectsLensFlaresMasksDds)->unk70[0]));
    _mm_storeu_si128((__m128i*)dcb.v[1], _mm_loadu_si128((const __m128i*)&((Struct_BSSkyShaderProperty_unk0A8*)str_EffectsLensFlaresMasksDds)->unk60[0]));
    dcb.count = 2;
    dcb.invW = 1.0f / (float)U32((char*)&((Struct_14153e620_DAT_143335600*)BSGraphics_gRenderTargetManager)->unkA80[0]);
    dcb.invH = 1.0f / (float)U32((char*)&((Struct_14153e620_DAT_143335600*)BSGraphics_gRenderTargetManager)->unkA84[0]);
    BSImagespaceShader_SetDownsampleConstants((char*)pass->downsampleShader, &dcb);
    SetSampler0(4, 1);
    BSImagespaceShader_Render_65090(pass->downsampleShader, 0);
    SetSampler0(0, 3);

    uint32_t n = 1;  // src: GUESS (medium)
    if (U32(g_ConfigureIBLF_Execute_int_4) > 1)
        n = U32(g_ConfigureIBLF_Execute_int_4);
    if (n > 7)
        n = 7;
    const float* kern = (const float*)(bIBLFEnable_Display + 0x10) + (u64)(n - 1) * 0x3c;  // src: GUESS (medium)

    // 0x1a: blur of 0x5b
    SetTarget(0x1a);
    SetPSTexture0(U64(BSGraphics_gRenderer + 0x1b80));
    BlurCB bcb;  // src: GUESS (medium)
    memset(&bcb, 0, sizeof(bcb));
    bcb.one = 1.0f;
    bcb.taps = 1 + n * 2;
    TapsH(bcb, 1.0f / (float)U32((char*)&((Struct_14153e620_DAT_143335600*)BSGraphics_gRenderTargetManager)->unk9F4[0]), SqrtF(g_ConfigureIBLF_Execute_float_12), kern);
    BSImagespaceShader_SetBlurConstants((char*)pass->blurShader, &bcb);
    SetSampler0(4, 1);
    BSImagespaceShader_Render_65090(pass->blurShader, 0);
    SetSampler0(0, 3);

    // 0x16: blur of 0x1a
    SetTarget(0x16);
    SetPSTexture0(U64(BSGraphics_gRenderer + 0xf50));
    if (bcb.taps != 0)
        TapsV(bcb, 1.0f / (float)U32((char*)&((Struct_14153e620_DAT_143335600*)BSGraphics_gRenderTargetManager)->unk2D8[0]), SqrtF(g_ConfigureIBLF_Execute_float_12), kern);
    BSImagespaceShader_SetBlurConstants((char*)pass->blurShader, &bcb);
    SetSampler0(4, 1);
    BSImagespaceShader_Render_65090(pass->blurShader, 0);
    SetSampler0(0, 3);

    // rtD: combine
    SetTarget(rtD);
    SetPSTexture0(U64(BSGraphics_gRenderer + 0xe90));
    SetPSTexture1(U64((char*)&((Struct_14153e620_RaceSexMenu_spFaceTintTexture_el_d*)((Struct_14153e620_RaceSexMenu_spFaceTintTexture_h*)BSGraphics_gRenderer)->unk1D90)[(u64)prev]));
    SetPSTexture2(U64(BSGraphics_gRenderer + 0xbc0));
    scb.one = 1;
    scb.invW = 1.0f / (float)U32((char*)&((Struct_14153e620_DAT_143335600*)BSGraphics_gRenderTargetManager)->unk268[0]);
    scb.invH = 1.0f / (float)U32((char*)&((Struct_14153e620_DAT_143335600*)BSGraphics_gRenderTargetManager)->unk26C[0]);
    BSImagespaceShader_SetDownsampleConstants((char*)pass->downsampleShader, &scb);
    SetSampler0(4, 1);
    BSImagespaceShader_Render_65090(pass->downsampleShader, 0);
    SetSampler0(0, 3);
    SetPSTexture2(0);
    BSGraphics_State_FlushDeferredState(0);

    // 0x68: blur of rtD
    SetTarget(0x68);
    SetPSTexture0(TargetSRV(rtD));
    if (bcb.taps != 0)
        TapsH(bcb, InvW(rtD), SqrtF(g_ConfigureIBLF_Execute_float_12), kern);
    BSImagespaceShader_SetBlurConstants((char*)pass->blurShader, &bcb);
    SetSampler0(4, 1);
    BSImagespaceShader_Render_65090(pass->blurShader, 0);
    SetSampler0(0, 3);

    // 0x1b: blur of 0x68
    SetTarget(0x1b);
    SetPSTexture0(U64(BSGraphics_gRenderer + 0x1df0));
    if (bcb.taps != 0)
        TapsV(bcb, 1.0f / (float)U32((char*)&((Struct_14153e620_DAT_143335600*)BSGraphics_gRenderTargetManager)->unkB60[0]), SqrtF(g_ConfigureIBLF_Execute_float_12), kern);
    BSImagespaceShader_SetBlurConstants((char*)pass->blurShader, &bcb);
    SetSampler0(4, 1);
    BSImagespaceShader_Render_65090(pass->blurShader, 0);
    SetSampler0(0, 3);

    uint32_t nx = U32(g_ConfigureIBLF_Execute_int_2);  // src: GUESS (medium)
    uint32_t ny = U32(g_ConfigureIBLF_Execute_int_3);  // src: GUESS (medium)
    SetSampler0(4, 1);

    // first iteration set: 0x61 <- 0x60 (H), 0x60 <- 0x61 (V)
    for (uint32_t it = 0; it < U32(bEnableDownsampleComputeShader_Display + 0x10); ++it) {  // src: GUESS (medium)
        SetTarget(0x61);
        SetPSTexture0(U64(BSGraphics_gRenderer + 0x1c70));
        BSGraphics_State_FlushDeferredState(0);
        if (nx != 0) {
            if (nx > 7)
                nx = 7;
            bcb.taps = 1 + nx * 2;
            const float* k = Kernel(U32(g_ConfigureIBLF_Execute_int_2), nx);  // src: GUESS (medium)
            TapsH(bcb, 1.0f / (float)U32((char*)&((Struct_14153e620_DAT_143335600*)BSGraphics_gRenderTargetManager)->unkA80[0]), SqrtF(g_ConfigureIBLF_Execute_float_8), k);
            BSImagespaceShader_SetBlurConstants((char*)pass->blurShader, &bcb);
            BSImagespaceShader_Render_65090(pass->blurShader, 0);
            SetPSTexture0(0);
            BSGraphics_State_FlushDeferredState(0);
        }
        SetTarget(0x60);
        SetPSTexture0(U64(BSGraphics_gRenderer + 0x1ca0));
        if (ny != 0) {
            if (ny > 7)
                ny = 7;
            bcb.taps = 1 + ny * 2;
            const float* k = Kernel(U32(g_ConfigureIBLF_Execute_int_3), ny);  // src: GUESS (medium)
            TapsV(bcb, 1.0f / (float)U32((char*)&((Struct_14153e620_DAT_143335600*)BSGraphics_gRenderTargetManager)->unkAA0[0]), SqrtF(g_ConfigureIBLF_Execute_float_8), k);
            BSImagespaceShader_SetBlurConstants((char*)pass->blurShader, &bcb);
            BSImagespaceShader_Render_65090(pass->blurShader, 0);
            SetPSTexture0(0);
            BSGraphics_State_FlushDeferredState(0);
        }
    }
    SetSampler0(0, 3);
    SetSampler0(4, 1);

    // second iteration set: 0x64 <- rtC / 0x65 (V), 0x65 <- 0x64 (H)
    for (uint32_t it = 0; it < U32(bEnableDownsampleComputeShader_Display + 0x10); ++it) {  // src: GUESS (medium)
        SetTarget(0x64);
        SetPSTexture0(TargetSRV(it == 0 ? rtC : 0x65));
        if (ny != 0) {
            if (ny > 7)
                ny = 7;
            bcb.taps = 1 + ny * 2;
            const float* k = Kernel(U32(g_ConfigureIBLF_Execute_int_3), ny);  // src: GUESS (medium)
            TapsV(bcb, 1.0f / (float)U32((char*)&((Struct_14153e620_DAT_143335600*)BSGraphics_gRenderTargetManager)->unkB10[0]), SqrtF(g_ConfigureIBLF_Execute_float_9), k);
            BSImagespaceShader_SetBlurConstants((char*)pass->blurShader, &bcb);
            BSImagespaceShader_Render_65090(pass->blurShader, 0);
            SetPSTexture0(0);
            BSGraphics_State_FlushDeferredState(0);
        }
        SetTarget(0x65);
        SetPSTexture0(U64(BSGraphics_gRenderer + 0x1d30));
        if (nx != 0) {
            if (nx > 7)
                nx = 7;
            bcb.taps = 1 + nx * 2;
            const float* k = Kernel(U32(g_ConfigureIBLF_Execute_int_2), nx);  // src: GUESS (medium)
            TapsH(bcb, 1.0f / (float)U32((char*)&((Struct_14153e620_DAT_143335600*)BSGraphics_gRenderTargetManager)->unkAF0[0]), SqrtF(g_ConfigureIBLF_Execute_float_9), k);
            BSImagespaceShader_SetBlurConstants((char*)pass->blurShader, &bcb);
            BSImagespaceShader_Render_65090(pass->blurShader, 0);
            SetPSTexture0(0);
            BSGraphics_State_FlushDeferredState(0);
        }
    }
    SetSampler0(0, 3);

    // stencil-copy through an image-space effect param on the stack
    struct {  // src: GUESS (medium)
        char raw[0x118];
    } param;
    ImageSpaceShaderParam_ctor(param.raw);
    U32(param.raw + 8) = 1;
    ((Struct_14153e620_x118*)(((Struct_14153e620_x28*)(*(char**)&((ImageSpaceManager*)(*(char**)ImageSpaceManager_pInstance))->effects.data))->unk118))->unk88 = 0;
    if (U32(g_BSGraphics_Renderer_Init_07b70_index_3) != 5) {
        U32(g_BSGraphics_Renderer_Init_07b70_index_3) = 5;
        U32(g_BSGraphics_RenderLocalMap_pStateCache) |= 0x80;
    }
    ImageSpaceManager_RenderEffect_ee060((ImageSpaceManager*)*(char**)ImageSpaceManager_pInstance, 0x23, 0x1b, 0x16, (ImageSpaceShaderParam*)param.raw);
    ImageSpaceManager_RenderEffect_ee060((ImageSpaceManager*)*(char**)ImageSpaceManager_pInstance, 0x23, 0x65, 0x60, (ImageSpaceShaderParam*)param.raw);
    ImageSpaceManager_RenderEffect_ee060((ImageSpaceManager*)*(char**)ImageSpaceManager_pInstance, 0x23, 0x60, 0x16, (ImageSpaceShaderParam*)param.raw);
    if (U32(g_BSGraphics_Renderer_Init_07b70_index_3) != 0) {
        U32(g_BSGraphics_Renderer_Init_07b70_index_3) = 0;
        U32(g_BSGraphics_RenderLocalMap_pStateCache) |= 0x80;
    }
    ImageSpaceShaderParam_dtor_2aeb0(param.raw);
    return outIdx;  // src: GUESS (low)
}
