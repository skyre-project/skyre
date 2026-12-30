// name: BSShaderAccumulator::ProcessPassList  // src: GUESS (confidence: low) (walks a global pass list, builds render commands via MakeRenderPass under a spin lock, then clears e)
// sub_141539b10: iterates shader/effect passes from DAT_1434362f0 and dispatches render commands under spin lock
#include "types/BSShadowLight.h"
#include "types/BSSpinLockState.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/ImageSpaceManager.h"
#include "types/BSTriShape.h"
#include "global_names.h"  // global names

namespace {
// Struct_141539b10_unk00: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_141539b10_unk00 {
    unsigned char _pad_0[0x28];
    void* unk28;  // 28
    unsigned char _pad_30[0x10];
    void* unk40;  // 40
    unsigned char _pad_48[0x18];
    void* unk60;  // 60
};
static_assert(sizeof(Struct_141539b10_unk00) == 0x68, "Struct_141539b10_unk00 layout");
}

struct BSRenderPass;
struct BSShader;
struct BSShaderProperty;
struct BSShadowLight;
struct BSTriShape;
struct ShadowSceneNode;

namespace {
// Struct_141539b10_renderCmd: the part of an object this function uses; src: SHAPE (a view, passed to methods of BSRenderPass, field names from there)
struct Struct_141539b10_renderCmd {
    unsigned char _pad_0[0x18];
    unsigned int passEnum;  // 18
    unsigned char _pad_1C[0x1];
    unsigned char extraParam[0x3];  // 1D  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BSRenderPass)
};
static_assert(sizeof(Struct_141539b10_renderCmd) == 0x20, "Struct_141539b10_renderCmd layout");
}
struct BSUtilityShader;

namespace {
// Struct_141539b10_subObject: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141539b10_subObject {
    unsigned char _pad_0[0x58];
    int unk58;  // 58
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_141539b10_subObject) == 0x60, "Struct_141539b10_subObject layout");
}

namespace {
// Struct_141539b10_renderItem: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141539b10_renderItem {
    void* unk00;  // 00
    unsigned char _pad_8[0x138];
    unsigned int shadowMapCount;  // 140  src: GUESS (low) (field of BSShadowLight)
    unsigned char _pad_144[0x4];
    void* subObject;  // 148  src: GUESS (low)
    unsigned char _pad_150[0x3D0];
    unsigned int valueIndex;  // 520  src: GUESS (low)
    unsigned char _pad_524[0x34];
    unsigned char hasFocusShadows;  // 558  src: GUESS (low) (field of BSShadowLight)
    unsigned char _pad_559[0x7];
};
static_assert(sizeof(Struct_141539b10_renderItem) == 0x560, "Struct_141539b10_renderItem layout");
}

extern "C" void BSGraphics_Renderer_SetRenderTarget(void* unused, unsigned int slot, int v, int mode, char flush);  // 1410155b0
extern "C" void BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget(void* unused, unsigned slot, int v, int mode, char flush);  // 141015670
extern "C" BSShadowLight* ShadowSceneNode_GetShadowLight_0fee0(ShadowSceneNode* a, void* b);  // 14150fee0
extern "C" unsigned char sub_14153b0c0();
extern "C" void* BSShader_MakeRenderPass(BSShader* self, BSShaderProperty* a2, BSTriShape* a3, int a4, unsigned char dataCount, void* dataSrc);  // 141555820
extern "C" void BSRenderPass_ClearRenderPass(BSRenderPass* self);  // 141555920
extern "C" BSSpinLockState* BSGraphics_GetThreadRenderContext();  // 141555990
extern "C" long long BSBatchRenderer_RenderPassImmediately(BSRenderPass* pass, unsigned int technique, unsigned char usesAlphaTest, unsigned int renderFlags);  // 141560340
extern "C" long long BSBatchRenderer_EndPass();  // 1415608d0

extern "C" unsigned int DAT_141b436a0[];
extern "C" unsigned int DAT_1420cfc00;
extern "C" unsigned int DAT_1420cfcb0;
extern "C" char DAT_143335600[];
extern "C" ImageSpaceManager* DAT_1433d40a0;  // class: ImageSpaceManager (te: EVID1: alloc 0x220 + ctor 0x1414ed370 stored here; COMMONLIB ImageSpaceManager::GetSingleton, sizeof 0x220)
extern "C" char* DAT_1434362f0;
extern "C" float DAT_1434869b4;
extern "C" BSUtilityShader* DAT_143698b60;

namespace {

struct BSSpinLock {
    volatile unsigned long ownerThread;
    volatile long lockCount;
};

struct SpinLockGuard {
    BSSpinLock* lock;

    __forceinline SpinLockGuard(BSSpinLock* l) : lock(l) {
        DWORD tid = GetCurrentThreadId();
        _mm_lfence();
        if (l->ownerThread == tid) {
            _InterlockedIncrement(&l->lockCount);
        } else {
            unsigned int spin = 0;
            if (_InterlockedCompareExchange(&l->lockCount, 1, 0)) {
                _mm_pause();
                if (_InterlockedCompareExchange(&l->lockCount, 1, 0)) {
                    for (;;) {
                        ++spin;
                        Sleep(spin >= 0x2710 ? 1 : 0);
                        if (!_InterlockedCompareExchange(&l->lockCount, 1, 0))
                            break;
                    }
                }
                _mm_lfence();
            }
            lock->ownerThread = tid;
            _mm_sfence();
        }
    }

    __forceinline ~SpinLockGuard() {
        _mm_lfence();
        if (lock->ownerThread == GetCurrentThreadId()) {
            if (lock->lockCount == 1) {
                lock->ownerThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&lock->lockCount, 0, 1);
            } else {
                _InterlockedDecrement(&lock->lockCount);
            }
        }
    }
};

}  // namespace

