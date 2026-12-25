// name: ReleaseRecursiveOwnerLock  // src: GUESS (confidence: medium) (owner check, depth decrement, clear owner at depth 1)
#include <intrin.h>
// sub_140650740 -- release a recursive owner/count lock: if the calling thread owns it, drop one level (clear the owner at depth 1).
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" void sub_140650740(unsigned* lock /* src: GUESS (medium) */) {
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
