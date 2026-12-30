// name: ImageSpaceEffectTemporalAA::Render  // src: GUESS (confidence: medium) (TAA jitter sequence, frame-slot toggle at self+0x14, renders via BSImagespaceShader::Render)
// Reconstruct sub_141543e90: temporal AA / post-process render pass setup and dispatch
#include <stddef.h>
#include "types/Struct_141543d00.h"
#include "types/ImageSpaceEffect.h"
#include "types/NiCamera.h"
#include <intrin.h>
#include <stdint.h>
#include "types/ImageSpaceManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_141543e90_RaceSexMenu_spFaceTintTexture_h: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_141543e90_RaceSexMenu_spFaceTintTexture_h {
    unsigned char _pad_0[0xA70];
    unsigned char renderTargets[0xCC0];        // A70  src: GUESS (medium)
    unsigned char unk1730[0x60];        // 1730
    unsigned char unk1790[0x8];         // 1790
};
}

namespace {
// Struct_141543e90_RaceSexMenu_spFaceTintTexture_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_141543e90_RaceSexMenu_spFaceTintTexture_el {
    unsigned long long shaderView;           // 00  src: GUESS (medium)
    unsigned char _pad_8[0x28];         // 08
};
}

namespace {
// Struct_141543e90_RaceSexMenu_spFaceTintTexture_el_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141543e90_RaceSexMenu_spFaceTintTexture_el_b {
    unsigned long long shaderView;           // 00  src: GUESS (medium)
    unsigned char _pad_8[0x28];         // 08
};
}

namespace {
// Struct_ImageSpaceManager_effects_data: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ImageSpaceManager_effects_data {
    unsigned char _pad_0[0xB0];
    char* unkB0;  // B0
};
}

namespace {
// Struct_141543e90_RaceSexMenu_spFaceTintTexture_el_c: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141543e90_RaceSexMenu_spFaceTintTexture_el_c {
    unsigned long long shaderView;           // 00  src: GUESS (medium)
    unsigned char _pad_8[0x28];         // 08
};
}
struct BSImagespaceShaderISSILRawInd;

namespace {
// Struct_141543e90_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141543e90_self {
    void* unk00;                        // 00
    void* unk08;                        // 08
    unsigned char unk10;                // 10
    unsigned char _pad_11[0x3];
    int unk14;  // 14
};
static_assert(sizeof(Struct_141543e90_self) == 0x18, "Struct_141543e90_self layout");
}

extern "C" char* MersenneTwister_ctor(void* a);  // 140ce4400
extern "C" unsigned int BSRandom_UnsignedInt(void* rng, unsigned int n);  // 140ce44e0
extern "C" void BSGraphics_Renderer_SetRenderTarget(void* unused, unsigned int slot, int v, int mode, char flush);  // 1410155b0
extern "C" unsigned int ImageSpaceEffectTemporalAA_GetHistoryTarget();  // 14153c900
extern "C" long long ReleaseRefCountedSlot_54ed0(void* refSlot);  // 141554ed0
extern "C" void ImageSpaceTexture_SetTextureRenderTarget(void* self, int a2);  // 141554f40
extern "C" long long BSImagespaceShader_Render_65090(void* self, void* a2);  // 141565090
extern "C" void sub_14158c2a0(BSImagespaceShaderISSILRawInd* self, void* record);
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void AtExit_SharedRandomGenerator();  // 14173f640

extern "C" __declspec(thread) int _Init_thread_epoch;

extern "C" float DAT_14181fe50;
extern "C" float DAT_14185f4d4;
extern "C" __m128i DAT_141b3d490;
extern "C" float DAT_141b46010;
extern "C" float DAT_141b5be28;

extern "C" unsigned int DAT_1420cfc00;
extern "C" unsigned int DAT_1420cfc04;
extern "C" unsigned int DAT_1420cfc08;
extern "C" unsigned int DAT_1420cfcb0;
extern "C" unsigned int DAT_1420cfcbc;
extern "C" unsigned int DAT_1420cfcc0;
extern "C" unsigned int DAT_1420cfccc;
extern "C" unsigned int DAT_1420cfcfc;
extern "C" unsigned int DAT_1420cfd00;
extern "C" unsigned int DAT_1420cfd0c;
extern "C" uint64_t DAT_1420cfd40;
extern "C" uint64_t DAT_1420cfd48;
extern "C" uint64_t DAT_1420cfd50;
extern "C" uint64_t DAT_1420cfd58;
extern "C" uint64_t DAT_1420cfd60;

