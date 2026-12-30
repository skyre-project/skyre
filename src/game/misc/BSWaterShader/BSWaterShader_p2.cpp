// BSWaterShader: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSWaterShader.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSWaterShader.cpp.
#include "types/NiRefObject.h"
#include "types/_nested.h"
#include "types/BSWaterShaderProperty.h"
#include "types/BSShaderAccumulator.h"
#include "types/NiSourceTexture.h"
#include "types/Struct_14154ddd0.h"
#include "types/Struct_14154c600.h"
#include "types/BSPixelShaderState.h"
#include "types/BSShaderProgramData.h"
#include "types/BSWaterShader.h"
#include <intrin.h>
#include "skd_ints.h"
#include <string.h>
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_BSPixelShaderState_unk38_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_BSPixelShaderState_unk38_el {
    float unk00;  // 00
};
}

namespace {
// Struct_14154ddd0_posOut: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_14154ddd0_posOut {
    unsigned char _pad_0[0x4];
    float y;                        // 04  src: GUESS (medium)
    float z;                        // 08  src: GUESS (medium)
    float radius;                        // 0C  src: GUESS (medium)
};
}

namespace {
// Struct_14154ddd0_j: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14154ddd0_j {
    unsigned char _pad_0[0x14];
    float dimmer;  // 14  src: GUESS (low)
};
}

namespace {
// Struct_14154ddd0_colOut: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_14154ddd0_colOut {
    unsigned char _pad_0[0x4];
    float green;                        // 04  src: GUESS (medium)
    float blue;                        // 08  src: GUESS (medium)
    unsigned int alpha;                 // 0C  src: GUESS (medium)
};
}

namespace {
// Struct_14154ddd0_g_BSBloodSplatterShader_SetupTechnique_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14154ddd0_g_BSBloodSplatterShader_SetupTechnique_data_el {
    char* texture;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x28];         // 08
};
}

namespace {
// Struct_14154ddd0_DAT_1420cfc00: the fields this code uses; src: SHAPE (169 accesses, class not known)
struct Struct_14154ddd0_DAT_1420cfc00 {
    unsigned int dirtyFlags;                 // 00  src: GUESS (medium)
    unsigned int textureDirtyFlags;                 // 04  src: GUESS (medium)
    unsigned int samplerDirtyFlags;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x7C];
    unsigned int depthMode;                 // 88  src: GUESS (low)
    unsigned int previousDepthMode;                 // 8C  src: GUESS (low)
    unsigned int stencilMode;                 // 90  src: GUESS (low)
    unsigned int stencilRef;                 // 94  src: GUESS (low)
    unsigned char _pad_98[0x8];
    unsigned int unkA0;  // A0
    unsigned char _pad_A4[0x1C];
    unsigned int unkC0;                 // C0
    unsigned int unkC4;                 // C4
    unsigned int unkC8;                 // C8
    unsigned int unkCC;                 // CC
    unsigned int unkD0;                 // D0
    unsigned int unkD4;                 // D4
    unsigned int unkD8;                 // D8
    unsigned int unkDC;                 // DC
    unsigned int unkE0;                 // E0
    unsigned int unkE4;                 // E4
    unsigned int unkE8;                 // E8
    unsigned int unkEC;                 // EC
    unsigned char _pad_F0[0x10];
    unsigned int unk100;                // 100
    unsigned int unk104;                // 104
    unsigned int unk108;                // 108
    unsigned int unk10C;                // 10C
    unsigned int unk110;                // 110
    unsigned int unk114;                // 114
    unsigned int unk118;                // 118
    unsigned int unk11C;                // 11C
    unsigned int unk120;                // 120
    unsigned int unk124;                // 124
    unsigned int unk128;                // 128
    unsigned int unk12C;                // 12C
    unsigned char _pad_130[0x18];
    char* unk148;                       // 148
    char* unk150;                       // 150
    char* unk158;                       // 158
    char* unk160;                       // 160
    char* unk168;                       // 168
    char* unk170;                       // 170
    char* unk178;                       // 178
    char* unk180;                       // 180
    char* unk188;                       // 188
    char* unk190;                       // 190
    char* unk198;                       // 198
    char* unk1A0;                       // 1A0
};
static_assert(sizeof(Struct_14154ddd0_DAT_1420cfc00) == 0x1A8, "Struct_14154ddd0_DAT_1420cfc00 layout");
}

namespace {
// Struct_14154ddd0_DAT_1420cfff0: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_14154ddd0_DAT_1420cfff0 {
    float unk00;  // 00
};
static_assert(sizeof(Struct_14154ddd0_DAT_1420cfff0) == 0x4, "Struct_14154ddd0_DAT_1420cfff0 layout");
}

namespace {
// Struct_14154ddd0_DAT_1434364b0: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_14154ddd0_DAT_1434364b0 {
    float x;                        // 00  src: GUESS (medium)
    float y;                        // 04  src: GUESS (medium)
    float z;                        // 08  src: GUESS (medium)
    float w;                        // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14154ddd0_DAT_1434364b0) == 0x10, "Struct_14154ddd0_DAT_1434364b0 layout");
}

