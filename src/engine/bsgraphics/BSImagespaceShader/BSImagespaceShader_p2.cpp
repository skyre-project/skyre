// BSImagespaceShader: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShader.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSImagespaceShader.cpp.
#include "types/BSImagespaceShader.h"
#include "types/BSImagespaceShaderISSnowSSS.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "d3d11_slots.h"
#include "types/BSShader.h"
#include "types/BSImagespaceShaderISSAOCameraZ.h"

namespace {
// Struct_141544ab0_TimerUpdateMultibound: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141544ab0_TimerUpdateMultibound {
    unsigned char _pad_0[0x200];
    char* sunLight;  // 200  src: GUESS (medium)
};
}

namespace {
// Struct_141544ab0_g_BSBloodSplatterShader_SetupTechnique_data_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_141544ab0_g_BSBloodSplatterShader_SetupTechnique_data_el {
    long long resourceView;                    // 00  src: GUESS (medium)
    unsigned char _pad_8[0x28];         // 08
};
}

namespace {
// Struct_141544ab0_x200: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141544ab0_x200 {
    unsigned char _pad_0[0x48];
    char* light;  // 48  src: GUESS (medium)
};
}

namespace {
// Struct_141544ab0_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141544ab0_rec {
    unsigned char _pad_0[0x11C];
    float diffuseColor;  // 11C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141544ab0_rec) == 0x120, "Struct_141544ab0_rec layout");
}

namespace {
// Struct_141544ab0_base: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141544ab0_base {
    unsigned char _pad_0[0x18];
    float altSnowColor;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_141544ab0_base) == 0x1C, "Struct_141544ab0_base layout");
}
struct ShadowSceneNode;
extern "C" void BSGraphics_Renderer_SetRenderTarget(void* unused, unsigned int slot, int v, int mode, char flush);  // 1410155b0
extern "C" void sub_14158c540(BSImagespaceShaderISSnowSSS* self, void* blk);
extern "C" long long BSImagespaceShader_Render_65090(void* self, void* a2);  // 141565090
extern "C" char DAT_143335600[];
extern "C" char DAT_1433329b0[];
extern "C" long long DAT_143333310;
extern "C" long long DAT_143333eb0;
extern "C" long long DAT_1420cfd40;
extern "C" long long DAT_1420cfd48;
extern "C" long long DAT_1420cfd50;
extern "C" unsigned DAT_1420cfc04;
extern "C" unsigned DAT_1420cfc08;
extern "C" unsigned DAT_1420cfcc0;
extern "C" unsigned DAT_1420cfcc4;
extern "C" unsigned DAT_1420cfd00;
extern "C" unsigned DAT_1420cfd04;
extern "C" unsigned DAT_1420d8bf8;
extern "C" float DAT_1420d8b68;
extern "C" float DAT_1420d8b80;
extern "C" float DAT_1420d8b98;
extern "C" float DAT_1420d8bb0;
extern "C" float DAT_1420d8bc8;
extern "C" unsigned DAT_1420d8be0;
extern "C" ShadowSceneNode* DAT_1420d68b0;
namespace {
// Struct_14158ba20_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14158ba20_src {
    unsigned char _pad_0[0x10];
    float unk10;  // 10
};
static_assert(sizeof(Struct_14158ba20_src) == 0x14, "Struct_14158ba20_src layout");
}
namespace {
// Struct_14158ba20_buffer: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14158ba20_buffer {
    unsigned char _pad_0[0x8];
    long long unk08;  // +08
    float unk10;  // 10
    unsigned char _pad_14[0x4];
    long long unk18;  // 18
};
static_assert(sizeof(Struct_14158ba20_buffer) == 0x20, "Struct_14158ba20_buffer layout");
}
// Opaque_14158ba20_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14158ba20_src;
extern "C" long long* sub_1410104f0(void* a, void* b, void* out, int mode);
extern "C" int* _errno(void);
extern "C" void _invalid_parameter_noinfo(void);
extern "C" char DAT_143331f40[];
extern "C" void* DAT_143331f30;

