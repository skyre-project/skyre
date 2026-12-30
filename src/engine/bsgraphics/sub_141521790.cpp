// name: BSGraphics::ClearDepthStencilTargets  // src: GUESS (confidence: low) (sets depth-stencil target, builds and clears a render pass under a spin lock, then releases it)
// The file src/engine/bsgraphics/sub_141521790.cpp has no name comment; purpose is not clear enough to name it.
#include "types/BSSpinLockState.h"
#include "types/BSRenderPass.h"
#include <windows.h>
#include <intrin.h>
#include "types/ImageSpaceManager.h"
#include "global_names.h"  // global names
struct BSUtilityShader;

namespace {
// Struct_141521790_lockRecord: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141521790_lockRecord {
    unsigned int ownerThread;                 // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_141521790_lockRecord) == 0x8, "Struct_141521790_lockRecord layout");
}
extern "C" int GetDepthStencilTarget_MAIN();  // 141015790
extern "C" void BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget(void* p, int a, int b, int c, unsigned char d);  // 141015670: known name: BSGraphics::RenderTargetManager::SetCurrentDepthStencilTarget
extern "C" BSSpinLockState* BSGraphics_GetThreadRenderContext();  // 141555990
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0: known name: BSAutoLock<BSSpinLock>::BSAutoLock
extern "C" void* BSShader_MakeRenderPass(void* self, void* a2, void* a3, int a4, unsigned char dataCount, void* dataSrc);  // 141555820: known name: BSShader::MakeRenderPass
extern "C" void BSBatchRenderer_RenderPassImmediately(BSRenderPass* p, unsigned v, int a, int b);  // 141560340
extern "C" long long BSBatchRenderer_EndPass(int x);  // 1415608d0
extern "C" char DAT_143335600[];
extern "C" ImageSpaceManager* DAT_1433d40a0;  // class: ImageSpaceManager (te: EVID1: alloc 0x220 + ctor 0x1414ed370 stored here; COMMONLIB ImageSpaceManager::GetSingleton, sizeof 0x220)
extern "C" BSUtilityShader* DAT_143698b60;
extern "C" DWORD sub_141521790() {
    try {
        int threadCount = GetDepthStencilTarget_MAIN();  // src: GUESS (low)
        BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget(BSGraphics_gRenderTargetManager, threadCount, 2, 0, 0);
        BSSpinLockState* lockSource = BSGraphics_GetThreadRenderContext();  // src: GUESS (low)
        Struct_141521790_lockRecord* spinLock;  // src: GUESS (medium) filled by BSAutoLock ctor
        BSAutoLock_BSSpinLock_ctor((void**)&spinLock, (volatile unsigned long*)lockSource);
        BSRenderPass* renderPass = (BSRenderPass*)(BSShader_MakeRenderPass(BSUtilityShader_pInstance, 0, ImageSpaceManager_pInstance->screenTriShape, 0x122d, 0, 0));  // src: GUESS (medium)
        BSBatchRenderer_RenderPassImmediately(renderPass, renderPass->passEnum, 0, 0);
        renderPass->ClearRenderPass();
        DWORD status = BSBatchRenderer_EndPass(0);  // src: GUESS (low)
        Struct_141521790_lockRecord* lockRecord = spinLock;  // src: GUESS (medium)
        if (spinLock) {
            _mm_lfence();
            status = GetCurrentThreadId();
            // Owner check: release the lock only if this thread holds it.
            if ((DWORD)lockRecord->ownerThread == status) {
                if (lockRecord->lockCount == 1) {
                    lockRecord->ownerThread = 0;
                    _mm_mfence();
                    return _InterlockedCompareExchange((volatile long*)&lockRecord->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&lockRecord->lockCount);
                }
            }
        }
        return status;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
