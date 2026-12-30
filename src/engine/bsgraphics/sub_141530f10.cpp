// name: BSVolumetricLightingEffect::Initialize  // src: GUESS (confidence: medium) (copies tuning globals by quality level, creates repartition tables and Generate/Raymarch compute sha)
// sub_141530f10: set up the volumetric-lighting effect: copy the tuning block to the live globals (by quality level),
// create the repartition tables and the Generate/Raymarch compute shaders, then bind them.
#include "types/BSGraphicsHandleBlock.h"
#include "types/Struct_141530e60.h"
#include "types/BSComputeShader.h"
#include "types/MemoryManager.h"
#include "types/BSIStream.h"
#include "types/ImageSpaceManager.h"
#include "skd_ints.h"

namespace {
// Struct_ImageSpaceManager_BSImagespaceShaderISCompositeVolumetricLighting: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ImageSpaceManager_BSImagespaceShaderISCompositeVolumetricLighting {
    unsigned char _pad_0[0x18];
    unsigned char unk18;  // 18
};
}

namespace {
// Struct_141530f10_g_BSVolumetricLightingEffect_Initialize_double_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141530f10_g_BSVolumetricLightingEffect_Initialize_double_el {
    unsigned char dimensions[0xC];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_141530f10_ctx: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141530f10_ctx {
    unsigned char _pad_0[0x10];
    signed char isValid;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_141530f10_ctx) == 0x11, "Struct_141530f10_ctx layout");
}

namespace {
// Struct_141530f10_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141530f10_rec {
    unsigned long long dimensions;           // 00  src: GUESS (medium)
    unsigned int depth;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_141530f10_rec) == 0x10, "Struct_141530f10_rec layout");
}

namespace {
// Struct_141530f10_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141530f10_self {
    unsigned char _pad_0[0x30];
    unsigned long long unk30;           // 30
    unsigned int unk38;                 // 38
    unsigned char _pad_3C[0x4];
    void* unk40;                        // 40
    void* unk48;                        // 48
    void* unk50;                        // 50
    void* unk58;                        // 58
    unsigned char _pad_60[0x18];
    void* unk78;                        // 78
    void* unk80;                        // 80
};
static_assert(sizeof(Struct_141530f10_self) == 0x88, "Struct_141530f10_self layout");
}
extern "C" long long RegisterVolumetricLightingConstants(void* self);  // 141532330
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/BSImagespaceShader.h"
struct BSComputeShader;
struct BSGraphicsHandleBlock;
struct BSIStream;
struct MemoryManager;
extern "C" BSGraphicsHandleBlock* BSGraphics_Renderer_SetShaders(void* pool, int size, const void* name, int a, int b);  // 14100db20
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned int BSComputeShader_LoadTechniquesFromStream(BSComputeShader* shader, BSIStream* ctx);  // 141589d80
extern "C" void* BSGraphics_FillVolumetricLightingNoise(void* self, void* a, void* b);  // 141532730
extern "C" int crt_sprintf_s_18990(char* buf, unsigned long long size, const char* fmt, ...);  // 140118990

extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_143331f40[];
extern "C" ImageSpaceManager* DAT_1433d40a0;  // class: ImageSpaceManager (te: EVID1: alloc 0x220 + ctor 0x1414ed370 stored here; COMMONLIB ImageSpaceManager::GetSingleton, sizeof 0x220)

struct V4 {
    unsigned v[4];
};
extern "C" V4 DAT_1420d6ef8;
extern "C" V4 DAT_1420d6f08;
extern "C" V4 DAT_1420d6f18;
extern "C" V4 DAT_1420d6f28;
extern "C" V4 DAT_1420d6f38;
extern "C" V4 DAT_1420d6f48;
extern "C" V4 DAT_141b42af0;
extern "C" V4 DAT_141b42b00;
extern "C" V4 DAT_141b42b10;
extern "C" V4 DAT_141b42b20;
extern "C" V4 DAT_141b42b30;

extern "C" unsigned DAT_1420d6f60;
extern "C" unsigned DAT_1420d6f78;
extern "C" unsigned DAT_1420d6f90;
extern "C" unsigned DAT_1420d6fc0;
extern "C" unsigned DAT_1420d6fd8;
extern "C" unsigned DAT_1420d6ff0;
extern "C" unsigned DAT_1420d7020;
extern "C" unsigned DAT_1420d7038;
extern "C" unsigned DAT_1420d7050;
extern "C" unsigned char DAT_1420d70f8;
extern "C" unsigned char DAT_1420d7110;
extern "C" unsigned DAT_1420d70c8;

extern "C" unsigned long long DAT_143435f50;
extern "C" unsigned DAT_143435f58;
extern "C" unsigned long long DAT_143435f5c;
extern "C" unsigned DAT_143435f64;
extern "C" unsigned long long DAT_143435f68;
extern "C" unsigned DAT_143435f70;
extern "C" unsigned char DAT_143435f44;
extern "C" unsigned char DAT_143435f45;
extern "C" char DAT_143435f48[];

