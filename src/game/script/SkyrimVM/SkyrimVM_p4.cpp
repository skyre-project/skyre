// SkyrimVM: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimVM.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with SkyrimVM.cpp.
#include "types/SkyrimVM.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1409d8520_lockPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409d8520_lockPtr {
    unsigned int owningThread;                 // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409d8520_lockPtr) == 0x8, "Struct_1409d8520_lockPtr layout");
}
extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" long long SkyrimVM_IsFrozen(SkyrimVM* self);  // 1409daf60
extern "C" long long SkyrimVM_DispatchFunctors(SkyrimVM* self, long long a, long long b, long long lock, float t);  // 1409e7df0
extern "C" char DAT_1420bca58[];

// sub_1409d8520  name: SkyrimVM::DispatchPostRenderCalls  // src: LE_MAP (?DispatchPostRenderCalls@SkyrimVM@@QAEXM@Z, matched within its source file (tools: small pool), confidence: medium: score 12.6, gap 3.9)
// sub_1409d8520: swap slots at +0x88f8/+0x8900, release owned lock at +0x88f0, dispatch to sub_1409e7df0 or early-out.
long long SkyrimVM::DispatchPostRenderCalls(float t /* src: GUESS (low) */) {
    SKD_FN(1409d8520);
    SkyrimVM* base = this;  // src: GUESS (low)
    Struct_1409d8520_lockPtr* lockPtr = (Struct_1409d8520_lockPtr*)&base->postRenderQueueLock;  // lock word sits just before the swapped slot (src: GUESS (low))
    float blendT = t;  // src: GUESS (low)
    BSRecursiveLock_Lock(lockPtr, 0);  // src: GUESS (low)
    long long oldSlot = (*(clib::BSTScatterTable*)&this->postRenderQueueToWriteTo).pad00;  // src: GUESS (low)
    (*(clib::BSTScatterTable*)&this->postRenderQueueToWriteTo).pad00 = (long long)base->postRenderQueueToReadFrom;
    *(long long*)&base->postRenderQueueToReadFrom = oldSlot;
    if (lockPtr) {
        _mm_lfence();
        if (lockPtr->owningThread == GetCurrentThreadId()) {
            if ((long)lockPtr->lockCount == 1) {
                lockPtr->owningThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&lockPtr->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&lockPtr->lockCount);
            }
        }
    }
    long long checkResult = SkyrimVM_IsFrozen(this);  // src: GUESS (medium)
    if (!(unsigned char)checkResult) {
        if (!(t > 0.0f))
            blendT = *(float*)fUpdateBudgetMS_Papyrus * 0.05f;  // fallback step when t is not positive
        return SkyrimVM_DispatchFunctors(this, (unsigned long long)&this->postRenderQueueToReadFrom, (unsigned long long)&this->postRenderQueueToWriteTo, (long long)lockPtr, blendT);  // src: GUESS (low)
    }
    return checkResult;  // src: GUESS (low)
}