extern "C" char DAT_14219e810[];
extern "C" int DAT_14219f1dc;

extern "C" char DAT_143331f40[];
extern "C" unsigned char DAT_143331f72;
extern "C" uint64_t DAT_143332b00;
extern "C" uint64_t DAT_1433332e0;
extern "C" char DAT_143335600[];
extern "C" unsigned int DAT_14333561c;
extern "C" unsigned int DAT_143335620;
extern "C" NiCamera* DAT_1433d3d28;
extern "C" ImageSpaceManager* DAT_1433d40a0;  // class: ImageSpaceManager (te: EVID1: alloc 0x220 + ctor 0x1414ed370 stored here; COMMONLIB ImageSpaceManager::GetSingleton, sizeof 0x220)

extern "C" float DAT_1434363b0;
extern "C" float DAT_1434363b4;
extern "C" float DAT_1434363b8;
extern "C" unsigned char DAT_1434363bc;
extern "C" unsigned char DAT_1434363bd;

extern "C" float DAT_143698f10;

namespace {
struct alignas(16) ConstBuf {
    float v47[4];
    __m128 v48;
    __m128 v49;
    __m128 v50;
};

struct TempEntry {
    uint64_t p0;
    __m128i v1;
    char c2;

    __forceinline TempEntry() {
        p0 = 0;
        v1 = _mm_load_si128(&kMask_F000);
        c2 = 0;
    }
    __forceinline ~TempEntry() {
        ReleaseRefCountedSlot_54ed0(&p0);
    }
};
}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" unsigned int sub_141543e90(Struct_141543d00* self /* src: GUESS (medium) */, int startIdx /* src: GUESS (low) */, unsigned int outValue /* src: GUESS (low) */) {
    ptrdiff_t passIdx = startIdx;  // src: GUESS (low)
    if (!self->unk10)
        return passIdx;

    int frameSlot = ++self->frameSlot;  // src: GUESS (low)
    if (frameSlot > 1)
        frameSlot = 0;
    self->frameSlot = frameSlot;

    NiCamera* cam = g_pNiCamera;
    float frustumWidth = cam->viewFrustum.fRight;
    float frustumHeight = cam->viewFrustum.fTop;
    unsigned int w = g_BSGraphics_ApplyImageSpacePostPass_int;
    unsigned int h = g_BSGraphics_ApplyImageSpacePostPass_int_2;

    frustumWidth -= cam->viewFrustum.fLeft;
    float one = kFloat_1_copy10;
    float scaleX = one / frustumWidth;  // src: GUESS (low)
    scaleX += scaleX;

    frustumHeight -= cam->viewFrustum.fBottom;
    float scaleY = one / frustumHeight;  // src: GUESS (low)
    scaleY += scaleY;

    if (ImageSpaceEffectTemporalAA_Render_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&ImageSpaceEffectTemporalAA_Render_guard);
        if (ImageSpaceEffectTemporalAA_Render_guard == -1) {
            MersenneTwister_ctor(g_MersenneTwister);
            crt_atexit(AtExit_SharedRandomGenerator);
            crt_Init_thread_footer(&ImageSpaceEffectTemporalAA_Render_guard);
        }
    }

    unsigned int r = BSRandom_UnsignedInt(g_MersenneTwister, 0xFFFFFFFFu);
    __m128 jitter = _mm_setzero_ps();  // src: GUESS (low)
    jitter = _mm_cvtsi64_ss(jitter, r);
    jitter = _mm_mul_ss(jitter, _mm_set_ss(kFloat_7p314591em10));

    if (g_ConfigureIL_Execute_flag) {
        w >>= 1;
        h >>= 1;
    }

    float invScaleY = one / scaleY;
    float invScaleX = one / scaleX;
    float fh = (float)(int64_t)h;
    float neg2 = kFloat_Neg2;
    float clipScaleY = neg2 / (fh * scaleY);
    float fw = (float)(int64_t)w;
    float clipScaleX = neg2 / (fw * scaleX);

    ConstBuf cb;
    cb.v47[0] = clipScaleX;
    cb.v47[1] = clipScaleY;
    cb.v47[2] = invScaleX;
    cb.v47[3] = invScaleY;

    float inv_h = one / fh;
    float inv_w = one / fw;

    __m128 sizeRow = _mm_set_ss(fw);
    sizeRow = _mm_shuffle_ps(sizeRow, sizeRow, 0xE1);
    sizeRow = _mm_move_ss(sizeRow, _mm_set_ss(fh));
    sizeRow = _mm_shuffle_ps(sizeRow, sizeRow, 0xC6);
    sizeRow = _mm_move_ss(sizeRow, _mm_set_ss(inv_w));
    sizeRow = _mm_shuffle_ps(sizeRow, sizeRow, 0x27);
    sizeRow = _mm_move_ss(sizeRow, _mm_set_ss(inv_h));
    sizeRow = _mm_shuffle_ps(sizeRow, sizeRow, 0x39);
    cb.v49 = sizeRow;

    __m128 jitterVec = _mm_shuffle_ps(jitter, jitter, 0xE1);
    jitterVec = _mm_move_ss(jitterVec, _mm_set_ss(g_ConfigureIL_Execute_float));
    jitterVec = _mm_shuffle_ps(jitterVec, jitterVec, 0xC6);
    jitterVec = _mm_move_ss(jitterVec, _mm_set_ss(g_ConfigureIL_Execute_float_2));
    jitterVec = _mm_shuffle_ps(jitterVec, jitterVec, 0x27);
    jitterVec = _mm_move_ss(jitterVec, _mm_set_ss(g_ConfigureIL_Execute_float_3));
    jitterVec = _mm_shuffle_ps(jitterVec, jitterVec, 0x39);
    cb.v48 = jitterVec;

    if (!g_ConfigureIL_Execute_flag_2)
        one = 0.0f;

    cb.v50 = _mm_set_ss(one);

    uint64_t ssaoState = g_BSImagespaceShader_RenderSSAO_qword;
    unsigned int dirtyMask = g_BSGraphics_Renderer_Init_07b70_index;
    if (g_BSGraphics_Renderer_Init_07b70_ptr != ssaoState) {
        g_BSGraphics_Renderer_Init_07b70_ptr = ssaoState;
        dirtyMask |= 1;
        g_BSGraphics_Renderer_Init_07b70_index = dirtyMask;
    }

    unsigned int dirtyFlags = g_BSGraphics_Renderer_Init_07b70_int;
    if (g_BSGraphics_Renderer_Init_07b70_int_5 != 0) {
        g_BSGraphics_Renderer_Init_07b70_int_5 = 0;
        dirtyFlags |= 1;
        g_BSGraphics_Renderer_Init_07b70_int = dirtyFlags;
    }
    if (g_BSGraphics_Renderer_Init_07b70_int_20 != 2) {
        g_BSGraphics_Renderer_Init_07b70_int_20 = 2;
        dirtyFlags |= 1;
        g_BSGraphics_Renderer_Init_07b70_int = dirtyFlags;
    }

    uint64_t dofState = g_ImageSpaceEffectDepthOfField_Render_3e620_qword;
    if (g_BSGraphics_Renderer_Init_07b70_ptr_3 != dofState) {
        g_BSGraphics_Renderer_Init_07b70_ptr_3 = dofState;
        dirtyMask |= 4;
        g_BSGraphics_Renderer_Init_07b70_index = dirtyMask;
    }

    int idx0 = ImageSpaceEffectTemporalAA_GetHistoryTarget();
    uint64_t historyState = *(uint64_t*)&((Struct_141543e90_RaceSexMenu_spFaceTintTexture_el*)((Struct_141543e90_RaceSexMenu_spFaceTintTexture_h*)BSGraphics_gRenderer)->renderTargets)[(int64_t)idx0].shaderView;
    unsigned int pendingMask = g_BSGraphics_Renderer_Init_07b70_index;
    if (g_BSGraphics_Renderer_Init_07b70_ptr_2 != historyState) {
        g_BSGraphics_Renderer_Init_07b70_ptr_2 = historyState;
        pendingMask |= 2;
        g_BSGraphics_Renderer_Init_07b70_index = pendingMask;
    }

    int slotParity = self->frameSlot;
    int b_bc = g_ConfigureIL_Execute_flag;
    int slotBase = b_bc + slotParity * 2;  // src: GUESS (low)
    int64_t idx1 = b_bc - slotParity * 2 + 2;
    uint64_t parityState = *(uint64_t*)&((Struct_141543e90_RaceSexMenu_spFaceTintTexture_el_b*)((Struct_141543e90_RaceSexMenu_spFaceTintTexture_h*)BSGraphics_gRenderer)->unk1790)[idx1].shaderView;
    if (g_BSGraphics_Renderer_Init_07b70_ptr_5 != parityState) {
        g_BSGraphics_Renderer_Init_07b70_ptr_5 = parityState;
        pendingMask |= 0x10;
        g_BSGraphics_Renderer_Init_07b70_index = pendingMask;
    }

    unsigned int pendingFlags = g_BSGraphics_Renderer_Init_07b70_int;
    if (g_BSGraphics_Renderer_Init_07b70_int_9 != 0) {
        g_BSGraphics_Renderer_Init_07b70_int_9 = 0;
        pendingFlags |= 0x10;
        g_BSGraphics_Renderer_Init_07b70_int = pendingFlags;
    }
    if (g_BSGraphics_Renderer_Init_07b70_int_24 != 1) {
        g_BSGraphics_Renderer_Init_07b70_int_24 = 1;
        pendingFlags |= 0x10;
        g_BSGraphics_Renderer_Init_07b70_int = pendingFlags;
    }

    uint64_t passState = *(uint64_t*)&((Struct_141543e90_RaceSexMenu_spFaceTintTexture_el*)((Struct_141543e90_RaceSexMenu_spFaceTintTexture_h*)BSGraphics_gRenderer)->renderTargets)[passIdx].shaderView;
    if (g_BSGraphics_Renderer_Init_07b70_ptr_4 != passState) {
        g_BSGraphics_Renderer_Init_07b70_ptr_4 = passState;
        pendingMask |= 8;
        g_BSGraphics_Renderer_Init_07b70_index = pendingMask;
    }

    BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, slotBase + 0x46, 3, 1);
    BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 1, -1, 3, 1);
    BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 2, -1, 3, 1);
    BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 3, -1, 3, 1);
    BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 4, -1, 3, 1);
    BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 5, -1, 3, 1);
    BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 6, -1, 3, 1);
    BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 7, -1, 3, 1);

    sub_14158c2a0((BSImagespaceShaderISSILRawInd*)self->rawIndirectShader, &cb);

    if (g_BSGraphics_RenderLocalMap_int != 2) {
        g_BSGraphics_RenderLocalMap_int = 2;
        g_BSGraphics_RenderLocalMap_pStateCache |= 0x80;
    }

    BSImagespaceShader_Render_65090(self->rawIndirectShader, 0);

    if (g_BSGraphics_RenderLocalMap_int != 1) {
        g_BSGraphics_RenderLocalMap_int = 1;
        g_BSGraphics_RenderLocalMap_pStateCache |= 0x80;
    }

    unsigned int lateFlags = g_BSGraphics_Renderer_Init_07b70_int;
    if (g_BSGraphics_Renderer_Init_07b70_int_5 != 0) {
        g_BSGraphics_Renderer_Init_07b70_int_5 = 0;
        lateFlags |= 1;
        g_BSGraphics_Renderer_Init_07b70_int = lateFlags;
    }
    if (g_BSGraphics_Renderer_Init_07b70_int_20 != 3) {
        g_BSGraphics_Renderer_Init_07b70_int_20 = 3;
        lateFlags |= 1;
        g_BSGraphics_Renderer_Init_07b70_int = lateFlags;
    }
    if (g_BSGraphics_Renderer_Init_07b70_int_9 != 0) {
        g_BSGraphics_Renderer_Init_07b70_int_9 = 0;
        lateFlags |= 0x10;
        g_BSGraphics_Renderer_Init_07b70_int = lateFlags;
    }
    if (g_BSGraphics_Renderer_Init_07b70_int_24 != 3) {
        g_BSGraphics_Renderer_Init_07b70_int_24 = 3;
        lateFlags |= 0x10;
        g_BSGraphics_Renderer_Init_07b70_int = lateFlags;
    }

    ImageSpaceEffect* renderer = (ImageSpaceEffect*)((Struct_ImageSpaceManager_effects_data*)ImageSpaceManager_pInstance->effects.data)->unkB0;  // src: GUESS (low)

    TempEntry primaryTexture;
    TempEntry secondaryTexture;
    TempEntry tertiaryTexture;

    ImageSpaceTexture_SetTextureRenderTarget(&primaryTexture, slotBase + 0x46);
    ImageSpaceTexture_SetTextureRenderTarget(&secondaryTexture, (int)g_ConfigureIL_Execute_flag + 0x44);
    ImageSpaceTexture_SetTextureRenderTarget(&tertiaryTexture, 0x4A);

    renderer->SetEffectTexture(0, (char*)&secondaryTexture, 0);
    renderer->SetEffectTexture(1, (char*)&primaryTexture, 0);
    renderer->SetEffectTexture(2, (char*)&tertiaryTexture, 0);

    ImageSpaceEffectBlur_fBlurRadius = kFloat_7;

    ((void (*)(void*, void*, unsigned int))(*(const ImageSpaceEffect_vtbl**)(renderer))->Render)(renderer, ImageSpaceManager_pInstance->screenTriShape, 0);

    BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, outValue, 3, 1);  // src: GUESS (low)

    uint64_t outputState = *(uint64_t*)&((Struct_141543e90_RaceSexMenu_spFaceTintTexture_el*)((Struct_141543e90_RaceSexMenu_spFaceTintTexture_h*)BSGraphics_gRenderer)->renderTargets)[passIdx].shaderView;
    unsigned int finalMask = g_BSGraphics_Renderer_Init_07b70_index;
    if (g_BSGraphics_Renderer_Init_07b70_ptr != outputState) {
        g_BSGraphics_Renderer_Init_07b70_ptr = outputState;
        finalMask |= 1;
        g_BSGraphics_Renderer_Init_07b70_index = finalMask;
    }

    uint64_t flagState = *(uint64_t*)&((Struct_141543e90_RaceSexMenu_spFaceTintTexture_el_c*)((Struct_141543e90_RaceSexMenu_spFaceTintTexture_h*)BSGraphics_gRenderer)->unk1730)[(int64_t)g_ConfigureIL_Execute_flag].shaderView;
    if (g_BSGraphics_Renderer_Init_07b70_ptr_2 != flagState) {
        g_BSGraphics_Renderer_Init_07b70_ptr_2 = flagState;
        finalMask |= 2;
        g_BSGraphics_Renderer_Init_07b70_index = finalMask;
    }

    unsigned int finalFlags = g_BSGraphics_Renderer_Init_07b70_int;
    if (g_BSGraphics_Renderer_Init_07b70_int_6 != 0) {
        g_BSGraphics_Renderer_Init_07b70_int_6 = 0;
        finalFlags |= 2;
        g_BSGraphics_Renderer_Init_07b70_int = finalFlags;
    }
    if (g_BSGraphics_Renderer_Init_07b70_int_21 != 1) {
        g_BSGraphics_Renderer_Init_07b70_int_21 = 1;
        finalFlags |= 2;
        g_BSGraphics_Renderer_Init_07b70_int = finalFlags;
    }

    BSImagespaceShader_Render_65090(self->unk00, 0);

    g_BSGraphics_ExecuteImagespacePass_flag = 0;
    g_BSGraphics_RenderLocalMap_pStateCache |= 1;

    return outValue;  // src: GUESS (low)
}