extern "C" char* sub_141539b10() {
    BSBatchRenderer_EndPass();
    BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget(BSGraphics_gRenderTargetManager, 0xFFFFFFFFu, 3, 0, 0);
    BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, 0x12, 0, 1);

    unsigned int iterOffset = 0;  // src: GUESS (medium) running offset used as the next search start
    BSShadowLight* pass = ShadowSceneNode_GetShadowLight_0fee0((ShadowSceneNode*)g_pShadowSceneNode_2, nullptr);  // src: GUESS (medium) current pass in the list [retyped pass -> BSShadowLight: GUESS (confidence: medium), read off the code]
    Struct_141539b10_renderItem* renderItem = (Struct_141539b10_renderItem*)pass;  // src: GUESS (low) item handed to the command builder

    while (pass) {
        void** vtable = *(void***)pass;  // src: GUESS (high) vtable read from the object
        if (pass->GetIsDirectionalLight()) {
            SpinLockGuard guard((BSSpinLock*)BSGraphics_GetThreadRenderContext());
            BSTriShape* cmdContext = (BSTriShape*)(*(void**)&ImageSpaceManager_pInstance->screenTriShape);  // src: GUESS (low) third argument of the command builder
            unsigned char sceneIndex = sub_14153b0c0();  // src: GUESS (low) value folded into the flags
            int cmdFlags = ((((unsigned int)sceneIndex + 0x20u) << 8) | 0x200002u) + 0x2Bu;  // src: GUESS (medium) command flags
            Struct_141539b10_renderCmd* renderCmd = (Struct_141539b10_renderCmd*)BSShader_MakeRenderPass((BSShader*)BSUtilityShader_pInstance, nullptr, cmdContext, cmdFlags, 1, &renderItem);  // src: GUESS (medium) built render command
            *(uint16_t*)renderCmd->extraParam = 0xFF;
            unsigned int valueIndex = renderItem->valueIndex;  // src: GUESS (medium) index into the value table
            unsigned int newValue = Table_BSShaderAccumulator_ProcessPassList[valueIndex];  // src: GUESS (low) value looked up by index
            if (g_BSGraphics_RenderLocalMap_int != newValue) {
                g_BSGraphics_RenderLocalMap_int = newValue;
                g_BSGraphics_RenderLocalMap_pStateCache |= 0x80u;
            }
            BSBatchRenderer_RenderPassImmediately((BSRenderPass*)renderCmd, renderCmd->passEnum, 0, 0);
            BSRenderPass_ClearRenderPass((BSRenderPass*)renderCmd);
            BSBatchRenderer_EndPass();
        } else {
            int baseFlags;  // src: GUESS (medium) flag bits chosen from the item's type checks
            if (((BSShadowLight*)renderItem)->GetIsFrustumLight()) {
                baseFlags = 0x400100;
                if (!renderItem->hasFocusShadows)
                    baseFlags = 0x400000;
            } else {
                baseFlags = 0x800000;
                if (((BSShadowLight*)renderItem)->GetIsOmniLight())
                    baseFlags = 0x1000000;
            }
            Struct_141539b10_subObject* subObject = (Struct_141539b10_subObject*)renderItem->subObject;  // src: GUESS (medium) sub-object owned by the item
            g_BSGraphics_RenderQueuedPasses_float = subObject->unk58;

            SpinLockGuard guard((BSSpinLock*)BSGraphics_GetThreadRenderContext());
            BSTriShape* cmdContext = (BSTriShape*)(*(void**)&ImageSpaceManager_pInstance->screenTriShape);  // src: GUESS (low) third argument of the command builder
            int cmdFlags = (baseFlags | 0x2002) + 0x2B;  // src: GUESS (medium) command flags
            Struct_141539b10_renderCmd* renderCmd = (Struct_141539b10_renderCmd*)BSShader_MakeRenderPass((BSShader*)BSUtilityShader_pInstance, nullptr, cmdContext, cmdFlags, 1, &renderItem);  // src: GUESS (medium) built render command
            *(uint16_t*)renderCmd->extraParam = 0xFF;
            unsigned int valueIndex = renderItem->valueIndex;  // src: GUESS (medium) index into the value table
            unsigned int newValue = Table_BSShaderAccumulator_ProcessPassList[valueIndex];  // src: GUESS (low) value looked up by index
            if (g_BSGraphics_RenderLocalMap_int != newValue) {
                g_BSGraphics_RenderLocalMap_int = newValue;
                g_BSGraphics_RenderLocalMap_pStateCache |= 0x80u;
            }
            BSBatchRenderer_RenderPassImmediately((BSRenderPass*)renderCmd, renderCmd->passEnum, 0, 0);
            BSRenderPass_ClearRenderPass((BSRenderPass*)renderCmd);
            BSBatchRenderer_EndPass();
        }

        iterOffset += renderItem->shadowMapCount;
        ((BSShadowLight*)renderItem)->ReturnShadowmaps();
        pass = ShadowSceneNode_GetShadowLight_0fee0((ShadowSceneNode*)g_pShadowSceneNode_2, (char*)(uintptr_t)iterOffset);  // src: GUESS (low)
        renderItem = (Struct_141539b10_renderItem*)pass;
    }

    if (g_BSGraphics_RenderLocalMap_int != 1) {
        g_BSGraphics_RenderLocalMap_int = 1;
        g_BSGraphics_RenderLocalMap_pStateCache |= 0x80u;
    }
    return (char*)pass;  // src: GUESS (low)
}
