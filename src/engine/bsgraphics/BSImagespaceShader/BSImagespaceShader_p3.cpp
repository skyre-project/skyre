// BSImagespaceShader: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShader.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with BSImagespaceShader.cpp.
#include "types/BSTriShape.h"
#include "types/BSSpinLockState.h"
#include "types/BSRenderPass.h"
#include "types/BSShader.h"
#include "types/BSImagespaceShader.h"
#include <intrin.h>
#include "types/ImageSpaceManager.h"
#include "global_names.h"  // global names
namespace {
// Struct_141565090_lockHolder: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141565090_lockHolder {
    int ownerThread;                          // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_141565090_lockHolder) == 0x8, "Struct_141565090_lockHolder layout");
}
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" BSSpinLockState* BSGraphics_GetThreadRenderContext();  // 141555990
extern "C" void BSBatchRenderer_RenderPassImmediately(BSRenderPass* p, unsigned a, unsigned b, unsigned c);  // 141560340
extern "C" long long BSBatchRenderer_EndPass(bool b);  // 1415608d0
extern "C" __declspec(dllimport) unsigned long GetCurrentThreadId(void);
extern "C" ImageSpaceManager* DAT_1433d40a0;

// sub_141565090  name: BSImagespaceShader::Render  // src: GUESS (confidence: high) (the overload without parameters for the vertices: PreRender, a render pass for the given shape, the technique, PostRender; the image space effects call it on their shader)
// sub_141565090: vtable-driven call sequence with a thread-owned lock release, then tail-call sub_1415608d0(true).
long long BSImagespaceShader::Render(BSTriShape* fallbackTarget /* src: GUESS (low) (fallback target, replaced from global when null) */) {
    SKD_FN(141565090);
    Struct_141565090_lockHolder* lockGuard;  // src: GUESS (medium) (out-param filled by sub_140199fa0)
    this->PreRender();
    BSSpinLockState* renderLock = BSGraphics_GetThreadRenderContext();  // src: GUESS (medium) (lock object passed to sub_140199fa0)
    BSAutoLock_BSSpinLock_ctor((void**)&lockGuard, (volatile unsigned long*)renderLock);
    if (!fallbackTarget)
        fallbackTarget = ImageSpaceManager_pInstance->screenTriShape;
    BSRenderPass* renderPass = (BSRenderPass*)this->MakeRenderPass(0, fallbackTarget, 0x5C006076, false, nullptr);  // src: GUESS (medium) (BSShader::MakeRenderPass)
    BSBatchRenderer_RenderPassImmediately(renderPass, 0x5C006076u, 0u, 0u);  // BSRenderPass::Draw
    renderPass->ClearRenderPass();  // BSRenderPass::ClearRenderPass
    Struct_141565090_lockHolder* lockHolder = lockGuard;  // src: GUESS (medium) (owner/count pair, lock released below)
    if (lockHolder) {
        _mm_lfence();
        if (*(volatile long*)&lockHolder->ownerThread == (long)GetCurrentThreadId()) {
            if (*(volatile long*)&lockHolder->lockCount == 1) {
                lockHolder->ownerThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&lockHolder->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&lockHolder->lockCount);
            }
        }
    }
    this->PostRender();
    return BSBatchRenderer_EndPass(true);
}
