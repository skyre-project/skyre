// ImageSpaceManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ImageSpaceManager.h
#include "types/ImageSpaceEffect.h"
#include "types/BSImagespaceShader.h"
#include "types/ImageSpaceManager.h"
#include "types/Struct_1414ea2d0.h"
#include "types/Struct_14101e4e0.h"
#include "types/Struct_14043c9d0.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct ImageSpaceManager;
struct ImageSpaceShaderParam;

namespace {
// Struct_1414edbf0_subObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414edbf0_subObj {
    unsigned char _pad_0[0x88];
    bool isEnabled;  // 88  src: GUESS (low)
    unsigned char _pad_89[0x7];
};
static_assert(sizeof(Struct_1414edbf0_subObj) == 0x90, "Struct_1414edbf0_subObj layout");
}
extern "C" float BSGraphics_Renderer_UpdateViewPort(void* self, int width, unsigned int height, char a4);  // 141009960
extern "C" void BSGraphics_Renderer_ApplyState(void* self, char flag);  // 14100a050
extern "C" void BSGraphics_Renderer_SetClearColor(void* self, float a2, float a3, float a4, float a5);  // 14100a3f0
extern "C" unsigned int* BSGraphics_RenderTargetManager_SetCurrentRenderTarget(void* self, int a2, int a3, char flush);  // 141015730
extern "C" long long ImageSpaceManager_RenderEffect_ee060(ImageSpaceManager* self, unsigned int index, unsigned int a3, unsigned int a4, ImageSpaceShaderParam* a5);  // 1414ee060
extern "C" int sub_141544da0(void* self, int a2, unsigned int a3);
extern "C" int TESImagespaceManager_UpsampleDynamicResolution(void* a1, int retOnSkip, unsigned int a3, char a4);  // 141546520
extern "C" unsigned int DAT_1420cfc00;
extern "C" unsigned int DAT_1420cfc18;
extern "C" unsigned int DAT_1420cfc40;
extern "C" unsigned int DAT_1420cfc48;
extern "C" unsigned int DAT_1420cfcb0;
extern "C" bool DAT_1420d6b7c;
extern "C" bool DAT_1420d75e4;
extern "C" unsigned int DAT_1420d910c;
extern "C" char DAT_143331f40[];
extern "C" char DAT_143335600[];
extern "C" unsigned int DAT_1433363f4;
extern "C" float DAT_1433364b4;
extern "C" float DAT_1433364b8;
extern "C" unsigned int DAT_1433364c8;
extern "C" ImageSpaceManager* DAT_1433d40a0;