namespace {
__forceinline void EnsureMM() {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
}
__forceinline unsigned long long Pair(unsigned lo, unsigned hi) {
    return (unsigned long long)lo | ((unsigned long long)hi << 32);
}
}  // namespace

extern "C" void* sub_141530f10(Struct_141530e60* self /* src: GUESS (high) */, BSIStream* ctx /* src: GUESS (medium) */) {
    try {
        g_FunctionSetVolumetricLightingParameters_Execute_float = V4{{0, 0, 0, 0}};
        g_FunctionSetVolumetricLightingParameters_Execute_float_5 = kVec4_0_0_0p1_0;
        g_FunctionSetVolumetricLightingParameters_Execute_float_9 = kVec4_0_0_Neg1_1;
        g_FunctionSetVolumetricLightingParameters_Execute_float_13 = kVec4_30_1_1_1;
        g_FunctionSetVolumetricLightingParameters_Execute_float_17 = kVec4_1_1_10000_100;
        g_FunctionSetVolumetricLightingParameters_Execute_float_21 = kVec4_100_1_1_80;
        g_BSVolumetricLightingEffect_Initialize_double = Pair(iVolumetricLightingTextureWidthLow_Display, iVolumetricLightingTextureHeightLow_Display);
        g_BSVolumetricLightingEffect_Initialize_int = iVolumetricLightingTextureDepthLow_Display;
        g_BSVolumetricLightingEffect_Initialize_double_2 = Pair(iVolumetricLightingTextureWidthMedium_Display, iVolumetricLightingTextureHeightMedium_Display);
        g_BSVolumetricLightingEffect_Initialize_int_2 = iVolumetricLightingTextureDepthMedium_Display;
        g_BSVolumetricLightingEffect_Initialize_double_3 = Pair(iVolumetricLightingTextureWidthHigh_Display, iVolumetricLightingTextureHeightHigh_Display);
        g_BSVolumetricLightingEffect_Initialize_int_3 = iVolumetricLightingTextureDepthHigh_Display;
        g_FunctionToggleVolumetricLighting_Execute_7bf90_flag = bVolumetricLightingEnable_Display;
        g_FunctionSetVolumetricLightingParameters_Execute_flag = bVolumetricLightingUpdateWeather_Display;
        *(unsigned char*)&ImageSpaceManager_pInstance->BSImagespaceShaderISApplyVolumetricLighting->_refCount = bVolumetricLightingEnable_Display;
        ((Struct_ImageSpaceManager_BSImagespaceShaderISCompositeVolumetricLighting*)ImageSpaceManager_pInstance->BSImagespaceShaderISCompositeVolumetricLighting)->unk18 = bVolumetricLightingEnable_Display;
        // quality level selects one of three tuning entries (clamped to 3 = out of range)
        u64 lvl = 3;  // src: GUESS (medium)
        if (iVolumetricLightingQuality_Display < 3)
            lvl = iVolumetricLightingQuality_Display;
        Struct_141530f10_rec* rec = (Struct_141530f10_rec*)&((Struct_141530f10_g_BSVolumetricLightingEffect_Initialize_double_el*)(&g_BSVolumetricLightingEffect_Initialize_double))[lvl];  // src: GUESS (medium)
        self->gridWidthHeight = rec->dimensions;
        self->gridDepth = rec->depth;
        RegisterVolumetricLightingConstants(self);
        self->repartitionTexture = BSGraphics_Renderer_SetShaders(BSGraphics_gRenderer, 0x1000, "Volumetric Lighting Repartition", 2, 0x29);
        self->inverseRepartitionTexture = BSGraphics_Renderer_SetShaders(BSGraphics_gRenderer, 0x1000, "Volumetric Lighting Inverse Repartition", 2, 0x29);
        EnsureMM();
        BSComputeShader* m = (BSComputeShader*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // src: GUESS (medium)
        BSComputeShader* raymarch = 0;  // src: GUESS (medium)
        BSComputeShader* gen = 0;  // src: GUESS (medium)
        if (m)
            gen = m->Construct("ISVolumetricLightingGenerateCS");
        self->generateShader = gen;
        EnsureMM();
        m = (BSComputeShader*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);
        if (m)
            raymarch = m->Construct("ISVolumetricLightingRaymarchCS");
        self->raymarchShader = raymarch;
        crt_sprintf_s_18990(g_BSVolumetricLightingEffect_Initialize_data, 2, "%i", 3);
        if (ctx && ((Struct_141530f10_ctx*)ctx)->isValid) {
            BSComputeShader_LoadTechniquesFromStream(self->generateShader, ctx);
            BSComputeShader_LoadTechniquesFromStream(self->raymarchShader, ctx);
        }
        BSGraphics_FillVolumetricLightingNoise(self, self->repartitionFunction, self->repartitionTexture);
        return BSGraphics_FillVolumetricLightingNoise(self, self->inverseRepartition, self->inverseRepartitionTexture);
    } catch (...) {
        throw;
    }
}
