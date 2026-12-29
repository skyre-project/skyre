// SkyrimVM: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimVM.h
#include "polymorphic_object.h"
#include "types/SkyrimScript__DelayFunctor.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/BSTCommonLLMessageQueue.h"
#include "types/SkyrimVM.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1409e7df0_vftable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409e7df0_vftable {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409e7df0_vftable) == 0x18, "Struct_1409e7df0_vftable layout");
}

// Opaque_1409e7df0_res: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409e7df0_res;
struct Variant {
    unsigned long long d0;
    unsigned long long d1;
};
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" float DAT_1420ccad4;
extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" long long BSPrecisionTimer_GetTimer();  // 140ce43d0
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
namespace {

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct QueuedItem {
    Struct_1409e7df0_vftable* vftable;
    volatile long refCount;
    unsigned id;
};

struct ItemPtr {
    QueuedItem* p;
    __forceinline ItemPtr() : p(nullptr) {}
    __forceinline ~ItemPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

struct ScopedVariant {
    Variant v;
    __forceinline ScopedVariant() {
        v.d0 = 0;
        *(unsigned*)&v.d0 = 0;
        v.d1 = 0;
    }
    __forceinline ~ScopedVariant() {
        BSScript_Variable_Cleanup(&v);
    }
};

struct TempVariant {
    Variant v;
    __forceinline ~TempVariant() {
        BSScript_Variable_Cleanup(&v);
    }
};

__forceinline void LockAcquire(unsigned* lock) {
    DWORD tid = GetCurrentThreadId();
    _mm_lfence();
    if (lock[0] == tid) {
        _InterlockedIncrement((volatile long*)&lock[1]);
    } else {
        unsigned spins = 0;
        if (_InterlockedCompareExchange((volatile long*)&lock[1], 1, 0) != 0) {
            _mm_pause();
            if (_InterlockedCompareExchange((volatile long*)&lock[1], 1, 0) != 0) {
                for (;;) {
                    ++spins;
                    Sleep(spins >= 0x2710 ? 1 : 0);
                    if (_InterlockedCompareExchange((volatile long*)&lock[1], 1, 0) == 0)
                        break;
                }
            }
            _mm_lfence();
        }
        lock[0] = tid;
        _mm_sfence();
    }
}

__forceinline void LockRelease(unsigned* lock) {
    _mm_lfence();
    if (lock[0] == GetCurrentThreadId()) {
        if (lock[1] == 1) {
            lock[0] = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)&lock[1], 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&lock[1]);
        }
    }
}

struct AutoLock {
    unsigned* lock;
    __forceinline AutoLock(unsigned* l) : lock(l) {
        BSRecursiveLock_Lock(l, 0);
    }
    __forceinline ~AutoLock() {
        LockRelease(lock);
    }
};

}

// sub_1409e7df0  name: SkyrimVM::DispatchFunctors  // src: LE_MAP (?DispatchFunctors@SkyrimVM@@AAEXAAPAV?$BSTCommonLLMessageQueue@V?$BSTSmartPointer@VDelayFunctor@SkyrimScript@@UBSTSmartPointerIntrusiveRefCount@@@@@@0AAVBSSpinLock@@M@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.5, 5.3 above the next one)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1409e7df0: drain/dispatch queued items within a time budget
void SkyrimVM::DispatchFunctors(void** srcQueue /* src: GUESS (medium) */, void** dstQueue /* src: GUESS (medium) */, unsigned* queueLock /* src: GUESS (medium) */, float budgetScale /* src: GUESS (medium) */) {
    SKD_FN(1409e7df0);
    TagScope tag(0x14);  // src: GUESS (medium)
    ItemPtr item;  // src: GUESS (medium)
    ScopedVariant val;  // src: GUESS (medium)

    long long startTime = BSPrecisionTimer_GetTimer();  // src: GUESS (medium)
    long long budget = BSPrecisionTimer_fFrequencyMS * budgetScale;  // src: GUESS (medium)

    do {
        LockAcquire(queueLock);
        BSTCommonLLMessageQueue* sourceQueue = (BSTCommonLLMessageQueue*)*srcQueue;  // src: GUESS (low)
        bool popped = sourceQueue->TryPop(&item.p);  // src: GUESS (medium)
        LockRelease(queueLock);

        if (!popped)
            break;

        if (item.p) {
            {
                TempVariant tmp;  // src: GUESS (medium)
                Opaque_1409e7df0_res* res = (Opaque_1409e7df0_res*)((unsigned long long* (*)(QueuedItem*, Variant*))(*(const SkyrimScript__DelayFunctor_vtbl**)item.p)->operator_)(item.p, &tmp.v);  // src: GUESS (medium)
                BSScript_Variable_Assign(&val.v, res);
            }
            if (((SkyrimScript__DelayFunctor*)item.p)->WantsRequeue()) {
                AutoLock guard(queueLock);  // src: GUESS (medium)
                BSTCommonLLMessageQueue* destQueue = (BSTCommonLLMessageQueue*)*dstQueue;  // src: GUESS (low)
                destQueue->TryPush(&item.p);
            } else if (((SkyrimScript__DelayFunctor*)item.p)->IsLatent()) {
                BSScript__IVirtualMachine* sink = this->impl;  // src: GUESS (medium)
                sink->ReturnFromLatent(item.p->id, &val.v);
            }
        }
    } while (BSPrecisionTimer_GetTimer() - startTime <= budget);
}
