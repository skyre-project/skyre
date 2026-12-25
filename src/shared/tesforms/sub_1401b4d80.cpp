// name: BSRecursiveLock::Lock  // src: GUESS (confidence: medium) (re-entrant owner-tid check, CAS spin with PAUSE, Sleep backoff, publishes owner tid)
// sub_1401b4d80 -- exclusive re-entrant spin lock acquire with caller-supplied spin count.
// Lock layout: {owner tid, recursion/lock word}. If the caller already owns it, bump the count;
// else try CAS(0->1), spin `spins` times with PAUSE, then yield with Sleep(0) up to 10000 times
// and finally Sleep(1) forever; on success publish the owner tid (sfence).
#include <intrin.h>
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long ms);

namespace {
static __forceinline bool TryLock(unsigned* word /* src: GUESS (high) */) {
    long prev = _InterlockedCompareExchange((volatile long*)word, 1, 0);  // src: GUESS (high)
    return prev == 0;
}
}

extern "C" void sub_1401b4d80(unsigned* lock /* src: GUESS (high) */, unsigned spins /* src: GUESS (high) */) {
    unsigned tid = GetCurrentThreadId();  // src: GUESS (high)
    _mm_lfence();
    if (lock[0] == tid) {
        _InterlockedIncrement((volatile long*)&lock[1]);
        return;
    }
    unsigned yieldCount = 0;  // src: GUESS (medium) number of Sleep rounds taken
    unsigned spinIter = 0;  // src: GUESS (medium) PAUSE-spin iterations so far
    if (!TryLock(&lock[1])) {
        for (;;) {
            ++spinIter;
            _mm_pause();
            if (TryLock(&lock[1])) {
                _mm_lfence();
                break;
            }
            if (spinIter < spins) continue;
            unsigned long sleepMs = 0;  // src: GUESS (medium) 0 = yield, then 1ms sleeps
            for (;;) {
                ++yieldCount;
                for (;;) {
                    Sleep(sleepMs);
                    if (TryLock(&lock[1])) {
                        _mm_lfence();
                        goto acquired;
                    }
                    if (yieldCount < 10000) break;
                    sleepMs = 1;
                }
            }
        }
    }
acquired:
    lock[0] = tid;
    _mm_sfence();
}
