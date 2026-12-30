// name: BSRecursiveLock::LockAndRun  // src: GUESS (confidence: low) (owner thread id at +0x28 and recursion count at +0x2C, interlocked acquire, runs a callback under th)
// Recursive lock: acquire for current thread, run sub_1411f7990 under it, release; returns acquired flag.
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1411f2b50_lock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f2b50_lock {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x1C];
    unsigned int tid;                 // 28  src: GUESS (low)
    int unk2C;                          // 2C
};
static_assert(sizeof(Struct_1411f2b50_lock) == 0x30, "Struct_1411f2b50_lock layout");
}

extern "C" unsigned long long PathingTaskData_AppendEntry(unsigned* arr, unsigned* src);  // 1411f7990

extern "C" bool sub_1411f2b50(Struct_1411f2b50_lock* lock /* src: GUESS (medium) */, unsigned* arg /* src: GUESS (low) */) {
    unsigned tid = GetCurrentThreadId();  // src: GUESS (high)
    _mm_lfence();
    bool acquired;  // src: GUESS (high)
    // +0x28 holds the owner thread id, +0x2C the recursion count
    if (lock->tid == tid) {
        _InterlockedIncrement((volatile long*)&lock->unk2C);
        acquired = true;
    } else {
        long prev = _InterlockedCompareExchange((volatile long*)&lock->unk2C, 1, 0);  // src: GUESS (high)
        acquired = (prev == 0);
        if (prev)
            return acquired;  // src: GUESS (low)
        lock->tid = tid;
        _mm_sfence();
    }
    PathingTaskData_AppendEntry(&lock->unk08, arg);
    _mm_lfence();
    if (lock->tid == GetCurrentThreadId()) {
        if ((long)lock->unk2C == 1) {
            lock->tid = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)&lock->unk2C, 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&lock->unk2C);
        }
    }
    return acquired;  // src: GUESS (low)
}
