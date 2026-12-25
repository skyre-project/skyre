// name: BSAutoLock<BSSpinLock>::BSAutoLock  // src: GUESS (confidence: high) (header comment describes the constructor)
// sub_140199fa0 -- BSAutoLock<BSSpinLock> constructor: store the lock pointer in the guard and
// acquire the recursive spin lock {owner thread id @+0, count @+4}.  Re-entry by the owning
// thread bumps the count; otherwise CAS the count 0->1, spinning (a _mm_pause on the 2nd try,
// then Sleep(0) for the first 10000 attempts and Sleep(1) afterwards).  Returns the guard.
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long ms);

static __forceinline bool TryAcquire(volatile unsigned long* lock /* src: GUESS (high) */) {
    return _InterlockedCompareExchange((volatile long*)&lock[1], 1, 0) == 0;
}

extern "C" void** sub_140199fa0(void** guard /* src: GUESS (high) */, volatile unsigned long* lock /* src: GUESS (high) */) {
    *guard = (void*)lock;
    unsigned long tid = GetCurrentThreadId();  // src: GUESS (high)
    _mm_lfence();
    if (lock[0] == tid) {
        _InterlockedIncrement((volatile long*)&lock[1]);
        return guard;
    }
    unsigned spins = 0;  // src: GUESS (high) -- spin attempt counter
    if (!TryAcquire(lock)) {
        _mm_pause();
        if (!TryAcquire(lock)) {
            do {
                ++spins;
                Sleep(0);
                if (TryAcquire(lock)) goto acquired;
            } while (spins < 10000);
            do {
                Sleep(1);
            } while (!TryAcquire(lock));
        }
    acquired:
        _mm_lfence();
    }
    lock[0] = tid;
    _mm_sfence();
    return guard;
}
