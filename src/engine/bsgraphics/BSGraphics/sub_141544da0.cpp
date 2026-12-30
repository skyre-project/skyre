// name: BSImagespaceEffect::RenderPass  // src: GUESS (confidence: low) (binds SRVs from pool slots, toggles ping-pong target, calls BSImagespaceShader::Render, resets state)
// sub_141544da0: binds render targets, shader resources, and samplers for a post-process pass and dispatches it
#include "types/BSImagespaceShader.h"
#include <stddef.h>
#include "types/Struct_14101e4e0.h"
#include <stdint.h>
#include "types/NiSourceTexture.h"
#include "global_names.h"  // global names

namespace {
// Struct_141544da0_poolBase_h: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_141544da0_poolBase_h {
    unsigned char _pad_0[0xA70];
    unsigned char renderTargets[0x1020];       // A70  src: GUESS (medium)
    unsigned char unk1A90[0x8];         // 1A90
};
}

namespace {
// Struct_141544da0_poolBase_hh: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141544da0_poolBase_hh {
    unsigned char _pad_0[0x20A0];
    unsigned char depthStencils[0x8];  // 20A0  src: GUESS (medium)
};
}

namespace {
// Struct_141544da0_poolBase_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_141544da0_poolBase_el {
    unsigned long long shaderView;           // 00  src: GUESS (medium)
    unsigned char _pad_8[0x28];         // 08
};
}

namespace {
// Struct_141544da0_poolBase_el_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141544da0_poolBase_el_b {
    unsigned long long shaderView;           // 00  src: GUESS (medium)
    unsigned char _pad_8[0x90];         // 08
};
}

namespace {
// Struct_141544da0_poolBase_el_c: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141544da0_poolBase_el_c {
    unsigned long long shaderView;           // 00  src: GUESS (medium)
    unsigned char _pad_8[0x28];         // 08
};
}
struct BSImagespaceShader;
struct BSImagespaceShaderISTemporalAA_UI;
struct RenderViewState;

namespace {
// Struct_141544da0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141544da0_p {
    unsigned char _pad_0[0x10];
    unsigned long long shaderView;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141544da0_p) == 0x18, "Struct_141544da0_p layout");
}

extern "C" unsigned int BSGraphics_State_FlushDeferredState(char keepOnly400);  // 141010de0
extern "C" void BSGraphics_Renderer_SetRenderTarget(void* unused, unsigned int slot, int v, int mode, char flush);  // 1410155b0
extern "C" int GetDepthStencilTarget_MAIN(void* a1);  // 141015790
extern "C" unsigned int ImageSpaceEffectTemporalAA_GetHistoryTarget();  // 14153c900
extern "C" void sub_141545360(void* self);
extern "C" RenderViewState* BSGraphics_ComputeJitterConstants(void* a1, void* a2, int a3, float a4, float a5);  // 1415455c0
extern "C" void SetupTemporalAAConstants(void* owner, void* out, int rtIndex, float jitterX, float jitterY);  // 141545ab0
extern "C" void sub_141545fa0(void* a1, void* out, int rtIndex, float jitterX, float jitterY);
extern "C" long long BSImagespaceShader_Render_65090(void* self, void* a2);  // 141565090
extern "C" void sub_14158c620(BSImagespaceShader* self, void* src);
extern "C" void sub_14158c720(BSImagespaceShaderISTemporalAA_UI* self, void* record);
extern "C" void sub_14158c820(void* self, void* record);

extern "C" uint32_t DAT_1420cfc00;
extern "C" uint32_t DAT_1420cfc04;
extern "C" uint32_t DAT_1420cfc08;
extern "C" uint32_t DAT_1420cfca8;
extern "C" uint32_t DAT_1420cfcb0;
extern "C" uint32_t DAT_1420cfcfc;
extern "C" uint32_t DAT_1420cfd00;
extern "C" uint32_t DAT_1420cfd04;
extern "C" uint32_t DAT_1420cfd08;
extern "C" uint32_t DAT_1420cfd0c;
extern "C" uint32_t DAT_1420cfd10;
extern "C" uint32_t DAT_1420cfd14;
extern "C" uint64_t DAT_1420cfd40;
extern "C" uint64_t DAT_1420cfd48;
extern "C" uint64_t DAT_1420cfd50;
extern "C" uint64_t DAT_1420cfd58;
extern "C" uint64_t DAT_1420cfd60;
extern "C" uint64_t DAT_1420cfd68;
extern "C" uint64_t DAT_1420cfd70;
extern "C" uint8_t DAT_1420d8c08;