// sub_141544ab0  name: BSImagespaceShader::RenderSnowSSS  // src: COMMONLIB (CommonLibSSE-po3)
// sub_141544ab0: conditional state-cache refresh, builds a 32-byte param block, calls two engine routines.
int BSImagespaceShader::RenderSnowSSS(int techniqueIndex /* src: GUESS (low) */, unsigned refreshArg /* src: GUESS (low) */) {
    SKD_FN(141544ab0);
    BSImagespaceShader* base = this;  // src: GUESS (low) object whose byte +8 gates the call
    if (!*(char*)&base->_refCount)
        return techniqueIndex;  // src: GUESS (low)

    BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, refreshArg, 3, 1);

    unsigned stateFlagsA = g_BSGraphics_Renderer_Init_07b70_index;  // src: GUESS (medium) cached dirty bits
    if (g_BSGraphics_Renderer_Init_07b70_ptr != g_BSImagespaceShader_RenderSnowSSS_qword) {
        stateFlagsA = g_BSGraphics_Renderer_Init_07b70_index | 1u;
        g_BSGraphics_Renderer_Init_07b70_ptr = g_BSImagespaceShader_RenderSnowSSS_qword;
        g_BSGraphics_Renderer_Init_07b70_index |= 1u;
    }
    if (g_BSGraphics_Renderer_Init_07b70_ptr_2 != ((Struct_141544ab0_g_BSBloodSplatterShader_SetupTechnique_data_el*)g_BSBloodSplatterShader_SetupTechnique_data)[(long long)techniqueIndex].resourceView) {
        stateFlagsA |= 2u;
        g_BSGraphics_Renderer_Init_07b70_ptr_2 = ((Struct_141544ab0_g_BSBloodSplatterShader_SetupTechnique_data_el*)g_BSBloodSplatterShader_SetupTechnique_data)[(long long)techniqueIndex].resourceView;
        g_BSGraphics_Renderer_Init_07b70_index = stateFlagsA;
    }
    if (g_BSGraphics_Renderer_Init_07b70_ptr_3 != g_BSImagespaceShader_qword) {
        g_BSGraphics_Renderer_Init_07b70_ptr_3 = g_BSImagespaceShader_qword;
        g_BSGraphics_Renderer_Init_07b70_index = stateFlagsA | 4u;
    }

    unsigned stateFlagsB = g_BSGraphics_Renderer_Init_07b70_int;  // src: GUESS (medium) cached dirty bits
    if (g_BSGraphics_Renderer_Init_07b70_int_6) {
        stateFlagsB = g_BSGraphics_Renderer_Init_07b70_int | 2u;
        g_BSGraphics_Renderer_Init_07b70_int_6 = 0;
        g_BSGraphics_Renderer_Init_07b70_int |= 2u;
    }
    if (g_BSGraphics_Renderer_Init_07b70_int_21 != 1) {
        stateFlagsB |= 2u;
        g_BSGraphics_Renderer_Init_07b70_int_21 = 1;
        g_BSGraphics_Renderer_Init_07b70_int = stateFlagsB;
    }
    if (g_BSGraphics_Renderer_Init_07b70_int_7) {
        stateFlagsB |= 4u;
        g_BSGraphics_Renderer_Init_07b70_int_7 = 0;
        g_BSGraphics_Renderer_Init_07b70_int = stateFlagsB;
    }
    if (g_BSGraphics_Renderer_Init_07b70_int_22 != 1) {
        g_BSGraphics_Renderer_Init_07b70_int_22 = 1;
        g_BSGraphics_Renderer_Init_07b70_int = stateFlagsB | 4u;
    }

    // Retail +0x126..+0x216: three floats (movss xmm0 / xmm2 / xmm3; the source is a 3-float record), never converted.
    // Mode 3 reads the three globals as floats (the old (int) casts stored converted integers).
    float paramX = 0.0f;  // src: GUESS (medium) snow parameter x
    float paramY = 0.0f;  // src: GUESS (medium) snow parameter y
    float paramZ = 0.0f;  // src: GUESS (medium) snow parameter z
    unsigned mode = iSnowSSSCurrentColor_Display;
    const float* src = nullptr;  // src: GUESS (medium) 3-float record source
    if (mode == 0) {
        src = &base->unk0C;
    } else if (mode == 1) {
        src = &((Struct_141544ab0_base*)base)->altSnowColor;
    } else if (mode == 2) {
        Struct_141544ab0_rec* rec = (Struct_141544ab0_rec*)((Struct_141544ab0_x200*)(((Struct_141544ab0_TimerUpdateMultibound*)(((char**)&g_pMainShadowSceneNode)[0]))->sunLight))->light;  // src: GUESS (low)
        src = &rec->diffuseColor;
    } else if (mode == 3) {
        paramX = fSnowSSSColorR_Display;
        paramY = fSnowSSSColorG_Display;
        paramZ = fSnowSSSColorB_Display;
    }
    if (src) {
        paramX = src[0];
        paramY = src[1];
        paramZ = src[2];
    }

    // 0x20-byte parameter block at rsp+0x40: {v9, v10, v11, DAT_1420d8be0 bits} then {DAT_1420d8bb0, DAT_1420d8bc8, 0, 0}
    // (retail: movss x = bb0, shufps e1, movss x = bc8, shufps e1 -> lane 0 = bb0, lane 1 = bc8; the old
    // _mm_set_ss for bc8 zeroed lane 1 first, so lane 0 ended 0 -- RenderSnowSSS ps cb2[4] 0 where retail has 50).
    struct Blk {
        float v[3];
        unsigned v3;
        float w[4];
    } blk;
    static_assert(sizeof(Blk) == 0x20, "SnowSSS param block is 0x20 bytes");

    BSImagespaceShaderISSnowSSS* vptr0 = (BSImagespaceShaderISSnowSSS*)(*((long long*)this));  // src: GUESS (low) first-field value passed as this
    blk.v[0] = paramX;
    blk.v[1] = paramY;
    blk.v[2] = paramZ;
    blk.v3 = fSnowSSSDarkColorIntensity;
    blk.w[0] = fSnowSSSStrength_Display;
    blk.w[1] = fSnowSSSDepthDiff_Display;
    blk.w[2] = 0.0f;
    blk.w[3] = 0.0f;

    sub_14158c540(vptr0, &blk);
    BSImagespaceShader_Render_65090((void*)*((long long*)this), 0);
    return refreshArg;
}

