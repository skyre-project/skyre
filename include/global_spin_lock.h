// global_spin_lock.h -- the global recursive BSSpinLock (owner thread id DAT_14219e578, count DAT_14219e57c) exactly as
// retail inlines Lock()/Unlock() at every use: owner fast-path with an interlocked increment, CAS acquire
// with a PAUSE retry, then spin / Sleep(0) with escalation to Sleep(1) after 10000 rounds; fences around
// the owner publication; unlock releases the count (CAS 1->0 + MFENCE) only for the owner.
#pragma once
#include "mem_tag_aligned_stl_free.h"
#include <intrin.h>

extern "C" {
extern unsigned DAT_14219e578;           // owner thread id
extern volatile long DAT_14219e57c;      // recursion count / lock word
__declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
__declspec(dllimport) void __stdcall Sleep(unsigned long ms);
}

static __forceinline void GlobalSpinLock() {
    unsigned tid = GetCurrentThreadId();
    _mm_lfence();
    if (DAT_14219e578 == tid) {
        _InterlockedIncrement(&DAT_14219e57c);
    } else {
        unsigned spins = 0;
        if (_InterlockedCompareExchange(&DAT_14219e57c, 1, 0) != 0) {
            _mm_pause();
            if (_InterlockedCompareExchange(&DAT_14219e57c, 1, 0) != 0) {
                for (;;) {
                    spins++;
                    unsigned long ms = 0;
                    for (;;) {
                        Sleep(ms);
                        if (_InterlockedCompareExchange(&DAT_14219e57c, 1, 0) == 0)
                            goto locked;
                        if (spins < 10000) break;
                        ms = 1;
                    }
                }
            }
        }
    }
locked:
    _mm_lfence();
    DAT_14219e578 = tid;
    _mm_sfence();
}

static __forceinline void GlobalSpinUnlock() {
    _mm_lfence();
    unsigned tid = GetCurrentThreadId();
    if (DAT_14219e578 == tid) {
        if (DAT_14219e57c == 1) {
            DAT_14219e578 = 0;
            _mm_mfence();
            _InterlockedCompareExchange(&DAT_14219e57c, 0, 1);
        } else {
            _InterlockedDecrement(&DAT_14219e57c);
        }
    }
}