namespace {
// Struct_14154ddd0_pass: the fields this code uses; src: SHAPE (3 accesses, passed to methods of BSRenderPass, field names from there)
struct Struct_14154ddd0_pass {
    unsigned char _pad_0[0x8];
    char* shaderProperty;                        // 08
    char* geometry;                        // 10
    unsigned int passEnum;                 // 18
};
static_assert(sizeof(Struct_14154ddd0_pass) == 0x20, "Struct_14154ddd0_pass layout");
}

namespace {
// Struct_14154ddd0_ps: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_14154ddd0_ps {
    unsigned char _pad_0[0x50];
    unsigned char specMaskParamsOffset;                // 50  src: GUESS (low) (field of BSPixelShaderState)
    unsigned char lightPositionOffset;                // 51  src: GUESS (medium)
    unsigned char lightColorOffset;                // 52  src: GUESS (medium)
};
static_assert(sizeof(Struct_14154ddd0_ps) == 0x53, "Struct_14154ddd0_ps layout");
}

namespace {
// Struct_14154ddd0_texOf_r: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14154ddd0_texOf_r {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_14154ddd0_texOf_r) == 0x18, "Struct_14154ddd0_texOf_r layout");
}

namespace {
// Struct_14154ddd0_def: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14154ddd0_def {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14154ddd0_def) == 0x10, "Struct_14154ddd0_def layout");
}

namespace {
// Struct_14154ddd0_DAT_143333a90: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14154ddd0_DAT_143333a90 {
    unsigned char _pad_0[0x390];
    char* unk390;  // 390
    unsigned char _pad_398[0x28];
    char* unk3C0;  // 3C0
};
static_assert(sizeof(Struct_14154ddd0_DAT_143333a90) == 0x3C8, "Struct_14154ddd0_DAT_143333a90 layout");
}

namespace {
// Struct_14154ddd0_DAT_1433345d0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14154ddd0_DAT_1433345d0 {
    unsigned char _pad_0[0xE0];
    char* defaultTexture;  // E0  src: GUESS (medium)
};
static_assert(sizeof(Struct_14154ddd0_DAT_1433345d0) == 0xE8, "Struct_14154ddd0_DAT_1433345d0 layout");
}

namespace {
// Struct_14154ddd0_DAT_1433329b0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14154ddd0_DAT_1433329b0 {
    unsigned char _pad_0[0x38];
    char* texture;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_14154ddd0_DAT_1433329b0) == 0x40, "Struct_14154ddd0_DAT_1433329b0 layout");
}

namespace {
// Struct_14154ddd0_DAT_143334380: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14154ddd0_DAT_143334380 {
    unsigned char _pad_0[0x88];
    char* texture;  // 88  src: GUESS (medium)
};
static_assert(sizeof(Struct_14154ddd0_DAT_143334380) == 0x90, "Struct_14154ddd0_DAT_143334380 layout");
}

namespace {
// Struct_14154ddd0_cam: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14154ddd0_cam {
    unsigned char _pad_0[0x16C];
    float unk16C;                       // 16C
    float unk170;                       // 170
    float unk174;                       // 174
};
static_assert(sizeof(Struct_14154ddd0_cam) == 0x178, "Struct_14154ddd0_cam layout");
}

namespace {
// Struct_14154ddd0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14154ddd0_entry {
    unsigned char _pad_0[0x48];
    void* light;  // 48  src: GUESS (low)
    unsigned char _pad_50[0x12];
    unsigned char isPointLight;  // 62  src: GUESS (low)
    unsigned char _pad_63[0x5];
};
static_assert(sizeof(Struct_14154ddd0_entry) == 0x68, "Struct_14154ddd0_entry layout");
}

namespace {
// Struct_14154ddd0_psBuf: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14154ddd0_psBuf {
    void* buffer;                        // 00  src: GUESS (medium)
    void* pData;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14154ddd0_psBuf) == 0x10, "Struct_14154ddd0_psBuf layout");
}

