// name: BSGraphics::RenderQueuedPasses  // src: GUESS (confidence: low) (iterates an item list, builds a render pass per item, submits and clears it, then resets state)
// sub_14098a3c0 — iterates items from qword_1420D68B8, acquires spinlock, submits render/shader passes, and updates state flags.
#include "types/BSShadowLight.h"
#include "types/BSSpinLockState.h"
#include "types/BSTriShape.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/ImageSpaceManager.h"
#include "types/BSRenderPass.h"
#include "global_names.h"  // global names
struct BSRenderPass;
struct BSShader;
struct BSShaderProperty;
struct BSShadowLight;
struct BSTriShape;
struct ShadowSceneNode;

namespace {
// Struct_14098a3c0_ctx_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14098a3c0_ctx_2 {
    unsigned char _pad_0[0x1D];
    unsigned char extraParam[0x3];  // 1D  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BSRenderPass)
};
static_assert(sizeof(Struct_14098a3c0_ctx_2) == 0x20, "Struct_14098a3c0_ctx_2 layout");
}

// BSRenderPass in sub_14098a3c0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)
struct BSUtilityShader;

namespace {
// Struct_14098a3c0_subObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14098a3c0_subObj {
    unsigned char _pad_0[0x58];
    int unk58;  // 58
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_14098a3c0_subObj) == 0x60, "Struct_14098a3c0_subObj layout");
}

namespace {
// Struct_14098a3c0_item: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14098a3c0_item {
    void* unk00;  // 00
    unsigned char _pad_8[0x138];
    unsigned int shadowMapCount;  // 140  src: GUESS (low) (field of BSShadowLight)
    unsigned char _pad_144[0x4];
    void* shadowMapDataList;  // 148  src: GUESS (low) (field of BSShadowLight)
    unsigned char _pad_150[0x3D0];
    unsigned int index;  // 520  src: GUESS (low)
    unsigned char _pad_524[0x4];
};
static_assert(sizeof(Struct_14098a3c0_item) == 0x528, "Struct_14098a3c0_item layout");
}

extern "C" float BSGraphics_Renderer_RestorePreviousClearColor(void* a);  // 14100a460
extern "C" void BSGraphics_Renderer_SetRenderTarget(void* unused, unsigned int slot, int v, int mode, char flush);  // 1410155b0
extern "C" void BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget(void* unused, unsigned slot, int v, int mode, char flush);  // 141015670
extern "C" BSShadowLight* ShadowSceneNode_GetShadowLight_0fee0(ShadowSceneNode* a, void* b);  // 14150fee0
extern "C" void* BSShader_MakeRenderPass(BSShader* self, BSShaderProperty* a2, BSTriShape* a3, int a4, unsigned char dataCount, void* dataSrc);  // 141555820
extern "C" void BSRenderPass_ClearRenderPass(BSRenderPass* self);  // 141555920
extern "C" BSSpinLockState* BSGraphics_GetThreadRenderContext();  // 141555990
extern "C" long long BSBatchRenderer_RenderPassImmediately(BSRenderPass* pass, unsigned int technique, unsigned char usesAlphaTest, unsigned int renderFlags);  // 141560340
extern "C" long long BSBatchRenderer_EndPass();  // 1415608d0

extern "C" uint32_t DAT_1419843e0[];
extern "C" uint32_t DAT_1420cfc00;
extern "C" uint32_t DAT_1420cfcb0;
extern "C" char* DAT_1420d68b8;
extern "C" char DAT_143331f40[];
extern "C" char DAT_143335600[];
extern "C" ImageSpaceManager* DAT_1433d40a0;  // class: ImageSpaceManager (te: EVID1: alloc 0x220 + ctor 0x1414ed370 stored here; COMMONLIB ImageSpaceManager::GetSingleton, sizeof 0x220)
extern "C" float DAT_1434869b4;
extern "C" BSUtilityShader* DAT_143698b60;

namespace {

struct BSSpinLock {
    volatile long threadID;
    volatile long lockCount;
};

struct SpinLockGuard {
    BSSpinLock* volatile lock;