// sub_1414edbf0  name: ImageSpaceManager::RenderEffectPasses  // src: GUESS (confidence: medium) (iterates 8 effect slots, calls vtable IsActive, ping-pongs render targets, drives sub_1414ee060 pass)
// sub_1414edbf0: executes image-space effect passes and ping-pongs render targets
void ImageSpaceManager::RenderEffectPasses(unsigned int rtA /* src: GUESS (low) */, unsigned int finalTarget /* src: GUESS (medium) */) {
    SKD_FN(1414edbf0);
    bool hasScale = false;
    (this->lastActiveEffectIndex) = -1;
    (this->activeEffectCount) = 0;
    int lastActive = -1;

    if (g_BSGraphics_SetWireframeMode_flag) {
        for (int i = 0; i < 8; ++i) {
            ImageSpaceEffect* effect = ((ImageSpaceEffect**)this->effects.data)[(size_t)i];
            if (effect && effect->IsActive()) {
                ++(*(int32_t*)&this->activeEffectCount);
                (this->lastActiveEffectIndex) = i;
            }
        }
        lastActive = (this->lastActiveEffectIndex);
    }

    unsigned int pingPong = (this->pingPongTarget);
    unsigned int lastLateIdx = 0xFFFFFFFF;
    int idx = 0;
    if (lastActive >= 0) {
        do {
            bool deferPass = this->usesLDR && (unsigned int)(idx - 3) <= 4;
            ImageSpaceEffect* effect = ((ImageSpaceEffect**)this->effects.data)[(size_t)idx];
            if (effect && effect->IsActive()) {
                if (deferPass) {
                    lastLateIdx = idx;
                } else {
                    ImageSpaceManager_RenderEffect_ee060(this, idx, rtA, pingPong, nullptr);
                    unsigned int tmp = rtA;
                    rtA = pingPong;
                    pingPong = tmp;
                }
            }
            ++idx;
        } while (idx <= (this->lastActiveEffectIndex));
    }

    if (!g_DynamicResolution_Execute_int && (g_DynamicResolution_Execute_float != 1.0f || g_DynamicResolution_Execute_float_2 != 1.0f)) {
        hasScale = true;
    }

    bool doneAfterMain = !(((Struct_14101e4e0*)this->BSImagespaceShaderISTemporalAA))->isEnabled && lastLateIdx == 0xFFFFFFFF && !hasScale;
    unsigned int curTarget = doneAfterMain ? finalTarget : 0x29;
    ImageSpaceManager* mainOwner = (ImageSpaceManager*)(g_ToggleHDR_Execute_flag ? (char*)ImageSpaceManager_pInstance : (char*)this);
    unsigned int mainPass = g_ToggleHDR_Execute_flag ? 0x1E : 0x22;
    ImageSpaceManager_RenderEffect_ee060(mainOwner, mainPass, rtA, curTarget, nullptr);

    if (!doneAfterMain) {
        Struct_14101e4e0* p1f0 = ((Struct_14101e4e0*)this->BSImagespaceShaderISTemporalAA);
        unsigned int nextTarget = 0x2A;
        if (p1f0->isEnabled) {
            bool doneAfterSub = (lastLateIdx == 0xFFFFFFFF && !hasScale);
            nextTarget = doneAfterSub ? finalTarget : 0x2A;
            if (finalTarget == 0xE) {
                p1f0->clearFlags = 1;
                p1f0 = ((Struct_14101e4e0*)this->BSImagespaceShaderISTemporalAA);
            }
            sub_141544da0(p1f0, curTarget, nextTarget);
            if (!doneAfterSub) {
                unsigned int tmp = curTarget;
                curTarget = nextTarget;
                nextTarget = tmp;
            }
        }

        if (this->isFrameCapturePending) {
            (this->isFrameCapturePending) = false;
            unsigned int savedFlag = g_Main_Swap_int_2;
            g_Main_Swap_int_2 = 1;
            BSGraphics_RenderTargetManager_SetCurrentRenderTarget(BSGraphics_gRenderTargetManager, 0x4B, 0, 0);
            if (g_BSGraphics_RenderLocalMap_int != 8) {
                g_BSGraphics_RenderLocalMap_pStateCache |= 0x80u;
                g_BSGraphics_RenderLocalMap_int = 8;
            }
            BSGraphics_Renderer_SetClearColor(BSGraphics_gRenderer, 0.0f, 0.0f, 0.0f, 1.0f);
            BSGraphics_Renderer_ApplyState(BSGraphics_gRenderer, 0);
            Struct_1414edbf0_subObj* subObj = (Struct_1414edbf0_subObj*)(((Struct_1414ea2d0*)this->effects.data))->unk110;
            if (!g_DynamicResolution_Execute_int && subObj) {
                subObj->isEnabled = false;
            }
            ImageSpaceManager_RenderEffect_ee060(this, 0x22, nextTarget, 0x4B, nullptr);
            if (!g_DynamicResolution_Execute_int && subObj) {
                subObj->isEnabled = true;
            }
            g_Main_Swap_int_2 = savedFlag;
            if (g_ImageSpaceManager_RenderEffectPasses_data != nextTarget || g_ImageSpaceManager_RenderEffectPasses_data_2 != 3) {
                g_BSGraphics_RenderLocalMap_pStateCache |= 1u;
                g_ImageSpaceManager_RenderEffectPasses_data = nextTarget;
                g_BSGraphics_Renderer_SetRenderTarget_index = 0xFFFFFFFF;
                g_ImageSpaceManager_RenderEffectPasses_data_2 = 3;
            }
            BSGraphics_Renderer_UpdateViewPort(BSGraphics_gRenderer, 0, 0, 0);
            (*(int64_t*)&this->underwaterSplitterGeom) = g_BSGraphics_Renderer_End_count;
        }

        if (lastLateIdx != 0xFFFFFFFF) {
            for (unsigned int j = 3; j <= 7; ++j) {
                ImageSpaceEffect* effect = ((ImageSpaceEffect**)this->effects.data)[(size_t)j];
                if (effect && effect->IsActive()) {
                    bool isFinalLate = (j == lastLateIdx && !hasScale);
                    if (isFinalLate) {
                        nextTarget = finalTarget;
                    }
                    ImageSpaceManager_RenderEffect_ee060(this, j, curTarget, nextTarget, nullptr);
                    if (!isFinalLate) {
                        unsigned int tmp = curTarget;
                        curTarget = nextTarget;
                        nextTarget = tmp;
                    }
                }
            }
        }

        BSImagespaceShader* p1f8 = this->BSImagespaceShaderISUpsampleDynamicResolution;
        if (*(bool*)&p1f8->_refCount && hasScale) {
            TESImagespaceManager_UpsampleDynamicResolution(ImageSpaceManager_pInstance->BSImagespaceShaderISUpsampleDynamicResolution, curTarget, finalTarget, 1);
        }
    }
}
