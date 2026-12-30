// name: BSGraphics::Renderer::RenderImageSpaceEffect  // src: GUESS (confidence: low) (wraps SetRenderTarget and BSImagespaceShader::Render, then restores cached render-state globals and )
// sub_141540ae0: updates cached render-state globals, calls helper routines, returns a3.
#include "types/BSImagespaceShader.h"
#include "types/BSImagespaceShaderISCompositeLensFlare.h"
#include "types/BSImagespaceShaderISCompositeLensFlareVolumetricLighting.h"
#include <intrin.h>
#include "types/ImageSpaceManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_141540ae0_targets: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141540ae0_targets {
    long long volumetricComposite;                    // 00  src: GUESS (medium)
    long long lensFlare;                    // 08  src: GUESS (medium)
    long long lensFlareVolumetric;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141540ae0_targets) == 0x18, "Struct_141540ae0_targets layout");
}

extern "C" char DAT_143435f44;
extern "C" ImageSpaceManager* DAT_1433d40a0;  // class: ImageSpaceManager (te: EVID1: alloc 0x220 + ctor 0x1414ed370 stored here; COMMONLIB ImageSpaceManager::GetSingleton, sizeof 0x220)
extern "C" long long DAT_1433331c0[];
extern "C" char DAT_143335600[];
extern "C" char DAT_141829440[];
extern "C" long long DAT_143332dd0;
extern "C" long long DAT_1420cfd40;
extern "C" long long DAT_1420cfd48;
extern "C" unsigned int DAT_1420cfc00;
extern "C" unsigned int DAT_1420cfc04;
extern "C" unsigned int DAT_1420cfc08;
extern "C" int DAT_1420cfca8;
extern "C" unsigned int DAT_1420cfcfc;
extern "C" unsigned int DAT_1420cfd00;

extern "C" void BSGraphics_Renderer_SetRenderTarget(void* unused, unsigned int slot, int v, int mode, char flush);  // 1410155b0
extern "C" float sub_141530dd0(void* a, void* b, void* c, void* d);
extern "C" char* BSGraphics_GetVolumetricLightingDefaults(void);  // 141530c50
extern "C" void sub_14158b1b0(BSImagespaceShaderISCompositeLensFlare* a, void* b);
extern "C" void sub_14158b280(BSImagespaceShaderISCompositeLensFlareVolumetricLighting* a, void* b);
extern "C" void sub_14158b0e0(BSImagespaceShader* a, void* b);
extern "C" long long BSImagespaceShader_Render_65090(void* self, void* a2);  // 141565090

