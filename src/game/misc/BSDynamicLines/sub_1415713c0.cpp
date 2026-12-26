// name: LockAndGetBuffer_170  // src: GUESS (confidence: medium) (takes the recursive BSSpinLock at +0x164 {owner thread id, lock count} and returns the pointer at +0x170; callers BSBatchRenderer 0x14155f050 and 0x1410187b0 use the result as geometry data)
// BSSpinLock::Lock inlined: re-entry by the owning thread bumps the count; otherwise CAS 0->1 with one pause, then
// Sleep(0) for the first 10000 rounds and Sleep(1) afterwards; then the owner id is stored.
#include <intrin.h>
#include "types/BSDynamicLines.h"

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);

extern "C" char* sub_1415713c0(BSDynamicLines* self /* src: GUESS (medium) */) {
    unsigned long tid = GetCurrentThreadId();  // src: GUESS (medium)
    volatile long* count = (volatile long*)&self->dynamicDataAccessSpinLockLockCount;  // src: GUESS (medium)
    _mm_lfence();
    if (self->dynamicDataAccessSpinLock == tid) {
        _InterlockedIncrement(count);
        return (char*)self->dynamicData;
    }
    unsigned spins = 0;  // src: GUESS (medium)
    if (_InterlockedCompareExchange(count, 1, 0) != 0) {
        _mm_pause();
        if (_InterlockedCompareExchange(count, 1, 0) != 0) {
            unsigned long ms;  // src: GUESS (medium)
            for (;;) {
                ++spins;
                ms = 0;
                for (;;) {
                    Sleep(ms);
                    if (_InterlockedCompareExchange(count, 1, 0) == 0)
                        goto locked;
                    if (spins < 0x2710)
                        break;
                    ms = 1;
                }
            }
        }
    locked:
        _mm_lfence();
    }
    self->dynamicDataAccessSpinLock = tid;
    _mm_sfence();
    return (char*)self->dynamicData;
}