// sub_14158ba20  name: BSImagespaceShader::UpdateConstantBuffer  // src: GUESS (confidence: medium) (called by RenderSSAO; copies 32 bytes into a fetched buffer, then dispatches to the global renderer')
// sub_14158ba20: guarded 32-byte copy into a fetched buffer (errno fallback on null), then two vtable dispatches on a global object.
void BSImagespaceShader::UpdateConstantBuffer_14158ba20(void* src__p) {
    SKD_FN(14158ba20);
    BSImagespaceShaderISSAOCameraZ* self /* src: GUESS (high) */ = (BSImagespaceShaderISSAOCameraZ*)this;
    Opaque_14158ba20_src* src /* src: GUESS (medium) */ = (Opaque_14158ba20_src*)src__p;
    Struct_14158ba20_buffer* buffer;  // src: GUESS (medium)
    if (self->isComputeShader)
        return;
    self->FindShaderPair(0, 0, 0);
    long long* slot = sub_1410104f0(BSGraphics_gRenderer, (void*)8, &buffer, 2);
    if (buffer) {
        if (src) {
            // Copy 32 bytes from src into the fetched buffer.
            _mm_storeu_ps((float*)buffer, _mm_loadu_ps((const float*)src));
            _mm_storeu_ps(&buffer->unk10, _mm_loadu_ps(&((Struct_14158ba20_src*)src)->unk10));
            goto tail;
        }
        ((long long*)buffer)[0] = 0;
        buffer->unk08 = 0;
        *(long long*)&buffer->unk10 = 0;
        buffer->unk18 = 0;
    }
    // Null buffer: set errno to EINVAL and raise the invalid-parameter handler.
    *_errno() = 0x16;
    _invalid_parameter_noinfo();
tail:
    if (*slot)
        ((void (*)(void*, long long, int))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->Unmap)(BSGraphics_pContext, *slot, 0);
    ((void (*)(void*, int, int, long long*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->VSSetConstantBuffers)(BSGraphics_pContext, 2, 1, slot);
    ((void (*)(void*, int, int, long long*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->PSSetConstantBuffers)(BSGraphics_pContext, 2, 1, slot);
}
