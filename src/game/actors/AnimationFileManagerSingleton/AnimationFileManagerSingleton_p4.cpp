// AnimationFileManagerSingleton: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AnimationFileManagerSingleton.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with AnimationFileManagerSingleton.cpp.
#include "types/AnimationFileManagerSingleton.h"
#include "field_vcall_ref_extra_handle.h"
// Opaque_140be7920_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140be7920_arg;
extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int a);
extern "C" void sub_140be8c20(AnimationFileManagerSingleton* self, void* arg);
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
namespace {
struct LockGuard {
    volatile unsigned* lock;
    explicit LockGuard(void* l) : lock((volatile unsigned*)l) { BSRecursiveLock_Lock(l, 0); }
    ~LockGuard() {
        if (lock) {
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
    }
};
}

// sub_140be7920  name: AnimationFileManagerSingleton::CancelRequest  // src: LE_MAP (?CancelRequest@AnimationFileManagerSingleton@@QAEXI@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.0, 2.7 above the next one)
// sub_140be7920 -- run sub_140be8c20((AnimationFileManagerSingleton*)this, arg) under the recursive lock embedded at this+0xc.
void AnimationFileManagerSingleton::CancelRequest(void* arg__p) {
    SKD_FN(140be7920);
    Opaque_140be7920_arg* arg /* src: GUESS (low) */ = (Opaque_140be7920_arg*)arg__p;
    // lock lives at +0xc, not in the header's lockA/lockB (which are BSSpinLock)
    LockGuard g((char*)&this->lockA);
    sub_140be8c20(this, arg);
}