namespace {
// Struct_14154ddd0_light: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14154ddd0_light {
    unsigned char _pad_0[0xA0];
    float positionX;                        // A0  src: GUESS (medium)
    float positionY;                        // A4  src: GUESS (medium)
    float positionZ;                        // A8  src: GUESS (medium)
    unsigned char _pad_AC[0x70];
    float red;                       // 11C  src: GUESS (medium)
    float green;                       // 120  src: GUESS (medium)
    float blue;                       // 124  src: GUESS (medium)
    float radius;                       // 128  src: GUESS (medium)
    unsigned char _pad_12C[0x8];
    float fadeScale;  // 134  src: GUESS (medium)
};
static_assert(sizeof(Struct_14154ddd0_light) == 0x138, "Struct_14154ddd0_light layout");
}
extern "C" {
void NiTransform_ToCameraRelativeMatrix(float* dst, const float* src);
void* D3DXMatrixMultiplyTranspose(void* out, const void* m1, const void* m2);  // D3DXMatrixMultiplyTranspose
void* D3DXMatrixTranspose_a9c78(void* out, const void* m);  // D3DXMatrixTranspose
void* D3DXMatrixMultiply(void* out, const void* m1, const void* m2);  // D3DXMatrixMultiply
char* BSShaderManager_GetCurrentAccumulator();
char** BSRenderPass_QLights(char* pass);

extern char DAT_1420cff48[];  // VS constant buffer holder (pointer)
extern char DAT_1420cff50[];  // PS constant buffer holder (pointer)
extern char DAT_143331f30[];  // ID3D11DeviceContext* holder
extern char DAT_1420d8e60[];  // byte
extern char DAT_1420d0030[];  // matrix
extern char DAT_1420d00b0[];  // matrix
extern char DAT_1420cff5c[];  // float[3] (camera position), saved/restored
extern char DAT_1420cff68[];  // float[3]
extern char DAT_1433d3d98[];  // dword (screen height)
extern char DAT_143436460[];  // float
extern char DAT_143436464[];  // float
extern char DAT_1420cfff0[];  // float
extern char DAT_1434364b0[];  // float[4]
extern char DAT_1420cfc00[];  // shader-state dirty flags (dword) + state block
extern char DAT_143332b00[];
extern NiSourceTexture* DAT_143336418;
extern char DAT_1433329b0[];  // stride 0x30 table of texture pointers
extern char DAT_14348690c[];  // int index
extern char DAT_143331f72[];  // byte
extern char DAT_1420d0000[];  // anchor in the contiguous data mirror
extern char DAT_143333a90[];  // anchor in the contiguous data mirror
extern char DAT_143334380[];  // anchor in the contiguous data mirror
extern char DAT_1433345d0[];  // anchor in the contiguous data mirror
extern char DAT_1420ceee0[];  // NiColorA (0,0,0,1)
extern NiSourceTexture* DAT_143336448;  // NiPointer holder (default texture)
extern NiSourceTexture* DAT_1433d3e60;  // pointer holder
}
namespace {

// shader state block (relative to DAT_1420cfc00)

struct Mapped {  // D3D11_MAPPED_SUBRESOURCE
    void* pData;
    unsigned RowPitch;
    unsigned DepthPitch;
};

struct alignas(16) Mat {
    float m[16];
};

inline char* ctx() { return *(char**)BSGraphics_pContext; }

typedef long (*MapFn)(char*, char*, unsigned, unsigned, unsigned, Mapped*);
typedef void (*UnmapFn)(char*, char*, unsigned);
typedef void (*SetCBFn)(char*, unsigned, unsigned, char**);

inline char* texOf(NiSourceTexture* tex)  // NiSourceTexture -> renderer texture
{
    Struct_14154ddd0_texOf_r* r = (Struct_14154ddd0_texOf_r*)tex->rendererTexture;
    return r ? r->unk10 : 0;
}

}
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" __declspec(dllimport) int strcat_s(char* dst, unsigned long long cap, const char* src);

