// name: BSRecursiveLock::Unlock  // src: GUESS (confidence: medium) (releases a thread-owned {ownerTid, count} lock; the 0x80000001 first-acquisition marker and the atom)
// sub_140ce3660 -- release a recursive lock held through *self (lock = {ownerTid, count}):
// if the caller owns it and count == 0x80000001 (the "first acquisition" marker) clear the owner
// and atomically swap the count to 0; otherwise atomically decrement the count.
#include <intrin.h>
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" unsigned sub_140ce3660(unsigned** self) {
    unsigned* ownerWords = *self;  // src: GUESS (medium) (lock dword pair, word 0 = owner tid)
    unsigned tid = GetCurrentThreadId();
    unsigned* lockWords = *self;  // src: GUESS (medium) (same lock dword pair, word 1 = count)
    if (tid == ownerWords[0]) {
        tid = lockWords[1];
        if (tid == 0x80000001u) {
            // clear the owner before the fence so other threads see it released
            lockWords[0] = 0;
            _mm_mfence();
            return _InterlockedExchange((volatile long*)&lockWords[1], 0);
        }
    }
    _InterlockedDecrement((volatile long*)&lockWords[1]);
    return tid;
}
