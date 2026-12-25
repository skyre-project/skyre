// TES: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TES.h
#include "types/TES.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" unsigned DAT_14219f1e8;
extern "C" unsigned DAT_14219f1ec;

// sub_1401a1830  name: TES::LockHavokUpdateMT  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; TES::LockHavokUpdateMT: called on the TES singleton with true to take and false to give back a global lock; the functions that attach and detach Havok bracket their work with it)
unsigned long TES::LockHavokUpdateMT(char blocking /* src: GUESS (low) (nonzero path calls the wait helper) */) {
    SKD_FN(1401a1830);
    if (blocking)
        return ((DWORD(*)(unsigned*, unsigned))BSRecursiveLock_Lock)(&g_TES_lock, 0);
    _mm_lfence();
    DWORD threadId = GetCurrentThreadId();  // src: GUESS (high) (compared against the owner slot below)
    if (g_TES_lock == threadId) {
        // Owner re-entering: drop one recursion level, clear owner on the last one.
        if (g_TES_int_2 == 1) {
            g_TES_lock = 0;
            _mm_mfence();
            return _InterlockedCompareExchange((volatile long*)&g_TES_int_2, 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&g_TES_int_2);
        }
    }
    return threadId;  // src: GUESS (low)
}