// sub_14154ddd0  name: BSWaterShader::SetupGeometry  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of BSShader; 2 of 2 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14154ddd0 -- BSWaterShader::SetupGeometry: fill the water VS/PS constant buffers (view/proj matrices,
// reflection matrix, water plane, light list, viewport), bind them, then update the cached render state
// (pixel-shader technique, textures, sampler modes) in the shader-state block at 0x1420cfc00.
//
// rcx = shader (flags at +0x94), rdx = render pass (+8 geometry, +0x10 accumulator, +0x18 technique id).
// Rebuilt from the retail asm (jump tables decoded); the dirty-flag words are cached in locals like retail.
void BSWaterShader::SetupGeometry(char* passArg) {
    Struct_14154ddd0_pass* pass = (Struct_14154ddd0_pass*)passArg;
    SKD_FN(14154ddd0);
    unsigned flags = this->currentTechniqueID;  // rsp+0x38
    unsigned lights = (flags >> 0xb) & 0xf;  // rbp+0x1e0
    float* xf = (float*)(pass->geometry + 0x7c);
    BSWaterShaderProperty* geom = (BSWaterShaderProperty*)(pass->shaderProperty);  // r15
    Struct_14154ddd0* mat = (Struct_14154ddd0*)geom->material;  // rsp+0x48
    BSShaderProgramData* vsHolder = (BSShaderProgramData*)*(char**)BSGraphics_pDefaultContext;  // rsp+0x50
    BSPixelShaderState* psHolder = (BSPixelShaderState*)*(char**)g_BSGraphics_SetPixelShader_pBSPixelShaderState;  // rsp+0x30
    Struct_14154ddd0_psBuf* vsBuf = (Struct_14154ddd0_psBuf*)&vsHolder->perGeometryBuffer;  // r13
    if (vsBuf->buffer) {
        Mapped mp;  // rbp-0x70
        ((MapFn)(*(void***)ctx())[0x70 / 8])(ctx(), (char*)vsBuf->buffer, 0, 4, 0, &mp);
        vsBuf->pData = mp.pData;
    }
    Struct_14154ddd0_psBuf* psBuf = (Struct_14154ddd0_psBuf*)&psHolder->perGeometryBuffer;  // rbx / rsp+0x40
    if (psBuf->buffer) {
        Mapped mp;  // rbp-0x60
        ((MapFn)(*(void***)ctx())[0x70 / 8])(ctx(), (char*)psBuf->buffer, 0, 4, 0, &mp);
        psBuf->pData = mp.pData;
    }

    Mat cameraMatrix, mm10, mb0, mf0;
    NiTransform_ToCameraRelativeMatrix(cameraMatrix.m, xf);
    {
        float* dst = (float*)vsBuf->pData + (unsigned long long)((BSShaderProgramData*)(*(char**)BSGraphics_pDefaultContext))->unk50;
        NiTransform_ToCameraRelativeMatrix(mm10.m, xf);
        const void* proj = *(char*)g_ToggleWaterJittering_Execute_flag ? (const void*)g_BSGraphics_UpdatePerFrameConstants_vector_4 : (const void*)g_BSWaterShader_SetupGeometry_vector;
        D3DXMatrixMultiplyTranspose(dst, mm10.m, proj);
    }
    {
        float* dst = (float*)vsBuf->pData + (unsigned long long)((BSShaderProgramData*)(*(char**)BSGraphics_pDefaultContext))->unk51;
        NiTransform_ToCameraRelativeMatrix(mb0.m, xf);
        D3DXMatrixTranspose_a9c78(dst, mb0.m);
    }
    {
        float savedX = ((clib::NiPoint3*)g_BSGraphics_UpdateCameraState_float)->x;
        float savedY = ((clib::NiPoint3*)g_BSGraphics_UpdateCameraState_float)->y;
        float savedZ = ((clib::NiPoint3*)g_BSGraphics_UpdateCameraState_float)->z;
        ((clib::NiPoint3*)g_BSGraphics_UpdateCameraState_float)->x = ((clib::NiPoint3*)g_BSGraphics_State_UpdateCameraState_float)->x;
        ((clib::NiPoint3*)g_BSGraphics_UpdateCameraState_float)->y = ((clib::NiPoint3*)g_BSGraphics_State_UpdateCameraState_float)->y;
        ((clib::NiPoint3*)g_BSGraphics_UpdateCameraState_float)->z = ((clib::NiPoint3*)g_BSGraphics_State_UpdateCameraState_float)->z;
        float* dst = (float*)vsBuf->pData + (unsigned long long)((BSShaderProgramData*)(*(char**)BSGraphics_pDefaultContext))->unk52;
        NiTransform_ToCameraRelativeMatrix(mf0.m, xf);
        D3DXMatrixTranspose_a9c78(dst, mf0.m);
        ((clib::NiPoint3*)g_BSGraphics_UpdateCameraState_float)->x = savedX;
        ((clib::NiPoint3*)g_BSGraphics_UpdateCameraState_float)->y = savedY;
        ((clib::NiPoint3*)g_BSGraphics_UpdateCameraState_float)->z = savedZ;
    }

    unsigned nLights = (lights < 8) ? lights : 0;  // r12d, rbp+0x1f8
    if (!nLights) {
        float* dst = (float*)psHolder->perGeometryData + (unsigned long long)((BSPixelShaderState*)(*(char**)g_BSGraphics_SetPixelShader_pBSPixelShaderState))->unk40;
        Mat viewMatrix, m70, bias;
        NiTransform_ToCameraRelativeMatrix(viewMatrix.m, xf);
        const void* proj = *(char*)g_ToggleWaterJittering_Execute_flag ? (const void*)g_BSGraphics_UpdatePerFrameConstants_vector_4 : (const void*)g_BSWaterShader_SetupGeometry_vector;
        D3DXMatrixMultiplyTranspose(m70.m, viewMatrix.m, proj);
        static const float kBias[16] = {0.5f, 0.0f, 0.0f, 0.5f, 0.0f, 0.5f, 0.0f, 0.5f,
                                        0.0f, 0.0f, 0.5f, 0.5f, 0.0f, 0.0f, 0.0f, 1.0f};
        memcpy(bias.m, kBias, sizeof(kBias));
        D3DXMatrixMultiply(dst, bias.m, m70.m);
    }

    {
        unsigned idx = vsHolder->unk54;
        float* d = (float*)vsBuf->pData;
        unsigned gf = geom->waterFlags;
        if (gf & 0x100) {
            *(unsigned*)(d + (unsigned long long)idx) = 0x3f800000;
        } else if (gf & 0x8000) {
            d[(unsigned long long)idx] = (float)(unsigned long long)*(unsigned*)g_TES_int_3;
            d[(unsigned long long)idx + 1] = ((Struct_14154ddd0_DAT_1420cfff0*)g_TESWaterSystem_UpdateWaterDisplacementGeometry_float_4)->unk00;
            d[(unsigned long long)idx + 2] = 1.0f - ((Struct_14154ddd0_DAT_1420cfff0*)g_TESWaterSystem_UpdateWaterDisplacementGeometry_float_5)->unk00;
        } else {
            *(unsigned*)(d + (unsigned long long)idx) = 0;
        }
    }
    {
        float* d = (float*)psHolder->perGeometryData;
        u64 iPlane = psHolder->unk47;
        u64 iUv = psHolder->unk49;
        float nx = geom->plane.normal.x;
        float ny = geom->plane.normal.y;
        float nz = geom->plane.normal.z;
        BSShaderAccumulator* cam = (BSShaderAccumulator*)BSShaderManager_GetCurrentAccumulator();
        float dd = geom->plane.normal.y * cam->eyePosition.y + geom->plane.normal.x * cam->eyePosition.x;
        dd = dd + geom->plane.normal.z * cam->eyePosition.z;
        dd = dd - geom->plane.constant;
        d[iPlane] = nx;
        d[iPlane + 1] = ny;
        d[iPlane + 2] = nz;
        d[iPlane + 3] = dd;
        float uvOffsetX = ((Struct_14154ddd0_DAT_1420cfff0*)g_BSGraphics_UpdatePerFrameConstants_float)->unk00;
        float uvOffsetY = *(float*)(((g_BSGraphics_UpdatePerFrameConstants_vector_3 + 0x4)) + 0);
        d[iUv] = uvOffsetX;
        d[iUv + 1] = uvOffsetY;
    }

    if (nLights) {
        char* d = (char*)psBuf->pData;
        char* ps = (char*)psHolder;
        char* posOut = (char*)&((Struct_BSPixelShaderState_unk38_el*)d)[(unsigned long long)((Struct_14154ddd0_ps*)ps)->lightPositionOffset];
        char* colOut = (char*)&((Struct_BSPixelShaderState_unk38_el*)d)[(unsigned long long)((Struct_14154ddd0_ps*)ps)->lightColorOffset];
        ((Struct_BSPixelShaderState_unk38_el*)d)[(unsigned long long)((Struct_14154ddd0_ps*)ps)->specMaskParamsOffset].unk00 = (float)(unsigned long long)nLights;
        unsigned i = 0;
        unsigned n = nLights;
        do {
            unsigned j = i + 1;
            Struct_14154ddd0_entry* entry = (Struct_14154ddd0_entry*)BSRenderPass_QLights((char*)pass)[j];
            Struct_14154ddd0_light* light = (Struct_14154ddd0_light*)(entry->light);
            unsigned long long o = (unsigned long long)i * 16;
            if (entry->isPointLight && light) {
                float x = light->positionX;
                float y = light->positionY;
                float z = light->positionZ;
                float w = light->radius;
                *(float*)(posOut + o) = x;
                ((Struct_14154ddd0_posOut*)((char*)posOut + o))->y = y;
                ((Struct_14154ddd0_posOut*)((char*)posOut + o))->z = z;
                ((Struct_14154ddd0_posOut*)((char*)posOut + o))->radius = w;
                float k = light->fadeScale * ((Struct_14154ddd0_j*)(BSRenderPass_QLights((char*)pass)[j]))->dimmer;
                float r = light->red;
                float g = light->green;
                float b = light->blue;
                float s = mat->unkAC;
                *(float*)(colOut + o) = r * k * s;
                ((Struct_14154ddd0_colOut*)((char*)colOut + o))->green = g * k * s;
                ((Struct_14154ddd0_colOut*)((char*)colOut + o))->blue = b * k * s;
                ((Struct_14154ddd0_colOut*)((char*)colOut + o))->alpha = 0;
            } else {
                *(unsigned long long*)(posOut + o) = 0;
                *(unsigned long long*)&((Struct_14154ddd0_posOut*)((char*)posOut + o))->z = 0;
                _mm_storeu_ps((float*)(colOut + o), _mm_loadu_ps((const float*)g_BSShaderAccumulator_SelectActiveLights_vector));
            }
            i = j;
        } while (i + 1 <= n);
    }

    unsigned vp = flags & 0x200;  // rbp+0x1f8
    if (vp) {
        u64 idx = vsHolder->unk5B;
        float* d = (float*)vsBuf->pData;
        if (flags & 0x40) {
            d[idx] = ((Struct_14154ddd0_DAT_1434364b0*)g_TESWaterSystem_UpdateWaterDisplacementGeometry_float_6)->x;
            d[idx + 1] = ((Struct_14154ddd0_DAT_1434364b0*)g_TESWaterSystem_UpdateWaterDisplacementGeometry_float_6)->y;
            d[idx + 2] = ((Struct_14154ddd0_DAT_1434364b0*)g_TESWaterSystem_UpdateWaterDisplacementGeometry_float_6)->z;
            d[idx + 3] = ((Struct_14154ddd0_DAT_1434364b0*)g_TESWaterSystem_UpdateWaterDisplacementGeometry_float_6)->w;
        } else {
            d[idx] = geom->flowX;
            d[idx + 1] =
                (float)(unsigned long long)(unsigned)(*(unsigned*)g_TES_int_3 - (uint32_t)geom->flowY - 1);
            d[idx + 2] = geom->cellX;
            d[idx + 3] = (float)(int)(0u - (uint32_t)geom->cellY);
        }
    }

    if (vsBuf->buffer)
        ((UnmapFn)(*(void***)ctx())[0x78 / 8])(ctx(), (char*)vsBuf->buffer, 0);
    if (psBuf->buffer)
        ((UnmapFn)(*(void***)ctx())[0x78 / 8])(ctx(), (char*)psBuf->buffer, 0);
    ((SetCBFn)(*(void***)ctx())[0x38 / 8])(ctx(), 2, 1, (char**)vsBuf);
    ((SetCBFn)(*(void***)ctx())[0x80 / 8])(ctx(), 2, 1, (char**)psBuf);

    // ---- pixel-shader technique / blend state ----
    unsigned dirty = ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->dirtyFlags;  // edx
    unsigned tech = geom->stencilMask;
    if ((unsigned)(pass->passEnum - 0x5c00006f) <= 1) {
        if (((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->depthMode != 1) {
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->depthMode = 1;
            if (((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->previousDepthMode == 1)
                dirty &= 0xfffffffbu;
            else
                dirty |= 4;
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->dirtyFlags = dirty;
        }
        if (((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unkA0 != 1) {
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unkA0 = 1;
            dirty |= 0x40;
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->dirtyFlags = dirty;
        }
        unsigned ps;
        switch (tech) {
        case 2: ps = 0; break;
        case 4: ps = 1; break;
        case 8: ps = 2; break;
        case 0x10: ps = 3; break;
        case 0x20: ps = 4; break;
        case 0x40: ps = 5; break;
        case 0x80: ps = 6; break;
        default: ps = 0xffffffffu; break;
        }
        unsigned want;
        if (ps == 0xffffffffu)
            want = 0;
        else
            want = (nLights ? 0xe : 0x20) + ps;
        if (((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->stencilMode != want || ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->stencilRef != 0xff) {
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->stencilMode = want;
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->stencilRef = 0xff;
            dirty |= 8;
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->dirtyFlags = dirty;
        }
    } else if (flags & 0x40) {
        if (((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->depthMode != 1) {
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->depthMode = 1;
            if (((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->previousDepthMode == 1)
                dirty &= 0xfffffffbu;
            else
                dirty |= 4;
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->dirtyFlags = dirty;
        }
        if (((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unkA0 != 1) {
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unkA0 = 1;
            dirty |= 0x40;
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->dirtyFlags = dirty;
        }
        unsigned want, want2;
        switch (tech) {
        case 2:
            want = 0xe;
            want2 = 3;
            break;
        case 4:
            want = 0xf;
            want2 = 5;
            break;
        case 8:
            want = 0x10;
            want2 = 9;
            break;
        case 0x10:
            want = 0x11;
            want2 = 0x11;
            break;
        case 0x20:
            want = 0x12;
            want2 = 0x21;
            break;
        case 0x40:
            want = 0x13;
            want2 = 0x41;
            break;
        case 0x80:
            want = 0x14;
            want2 = 0x81;
            break;
        default:
            want = 0;
            want2 = 0xff;
            break;
        }
        if (((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->stencilMode != want || ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->stencilRef != want2) {
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->stencilMode = want;
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->stencilRef = want2;
            dirty |= 8;
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->dirtyFlags = dirty;
        }
    } else if (lights == 0xa) {
        if (((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->depthMode != 3) {
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->depthMode = 3;
            if (((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->previousDepthMode == 3)
                dirty &= 0xfffffffbu;
            else
                dirty |= 4;
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->dirtyFlags = dirty;
        }
        unsigned want, want2;
        switch (tech) {
        case 1:
            want = 2;
            want2 = tech;
            break;
        case 2:
            want = 3;
            want2 = tech;
            break;
        case 4:
            want = 4;
            want2 = tech;
            break;
        case 8:
            want = 5;
            want2 = tech;
            break;
        case 0x10:
            want = 6;
            want2 = tech;
            break;
        case 0x20:
            want = 7;
            want2 = tech;
            break;
        case 0x40:
            want = 8;
            want2 = tech;
            break;
        case 0x80:
            want = 9;
            want2 = tech;
            break;
        default:
            want = 0;
            want2 = 0xff;
            break;
        }
        if (((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->stencilMode != want || ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->stencilRef != want2) {
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->stencilMode = want;
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->stencilRef = want2;
            dirty |= 8;
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->dirtyFlags = dirty;
        }
    } else {
        if (((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->depthMode != 1) {
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->depthMode = 1;
            if (((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->previousDepthMode == 1)
                dirty &= 0xfffffffbu;
            else
                dirty |= 4;
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->dirtyFlags = dirty;
        }
        if (((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->stencilMode != 0x1e || ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->stencilRef != 1) {
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->stencilMode = 0x1e;
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->stencilRef = 1;
            dirty |= 8;
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->dirtyFlags = dirty;
        }
    }

    // ---- textures / samplers ----
    unsigned tdirty = ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->textureDirtyFlags;  // r9d
    unsigned sdirty;  // r8d
    if (flags & 4) {
        char* t = ((Struct_14154ddd0_DAT_143333a90*)g_BSGraphics_RenderImageSpaceEffect_data)->unk390;
        if (((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unk190 != t) {
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unk190 = t;
            tdirty |= 0x400;
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->textureDirtyFlags = tdirty;
        }
        t = ((Struct_14154ddd0_DAT_143333a90*)g_BSGraphics_RenderImageSpaceEffect_data)->unk3C0;
        if (((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unk198 != t) {
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unk198 = t;
            tdirty |= 0x800;
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->textureDirtyFlags = tdirty;
        }
        t = *(char**)g_ImageSpaceEffectDepthOfField_Render_3e620_qword;
        if (((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unk1A0 != t) {
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unk1A0 = t;
            tdirty |= 0x1000;
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->textureDirtyFlags = tdirty;
        }
        sdirty = ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->samplerDirtyFlags;
        if (((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unkE4 != 0) {
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unkE4 = 0;
            sdirty |= 0x400;
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->samplerDirtyFlags = sdirty;
        }
        if (((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unk124 != 1) {
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unk124 = 1;
            sdirty |= 0x400;
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->samplerDirtyFlags = sdirty;
        }
        if (((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unkE8 != 0) {
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unkE8 = 0;
            sdirty |= 0x800;
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->samplerDirtyFlags = sdirty;
        }
        if (((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unk128 != 1) {
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unk128 = 1;
            sdirty |= 0x800;
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->samplerDirtyFlags = sdirty;
        }
        if (((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unkEC != 0) {
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unkEC = 0;
            sdirty |= 0x1000;
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->samplerDirtyFlags = sdirty;
        }
        if (((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unk12C != 0) {
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unk12C = 0;
            sdirty |= 0x1000;
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->samplerDirtyFlags = sdirty;
        }
        char* tex;
        if (mat->unk17D) {
            tex = texOf(g_pNiSourceTexture_6);
        } else {
            char* src = (char*)mat->unk38;
            tex = src ? texOf((NiSourceTexture*)src) : ((Struct_14154ddd0_DAT_1433345d0*)g_BSParticleShader_SetupGeometry_qword_2)->defaultTexture;
        }
        if (((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unk158 != tex) {
            tdirty |= 8;
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unk158 = tex;
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->textureDirtyFlags = tdirty;
        }
        if (((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unkC8 != 0) {
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unkC8 = 0;
            sdirty |= 8;
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->samplerDirtyFlags = sdirty;
        }
        if (((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unk108 != 1) {
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unk108 = 1;
            sdirty |= 8;
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->samplerDirtyFlags = sdirty;
        }
    } else {
        sdirty = ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->samplerDirtyFlags;
    }
    if (flags & 8) {
        char* t = ((Struct_14154ddd0_DAT_1433329b0*)g_BSBloodSplatterShader_SetupTechnique_data)->texture;
        if (((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unk148 != t) {
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unk148 = t;
            tdirty |= 2;
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->textureDirtyFlags = tdirty;
        }
        if (((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unkC0 != 0) {
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unkC0 = 0;
            sdirty |= 2;
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->samplerDirtyFlags = sdirty;
        }
        if (((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unk100 != 1) {
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unk100 = 1;
            sdirty |= 2;
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->samplerDirtyFlags = sdirty;
        }
    }
    if ((flags & 0x90) == 0x10) {
        char* t = ((Struct_14154ddd0_DAT_143334380*)g_BSShaderAccumulator_RenderBatches_1ef40_ptr)->texture;
        if (((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unk178 != t) {
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unk178 = t;
            tdirty |= 0x80;
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->textureDirtyFlags = tdirty;
            dirty |= 1;
        }
        if (((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unkD8 != 0) {
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unkD8 = 0;
            sdirty |= 0x80;
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->samplerDirtyFlags = sdirty;
        }
        if (((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unk118 != 0) {
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unk118 = 0;
            sdirty |= 0x80;
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->samplerDirtyFlags = sdirty;
        }
    } else if (((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unk178 != 0) {
        ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unk178 = nullptr;
        tdirty |= 0x80;
        ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->textureDirtyFlags = tdirty;
        dirty |= 1;
    }
    ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->dirtyFlags = dirty | 1;
    *(unsigned char*)g_BSGraphics_ExecuteImagespacePass_flag = 0;
    if (flags & 0x40) {
        char* t = ((Struct_14154ddd0_g_BSBloodSplatterShader_SetupTechnique_data_el*)g_BSBloodSplatterShader_SetupTechnique_data)[(long long)*(int*)g_TESWaterSystem_UpdateWaterDisplacementSimulation_index].texture;
        if (((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unk150 != t) {
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unk150 = t;
            tdirty |= 4;
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->textureDirtyFlags = tdirty;
        }
        if (((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unkC4 != 3) {
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unkC4 = 3;
            sdirty |= 4;
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->samplerDirtyFlags = sdirty;
        }
        if (((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unk104 != 1) {
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unk104 = 1;
            sdirty |= 4;
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->samplerDirtyFlags = sdirty;
        }
    }

    NiSourceTexture* def = g_pNiSourceTexture_12;  // rbp+0x1e0
    if (def) {
        _InterlockedIncrement((volatile long*)&*(int*)&def->_refCount);
        sdirty = ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->samplerDirtyFlags;
        tdirty = ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->textureDirtyFlags;
    }
    if (vp) {
        NiSourceTexture* dt = g_pRefObj_9;
        if (dt) {
            char* t = texOf(dt);
            if (((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unk180 != t) {
                ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unk180 = t;
                tdirty |= 0x100;
                ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->textureDirtyFlags = tdirty;
            }
            if (((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unkDC != 3) {
                ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unkDC = 3;
                sdirty |= 0x100;
                ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->samplerDirtyFlags = sdirty;
            }
            if (((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unk11C != 0) {
                ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unk11C = 0;
                sdirty |= 0x100;
                ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->samplerDirtyFlags = sdirty;
            }
        }
        char* src = mat->unk58 ? (char*)mat->unk58 : (char*)def;
        char* t = texOf((NiSourceTexture*)src);
        if (((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unk188 != t) {
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unk188 = t;
            tdirty |= 0x200;
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->textureDirtyFlags = tdirty;
        }
        if (((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unkE0 != 3) {
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unkE0 = 3;
            sdirty |= 0x200;
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->samplerDirtyFlags = sdirty;
        }
        if (((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unk120 != 3) {
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unk120 = 3;
            sdirty |= 0x200;
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->samplerDirtyFlags = sdirty;
        }
        src = mat->unk40 ? (char*)mat->unk40 : (char*)def;
        t = texOf((NiSourceTexture*)src);
        if (((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unk160 != t) {
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unk160 = t;
            tdirty |= 0x10;
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->textureDirtyFlags = tdirty;
        }
        if (((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unkCC != 3) {
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unkCC = 3;
            sdirty |= 0x10;
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->samplerDirtyFlags = sdirty;
        }
        if (((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unk10C != 3) {
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unk10C = 3;
            sdirty |= 0x10;
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->samplerDirtyFlags = sdirty;
        }
    }
    if ((flags & 0x600) != 0x200 || ((lights < 8) ? lights : 0) != 0) {
        char* src = mat->unk40 ? (char*)mat->unk40 : (char*)def;
        char* t = texOf((NiSourceTexture*)src);
        if (((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unk160 != t) {
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unk160 = t;
            tdirty |= 0x10;
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->textureDirtyFlags = tdirty;
        }
        if (((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unkCC != 3) {
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unkCC = 3;
            sdirty |= 0x10;
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->samplerDirtyFlags = sdirty;
        }
        if (((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unk10C != 3) {
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unk10C = 3;
            sdirty |= 0x10;
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->samplerDirtyFlags = sdirty;
        }
        src = mat->unk48 ? (char*)mat->unk48 : (char*)def;
        t = texOf((NiSourceTexture*)src);
        if (((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unk168 != t) {
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unk168 = t;
            tdirty |= 0x20;
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->textureDirtyFlags = tdirty;
        }
        if (((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unkD0 != 3) {
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unkD0 = 3;
            sdirty |= 0x20;
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->samplerDirtyFlags = sdirty;
        }
        if (((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unk110 != 3) {
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unk110 = 3;
            sdirty |= 0x20;
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->samplerDirtyFlags = sdirty;
        }
        src = mat->unk50 ? (char*)mat->unk50 : (char*)def;
        t = texOf((NiSourceTexture*)src);
        if (((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unk170 != t) {
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unk170 = t;
            tdirty |= 0x40;
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->textureDirtyFlags = tdirty;
        }
        if (((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unkD4 != 3) {
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unkD4 = 3;
            sdirty |= 0x40;
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->samplerDirtyFlags = sdirty;
        }
        if (((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unk114 != 3) {
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->unk114 = 3;
            sdirty |= 0x40;
            ((Struct_14154ddd0_DAT_1420cfc00*)g_BSGraphics_RenderLocalMap_pStateCache)->samplerDirtyFlags = sdirty;
        }
    }
    if (def && _InterlockedExchangeAdd((volatile long*)&*(int*)&def->_refCount, -1) == 1)
        def->DeleteThis();
}

// sub_14154f5b0  name: BSWaterShader::GetTechniqueName  // src: LE_MAP (?GetTechniqueName@BSWaterShader@@SAXIPADI@Z, matched by unique string "Underwater")
// Builds the BSWater shader-name string from flag bits (buf, cap in a2/a3); returns strcat_s result.
// static
int BSWaterShader::GetTechniqueName_14154f5b0(unsigned int flags /* src: GUESS (high) */, char* buffer /* src: GUESS (high) */, unsigned int bufferSize /* src: GUESS (high) */) {
    SKD_FN(14154f5b0);
    u64 bufferCap = bufferSize;  // src: GUESS (medium) widened copy of the size argument
    const char* cubeOrRefl;  // src: GUESS (medium)
    unsigned int variantIndex;  // src: GUESS (medium) clamped bits 11-14, 0 when out of range
    unsigned int techBits;  // src: GUESS (medium) bits 11-14 of flags
    const char* suffix;  // src: GUESS (medium)
    unsigned int subIndex;  // src: GUESS (low)
    unsigned int subIndexM1;  // src: GUESS (low)
    unsigned int subIndexM2;  // src: GUESS (low)

    crt_sprintf_s_18990(buffer, bufferCap, "BSWater");
    if ((flags & 1) != 0)
        strcat_s(buffer, bufferCap, "Vc");
    if ((flags & 2) != 0)
        strcat_s(buffer, bufferCap, "NTex");
    if ((flags & 0x80u) != 0)
        strcat_s(buffer, bufferCap, "Va");
    if ((flags & 0x20) != 0)
        strcat_s(buffer, bufferCap, "Int");
    if ((flags & 0x40) != 0)
        strcat_s(buffer, bufferCap, "Disp");
    if ((flags & 4) != 0) {
        cubeOrRefl = "Cube";
        if ((flags & 0x100) == 0)
            cubeOrRefl = "Refl";
        strcat_s(buffer, bufferCap, cubeOrRefl);
    }
    if ((flags & 8) != 0)
        strcat_s(buffer, bufferCap, "Refr");
    if ((flags & 0x10) != 0)
        strcat_s(buffer, bufferCap, "Dpth");
    variantIndex = 0;
    techBits = (flags >> 0xB) & 0xF;
    if (techBits < 8)
        variantIndex = techBits;
    if (variantIndex) {
        suffix = "Specular";
    } else {
        subIndex = techBits - 8;
        if (subIndex) {
            subIndexM1 = subIndex - 1;
            if (subIndexM1) {
                subIndexM2 = subIndexM1 - 1;
                if (subIndexM2) {
                    if (subIndexM2 != 1)
                        return (int)variantIndex;
                    suffix = "Simple";
                } else {
                    suffix = "Stencil";
                }
            } else {
                suffix = "LOD";
            }
        } else {
            suffix = "Underwater";
        }
    }
    return strcat_s(buffer, bufferCap, suffix);
}
