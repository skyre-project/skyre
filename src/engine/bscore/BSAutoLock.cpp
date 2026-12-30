// BSAutoLock: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSAutoLock.h
#include "types/BSAutoLock.h"
#include <intrin.h>
namespace {
// Struct_140ce3560_guard: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ce3560_guard {
    void* lock;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ce3560_guard) == 0x8, "Struct_140ce3560_guard layout");
}
extern "C" __declspec(dllimport) unsigned long GetCurrentThreadId();
extern "C" __declspec(dllimport) void Sleep(unsigned long ms);

// sub_140ce3560  name: BSAutoLock::BSAutoLock  // src: GUESS (confidence: medium) (stores lock pointer in guard, recursive owner-thread check, spins on lk[1] with interlocked ops, ret)
// sub_140ce3560 -- lock-guard ctor: out->owner = lk; acquire (recursive when owner==tid,
// else spin on state at lk[1]), storing tid as owner. Returns out.
void* BSAutoLock::Construct_140ce3560(unsigned int* lock /* src: GUESS (medium) */) {
    SKD_FN(140ce3560);
    Struct_140ce3560_guard* guard /* src: GUESS (medium) */ = (Struct_140ce3560_guard*)this;
    guard->lock = lock;
    unsigned int* lockBase = (unsigned int*)guard->lock;  // src: GUESS (medium) -- same pointer as lock
    unsigned long threadId = GetCurrentThreadId();  // src: GUESS (medium)
    if (threadId == *lock) {
        // Owner is the current thread: recursive path, or spin if the owner field is someone else's.
        threadId = GetCurrentThreadId();
        if (*lockBase == threadId) {
            _InterlockedIncrement((long volatile*)(lockBase + 1));
        } else {
            unsigned int spins = 0;  // src: GUESS (medium)
            long acquired = _InterlockedCompareExchange((long volatile*)(lockBase + 1), 0x80000001L, 0L) == 0L;  // src: GUESS (medium)
            while (!acquired) {
                unsigned int sleepMs = 0;  // src: GUESS (medium)
                if (spins > 9999u)
                    sleepMs = 1;
                else
                    ++spins;
                Sleep(sleepMs);
                acquired = _InterlockedCompareExchange((long volatile*)(lockBase + 1), 0x80000001L, 0L) == 0L;
            }
            *lockBase = threadId;
        }
        return guard;  // src: GUESS (low)
    }
    threadId = GetCurrentThreadId();
    if (*lockBase == threadId) {
        _InterlockedIncrement((long volatile*)(lockBase + 1));
    } else {
        unsigned int spins = 0;  // src: GUESS (medium)
        long acquired = _InterlockedCompareExchange((long volatile*)(lockBase + 1), 1L, 0L) == 0L;  // src: GUESS (medium)
        while (!acquired) {
            Sleep(0);
            acquired = _InterlockedCompareExchange((long volatile*)(lockBase + 1), 1L, 0L) == 0L;
        }
        (void)spins;
    }
    return guard;  // src: GUESS (low)
}