extern "C" char DAT_143331f40[];
extern "C" uint8_t DAT_143331f72;
extern "C" uint64_t DAT_143332b00;
extern "C" uint64_t DAT_1433339a0;
extern "C" char DAT_143335600[];
extern "C" float DAT_1433363e4;
extern "C" float DAT_1433363e8;
extern "C" float DAT_1433363ec;
extern "C" float DAT_1433363f0;
extern "C" NiSourceTexture* DAT_143336410;  // class: NiSourceTexture (te: heap scan)

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" int sub_141544da0(Struct_14101e4e0* self /* src: GUESS (medium) */, int startIdx /* src: GUESS (low) */, unsigned int param3 /* src: GUESS (low) */) {
    ptrdiff_t idx = startIdx;  // src: GUESS (low)
    if (!self->isEnabled)
        return startIdx;  // src: GUESS (low)

    if (g_LoadingMenu_ProcessMessage_flag) {
        g_LoadingMenu_ProcessMessage_flag = 0;
        self->clearFlags = 0x3F;
        sub_141545360(self);
        self->clearFlags = 0;
    } else if (self->clearFlags != 0) {
        sub_141545360(self);
        self->clearFlags = 0;
    }

    int* pToggle = (int*)((char*)self + (self->renderMode == 2 ? 0x38 : 0x34));  // src: GUESS (medium)
    *pToggle = 1 - *pToggle;
    BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, param3, 3, 1);

    int slot1 = (self->renderMode == 2 ? 0x54 : 0x52) - *pToggle;  // src: GUESS (low)
    BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 1, slot1, 3, 1);

    if (self->renderMode != 2 && self->usesWaterHistory) {
        BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 2, 0x57 - *pToggle, 3, 1);
    }

    char* poolBase = BSGraphics_gRenderer;  // src: GUESS (medium)
    uint32_t mask4 = g_BSGraphics_Renderer_Init_07b70_index;
    uint64_t srv0 = *(uint64_t*)&((Struct_141544da0_poolBase_el*)((Struct_141544da0_poolBase_h*)poolBase)->renderTargets)[idx].shaderView;
    if (g_BSGraphics_Renderer_Init_07b70_ptr != srv0) {
        mask4 |= 1;
        g_BSGraphics_Renderer_Init_07b70_ptr = srv0;
        g_BSGraphics_Renderer_Init_07b70_index = mask4;
    }

    uint32_t mask8 = g_BSGraphics_Renderer_Init_07b70_int;
    if (g_BSGraphics_Renderer_Init_07b70_int_20 != 0) {
        mask8 |= 1;
        g_BSGraphics_Renderer_Init_07b70_int_20 = 0;
        g_BSGraphics_Renderer_Init_07b70_int = mask8;
    }

    int64_t idx1 = ((self->renderMode == 2) ? 0x53 : 0x51) + *pToggle;  // src: GUESS (low)
    uint64_t srv1 = *(uint64_t*)&((Struct_141544da0_poolBase_el*)((Struct_141544da0_poolBase_h*)poolBase)->renderTargets)[idx1].shaderView;
    if (g_BSGraphics_Renderer_Init_07b70_ptr_2 != srv1) {
        mask4 |= 2;
        g_BSGraphics_Renderer_Init_07b70_ptr_2 = srv1;
        g_BSGraphics_Renderer_Init_07b70_index = mask4;
    }

    if (g_BSGraphics_Renderer_Init_07b70_int_21 != 1) {
        mask8 |= 2;
        g_BSGraphics_Renderer_Init_07b70_int_21 = 1;
        g_BSGraphics_Renderer_Init_07b70_int = mask8;
    }

    uint64_t srv2 = g_ImageSpaceEffectDepthOfField_Render_3e620_qword;
    if (g_BSGraphics_Renderer_Init_07b70_ptr_3 != srv2) {
        mask4 |= 4;
        g_BSGraphics_Renderer_Init_07b70_ptr_3 = srv2;
        g_BSGraphics_Renderer_Init_07b70_index = mask4;
    }

    if (g_BSGraphics_Renderer_Init_07b70_int_22 != 0) {
        mask8 |= 4;
        g_BSGraphics_Renderer_Init_07b70_int_22 = 0;
        g_BSGraphics_Renderer_Init_07b70_int = mask8;
    }

    int dsIdx = GetDepthStencilTarget_MAIN(BSGraphics_gRenderTargetManager);
    uint64_t srv3 = (dsIdx == -1) ? 0 : *(uint64_t*)&((Struct_141544da0_poolBase_el_b*)((Struct_141544da0_poolBase_hh*)poolBase)->depthStencils)[(int64_t)dsIdx].shaderView;
    mask4 = g_BSGraphics_Renderer_Init_07b70_index;
    if (g_BSGraphics_Renderer_Init_07b70_ptr_4 != srv3) {
        mask4 |= 8;
        g_BSGraphics_Renderer_Init_07b70_ptr_4 = srv3;
        g_BSGraphics_RenderLocalMap_pStateCache |= 1;
        g_BSGraphics_Renderer_Init_07b70_index = mask4;
        g_BSGraphics_ExecuteImagespacePass_flag = 1;
    }

    mask8 = g_BSGraphics_Renderer_Init_07b70_int;
    if (g_BSGraphics_Renderer_Init_07b70_int_23 != 0) {
        mask8 |= 8;
        g_BSGraphics_Renderer_Init_07b70_int_23 = 0;
        g_BSGraphics_Renderer_Init_07b70_int = mask8;
    }

    uint64_t srv4 = g_BSImagespaceEffect_RenderPass_qword;
    if (g_BSGraphics_Renderer_Init_07b70_ptr_5 != srv4) {
        mask4 |= 0x10;
        g_BSGraphics_Renderer_Init_07b70_ptr_5 = srv4;
        g_BSGraphics_Renderer_Init_07b70_index = mask4;
    }

    if (g_BSGraphics_Renderer_Init_07b70_int_24 != 0) {
        mask8 |= 0x10;
        g_BSGraphics_Renderer_Init_07b70_int_24 = 0;
        g_BSGraphics_Renderer_Init_07b70_int = mask8;
    }

    if (self->renderMode == 1) {
        int64_t cIdx = (int)ImageSpaceEffectTemporalAA_GetHistoryTarget();  // src: GUESS (low)
        uint32_t branchMask = g_BSGraphics_Renderer_Init_07b70_index;
        uint64_t srv5 = *(uint64_t*)&((Struct_141544da0_poolBase_el*)((Struct_141544da0_poolBase_h*)poolBase)->renderTargets)[cIdx].shaderView;
        if (g_BSGraphics_Renderer_Init_07b70_ptr_6 != srv5) {
            branchMask |= 0x20;
            g_BSGraphics_Renderer_Init_07b70_ptr_6 = srv5;
            g_BSGraphics_Renderer_Init_07b70_index = branchMask;
        }
        uint32_t branchFlags = g_BSGraphics_Renderer_Init_07b70_int;
        if (g_BSGraphics_Renderer_Init_07b70_int_25 != 0) {
            branchFlags |= 0x20;
            g_BSGraphics_Renderer_Init_07b70_int_25 = 0;
            g_BSGraphics_Renderer_Init_07b70_int = branchFlags;
        }
        if (self->usesWaterHistory) {
            uint64_t srv6 = *(uint64_t*)&((Struct_141544da0_poolBase_el_c*)((Struct_141544da0_poolBase_h*)poolBase)->unk1A90)[(int64_t)(*pToggle)].shaderView;
            if (g_BSGraphics_Renderer_Init_07b70_ptr_7 != srv6) {
                branchMask |= 0x40;
                g_BSGraphics_Renderer_Init_07b70_ptr_7 = srv6;
                g_BSGraphics_Renderer_Init_07b70_index = branchMask;
            }
            if (g_BSGraphics_Renderer_Init_07b70_int_26 != 1) {
                branchFlags |= 0x40;
                g_BSGraphics_Renderer_Init_07b70_int_26 = 1;
                g_BSGraphics_Renderer_Init_07b70_int = branchFlags;
            }
        }
    } else {
        Struct_141544da0_p* p = (Struct_141544da0_p*)(*(char**)&g_pNiSourceTexture_5->rendererTexture);  // src: GUESS (low)
        uint64_t srv5 = p ? p->shaderView : 0;
        if (g_BSGraphics_Renderer_Init_07b70_ptr_6 != srv5) {
            mask4 |= 0x20;
            g_BSGraphics_Renderer_Init_07b70_ptr_6 = srv5;
            g_BSGraphics_Renderer_Init_07b70_index = mask4;
        }
    }

    if (g_BSGraphics_RenderLocalMap_int != 2) {
        g_BSGraphics_RenderLocalMap_pStateCache |= 0x80;
        g_BSGraphics_RenderLocalMap_int = 2;
    }
    if (g_BSGraphics_Renderer_Init_07b70_index_3 != 0) {
        g_BSGraphics_RenderLocalMap_pStateCache |= 0x80;
        g_BSGraphics_Renderer_Init_07b70_index_3 = 0;
    }

    char buf[96];  // src: GUESS (medium)
    BSImagespaceShader* passObj;  // src: GUESS (medium)
    if (self->renderMode == 2) {
        SetupTemporalAAConstants(self, buf, param3, g_BSImagespaceEffect_RenderPass_float_3, g_BSImagespaceEffect_RenderPass_float_4);
        sub_14158c720((BSImagespaceShaderISTemporalAA_UI*)self->interfaceShader, buf);
        passObj = (BSImagespaceShader*)self->interfaceShader;
    } else {
        float jitterX = g_BSImagespaceEffect_RenderPass_float;  // src: GUESS (low)
        float jitterY = g_BSImagespaceEffect_RenderPass_float_2;  // src: GUESS (low)
        if (self->usesWaterHistory) {
            sub_141545fa0(self, buf, param3, jitterX, jitterY);
            sub_14158c820(self->waterShader, buf);
            passObj = (BSImagespaceShader*)self->waterShader;
        } else {
            BSGraphics_ComputeJitterConstants(self, buf, param3, jitterX, jitterY);
            sub_14158c620((BSImagespaceShader*)self->mainShader, buf);
            passObj = (BSImagespaceShader*)self->mainShader;
        }
    }
    BSImagespaceShader_Render_65090(passObj, 0);

    self->renderMode = 0;
    BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 1, -1, 3, 1);
    BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 2, -1, 3, 1);

    uint32_t endMask = g_BSGraphics_Renderer_Init_07b70_index;  // src: GUESS (low)
    if (g_BSGraphics_Renderer_Init_07b70_ptr != 0) {
        endMask |= 1;
        g_BSGraphics_Renderer_Init_07b70_ptr = 0;
        g_BSGraphics_Renderer_Init_07b70_index = endMask;
    }
    if (g_BSGraphics_Renderer_Init_07b70_ptr_3 != 0) {
        endMask |= 4;
        g_BSGraphics_Renderer_Init_07b70_ptr_3 = 0;
        g_BSGraphics_Renderer_Init_07b70_index = endMask;
    }
    if (g_BSGraphics_Renderer_Init_07b70_ptr_5 != 0) {
        endMask |= 0x10;
        g_BSGraphics_Renderer_Init_07b70_ptr_5 = 0;
        g_BSGraphics_Renderer_Init_07b70_index = endMask;
    }
    if (g_BSGraphics_Renderer_Init_07b70_ptr_6 != 0) {
        endMask |= 0x20;
        g_BSGraphics_Renderer_Init_07b70_ptr_6 = 0;
        g_BSGraphics_Renderer_Init_07b70_index = endMask;
    }
    if (self->usesWaterHistory && g_BSGraphics_Renderer_Init_07b70_ptr_7 != 0) {
        endMask |= 0x40;
        g_BSGraphics_Renderer_Init_07b70_ptr_7 = 0;
        g_BSGraphics_Renderer_Init_07b70_index = endMask;
    }
    if (g_BSGraphics_Renderer_Init_07b70_ptr_4 != 0) {
        endMask |= 8;
        g_BSGraphics_Renderer_Init_07b70_ptr_4 = 0;
        g_BSGraphics_RenderLocalMap_pStateCache |= 1;
        g_BSGraphics_Renderer_Init_07b70_index = endMask;
        g_BSGraphics_ExecuteImagespacePass_flag = 1;
    }

    BSGraphics_State_FlushDeferredState(0);
    return param3;
}
