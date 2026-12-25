// name: SpinLock::Acquire  // src: GUESS (confidence: medium) (recursive owner check, Sleep back-off)
// sub_141082bf0 -- recursive spin lock acquire: owner thread id at DAT_143337850, recursion/lock
// word at DAT_143337854. Re-entrant -> interlocked inc; else CAS 0->1, one pause retry, then a
// Sleep(0)x10000 / Sleep(1) back-off loop; finally record the owner.
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);
extern "C" void hkReferencedObject_lockAll(void);  // 140aa2af0
extern "C" unsigned DAT_143337850;
extern "C" long DAT_143337854;
namespace {
__forceinline bool TryAcquire() {
    // src: GUESS (high) -- local result of the CAS compare
    bool r = _InterlockedCompareExchange(&g_SpinLock_int_2, 1, 0) == 0;  // src: GUESS (high)
    _ReadWriteBarrier();
    return r;
}
}
extern "C" void sub_141082bf0(void) {
    hkReferencedObject_lockAll();
    unsigned tid = GetCurrentThreadId();  // src: GUESS (high) -- compared against the stored owner
    _mm_lfence();
    if (g_SpinLock_int == tid) {
        // Re-entrant acquire by the owning thread: just bump the recursion count.
        _InterlockedIncrement(&g_SpinLock_int_2);
        return;
    }
    unsigned spins = 0;  // src: GUESS (medium) -- counts back-off rounds, capped at 10000
    if (!TryAcquire()) {
        _mm_pause();
        if (!TryAcquire()) {
            for (;;) {
                ++spins;
                unsigned long sleepMs = 0;  // src: GUESS (medium) -- Sleep argument: 0 first, then 1
                for (;;) {
                    Sleep(sleepMs);
                    if (TryAcquire()) goto got;
                    if (spins < 10000) break;
                    sleepMs = 1;
                }
            }
        }
    got:
        _mm_lfence();
    }
    g_SpinLock_int = tid;
    _mm_sfence();
}
