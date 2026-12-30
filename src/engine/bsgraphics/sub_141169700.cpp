// name: BSGraphics_IsFrameSynced  // src: GUESS (confidence: low) (recursive global spin lock wraps an equality test of two self counters +0x16C vs +0x120)
// Under the lock, tells whether the counters at +16C and +120 have met.
#include "types/Struct_1411693c0.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

// A recursive BSSpinLock.
extern "C" unsigned long DAT_14333b050;  // thread that owns the lock
extern "C" long DAT_14333b054;  // how many times the owner holds it

static __forceinline bool TryAcquire() {
    return _InterlockedCompareExchange(&g_UI_int, 1, 0) == 0;
}

static __forceinline void Lock() {
    const DWORD thread = GetCurrentThreadId();
    _mm_lfence();
    if (g_UI_pFastSpinLock == thread) {
        _InterlockedIncrement(&g_UI_int);
        return;
    }
    if (!TryAcquire()) {
        _mm_pause();
        if (!TryAcquire()) {
            const unsigned kYields = 10000;  // src: GUESS (high) (after that many tries, sleep 1 ms between tries)
            unsigned yields = 1;  // src: GUESS (high)
            Sleep(0);
            while (!TryAcquire()) {
                if (yields < kYields) {
                    ++yields;
                    Sleep(0);
                } else {
                    Sleep(1);
                }
            }
        }
        _mm_lfence();
    }
    g_UI_pFastSpinLock = thread;
    _mm_sfence();
}

static __forceinline void Unlock() {
    _mm_lfence();
    if (g_UI_pFastSpinLock != GetCurrentThreadId())
        return;
    if (g_UI_int == 1) {
        g_UI_pFastSpinLock = 0;
        _mm_mfence();
        _InterlockedCompareExchange(&g_UI_int, 0, 1);
    } else {
        _InterlockedDecrement(&g_UI_int);
    }
}

extern "C" bool sub_141169700(Struct_1411693c0* self /* src: GUESS (high) */) {
    Lock();
    const bool hasCaughtUp = self->unk16C == self->menuCount;  // src: GUESS (low)
    Unlock();
    return hasCaughtUp;
}
