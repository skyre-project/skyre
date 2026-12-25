// name: BSReadWriteLock::UnlockForWrite  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140ce3520 - release a recursive spin lock {owner tid @+0, state @+4}.
// State 0x80000001 means held once: clear the owner, fence, then reset the
// state to 0 (xchg). Otherwise just drop one recursion count.
#include <intrin.h>

extern "C" void sub_140ce3520(char* lock) {
    volatile long* state = (volatile long*)(lock + 4);  // src: GUESS (medium) lock state word at +4
    if ((unsigned)*state == 0x80000001u) {
        *(unsigned*)lock = 0;
        _mm_mfence();
        _InterlockedExchange(state, 0);
    } else {
        _InterlockedDecrement(state);
    }
}