    __forceinline SpinLockGuard(BSSpinLock* l) : lock(l) {
        DWORD tid = GetCurrentThreadId();
        _mm_lfence();
        if (l->threadID == (long)tid) {
            _InterlockedIncrement(&l->lockCount);
        } else {
            unsigned int spins = 0;
            if (_InterlockedCompareExchange(&l->lockCount, 1, 0) != 0) {
                _mm_pause();
                if (_InterlockedCompareExchange(&l->lockCount, 1, 0) != 0) {
                    do {
                        ++spins;
                        Sleep(spins >= 10000 ? 1 : 0);
                    } while (_InterlockedCompareExchange(&l->lockCount, 1, 0) != 0);
                }
                _mm_lfence();
            }
            lock->threadID = (long)tid;
            _mm_sfence();
        }
    }

    __forceinline ~SpinLockGuard() {
        BSSpinLock* l = lock;
        _mm_lfence();
        if (l->threadID == (long)GetCurrentThreadId()) {
            if (l->lockCount == 1) {
                l->threadID = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&l->lockCount, 0, 1);
            } else {
                _InterlockedDecrement(&l->lockCount);
            }
        }
    }
};

}  // namespace

extern "C" float sub_14098a3c0() {
    BSBatchRenderer_EndPass();
    BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget(BSGraphics_gRenderTargetManager, 0xFFFFFFFFu, 3, 0, 0);
    BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, 0x12, 0, 1);

    unsigned int offset = 0;  // src: GUESS (medium)  // running byte offset into the item list
    Struct_14098a3c0_item* item = (Struct_14098a3c0_item*)ShadowSceneNode_GetShadowLight_0fee0((ShadowSceneNode*)g_pShadowSceneNode, 0);  // src: GUESS (medium)  // current list entry

    while (item) {
        int flag;  // src: GUESS (medium)  // state bits passed to the render-pass call
        unsigned char (**vtable)(void*) = (unsigned char (**)(void*))item->unk00;  // src: GUESS (medium)  // item's vtable
        if (((BSShadowLight*)item)->GetIsFrustumLight()) {
            flag = 0x400000;
        } else {
            flag = 0x800000;
            if (((BSShadowLight*)item)->GetIsOmniLight())
                flag = 0x1000000;
        }

        Struct_14098a3c0_subObj* subObj = (Struct_14098a3c0_subObj*)item->shadowMapDataList;  // src: GUESS (medium)  // sub-object of item
        g_BSGraphics_RenderQueuedPasses_float = subObj->unk58;

        {
            SpinLockGuard guard((BSSpinLock*)BSGraphics_GetThreadRenderContext());  // src: GUESS (medium)  // held for the submit block

            BSTriShape* r8_val = (BSTriShape*)(*(void**)&ImageSpaceManager_pInstance->screenTriShape);  // src: GUESS (low)  // value passed as third arg
            BSRenderPass* ctx = (BSRenderPass*)BSShader_MakeRenderPass((BSShader*)BSUtilityShader_pInstance, 0, r8_val, (flag | 0x2002) + 0x2B, 1, &item);  // src: GUESS (medium)  // render pass object
            *(uint16_t*)((Struct_14098a3c0_ctx_2*)ctx)->extraParam = 0xFF;

            uint32_t idx = item->index;  // src: GUESS (medium)  // index into table
            uint32_t val = Table_BSGraphics_RenderQueuedPasses[idx];  // src: GUESS (medium)  // looked-up state value
            if (g_BSGraphics_RenderLocalMap_int != val) {
                g_BSGraphics_RenderLocalMap_int = val;
                g_BSGraphics_RenderLocalMap_pStateCache |= 0x80u;
            }

            BSBatchRenderer_RenderPassImmediately((BSRenderPass*)ctx, ctx->passEnum, 0, 0);
            BSRenderPass_ClearRenderPass((BSRenderPass*)ctx);
            BSBatchRenderer_EndPass();

            ((BSShadowLight*)item)->ReturnShadowmaps();
            offset += item->shadowMapCount;
            item = (Struct_14098a3c0_item*)ShadowSceneNode_GetShadowLight_0fee0((ShadowSceneNode*)g_pShadowSceneNode, (char*)(uintptr_t)offset);
        }
    }

    float res = BSGraphics_Renderer_RestorePreviousClearColor(BSGraphics_gRenderer);  // src: GUESS (medium)  // result returned to caller
    if (g_BSGraphics_RenderLocalMap_int != 1) {
        g_BSGraphics_RenderLocalMap_int = 1;
        g_BSGraphics_RenderLocalMap_pStateCache |= 0x80u;
    }
    return res;
}