extern "C" long long sub_141540ae0(Struct_141540ae0_targets* targets /* src: GUESS (medium) */, long long a2 /* src: GUESS (low) */, unsigned int value /* src: GUESS (low) */) {
    __m128i constVec;  // src: GUESS (medium)
    __m128i copyA;  // src: GUESS (low)
    __m128i copyB;  // src: GUESS (low)
    __m128i copyC;  // src: GUESS (low)
    long long stateValue;  // src: GUESS (medium)
    unsigned int flagsSnapshot;  // src: GUESS (low)
    BSImagespaceShader* target;  // src: GUESS (medium)
    unsigned int cfc04Snapshot;  // src: GUESS (medium)
    int idx;  // src: GUESS (medium)

    // Cached state globals are only refreshed while the render-state flag is set.
    if (g_FunctionToggleVolumetricLighting_Execute_7bf90_flag) {
        if (*(unsigned char*)&ImageSpaceManager_pInstance->BSImagespaceShaderISApplyVolumetricLighting->_refCount) {
            idx = ((((unsigned char*)BSGraphics_GetVolumetricLightingDefaults())[0x88] & 1) == 0);
            stateValue = g_BSGraphics_Renderer_RenderImageSpaceEffect_data[6 * idx];
            if (g_BSGraphics_Renderer_Init_07b70_ptr != stateValue) {
                g_BSGraphics_Renderer_Init_07b70_index |= 1u;
                g_BSGraphics_Renderer_Init_07b70_ptr = stateValue;
            }
        }
    }
    if (g_BSGraphics_Renderer_Init_07b70_index_3 != 5) {
        g_BSGraphics_RenderLocalMap_pStateCache |= 0x80u;
        g_BSGraphics_Renderer_Init_07b70_index_3 = 5;
    }
    BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, value, 3, 1);
    if (g_BSGraphics_Renderer_Init_07b70_ptr_2 != g_ImageSpaceEffectDepthOfField_Render_3e620_qword_2) {
        g_BSGraphics_Renderer_Init_07b70_index |= 2u;
        g_BSGraphics_Renderer_Init_07b70_ptr_2 = g_ImageSpaceEffectDepthOfField_Render_3e620_qword_2;
    }
    flagsSnapshot = g_BSGraphics_Renderer_Init_07b70_int;
    if (g_BSGraphics_Renderer_Init_07b70_int_21 != 1) {
        flagsSnapshot = g_BSGraphics_Renderer_Init_07b70_int | 2;
        g_BSGraphics_Renderer_Init_07b70_int_21 = 1;
        g_BSGraphics_Renderer_Init_07b70_int |= 2u;
    }
    if (g_BSGraphics_Renderer_Init_07b70_int_20 != 1) {
        g_BSGraphics_Renderer_Init_07b70_int_20 = 1;
        g_BSGraphics_Renderer_Init_07b70_int = flagsSnapshot | 1;
    }
    constVec = *(const __m128i*)kVec4_1;
    sub_141530dd0(BSGraphics_GetVolumetricLightingDefaults(), &constVec, (char*)&constVec + 4, (char*)&constVec + 8);

    if (g_FunctionToggleVolumetricLighting_Execute_7bf90_flag && *(unsigned char*)&ImageSpaceManager_pInstance->BSImagespaceShaderISApplyVolumetricLighting->_refCount) {
        if (*(unsigned char*)&ImageSpaceManager_pInstance->BSImagespaceShaderISBlur->vertexShaders.pad08) {
            BSImagespaceShaderISCompositeLensFlareVolumetricLighting* slotTarget2 = (BSImagespaceShaderISCompositeLensFlareVolumetricLighting*)(targets->lensFlareVolumetric);  // src: GUESS (medium)
            copyA = constVec;
            sub_14158b280(slotTarget2, &copyA);
            target = (BSImagespaceShader*)targets->lensFlareVolumetric;
        } else {
            BSImagespaceShader* slotTarget0 = (BSImagespaceShader*)(targets->volumetricComposite);  // src: GUESS (medium)
            copyB = constVec;
            sub_14158b0e0(slotTarget0, &copyB);
            target = (BSImagespaceShader*)targets->volumetricComposite;
        }
    } else {
        if (!*(unsigned char*)&ImageSpaceManager_pInstance->BSImagespaceShaderISBlur->vertexShaders.pad08)
            goto label22;
        BSImagespaceShaderISCompositeLensFlare* slotTarget1 = (BSImagespaceShaderISCompositeLensFlare*)(targets->lensFlare);  // src: GUESS (medium)
        copyC = constVec;
        sub_14158b1b0(slotTarget1, &copyC);
        target = (BSImagespaceShader*)targets->lensFlare;
    }
    if (target)
        BSImagespaceShader_Render_65090(target, 0);
label22:
    BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, 0xFFFFFFFF, 3, 1);
    cfc04Snapshot = g_BSGraphics_Renderer_Init_07b70_index;
    if (g_BSGraphics_Renderer_Init_07b70_ptr) {
        cfc04Snapshot = g_BSGraphics_Renderer_Init_07b70_index | 1;
        g_BSGraphics_Renderer_Init_07b70_ptr = 0;
        g_BSGraphics_Renderer_Init_07b70_index |= 1u;
    }
    if (g_BSGraphics_Renderer_Init_07b70_ptr_2) {
        g_BSGraphics_Renderer_Init_07b70_ptr_2 = 0;
        g_BSGraphics_Renderer_Init_07b70_index = cfc04Snapshot | 2;
    }
    if (g_BSGraphics_Renderer_Init_07b70_index_3) {
        g_BSGraphics_RenderLocalMap_pStateCache |= 0x80u;
        g_BSGraphics_Renderer_Init_07b70_index_3 = 0;
    }
    return value;
}
