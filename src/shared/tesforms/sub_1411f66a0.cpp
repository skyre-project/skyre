// name: TESForm::ReleaseRecursiveLock  // src: GUESS (confidence: medium) (spin-acquires embedded lock at +0x30, decrements count at +0x38, releases only when owner thread mat)
// Recursive-lock release at a1+0x30 with owner check and count at a1+0x38.
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1411f66a0_lock: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411f66a0_lock {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
};
static_assert(sizeof(Struct_1411f66a0_lock) == 0x8, "Struct_1411f66a0_lock layout");
}

namespace {
// Struct_1411f66a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f66a0_self {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];           // 30  src: SHAPE (embedded object: address only)
    int unk38;                          // 38
};
static_assert(sizeof(Struct_1411f66a0_self) == 0x3C, "Struct_1411f66a0_self layout");
}

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80

extern "C" unsigned long sub_1411f66a0(Struct_1411f66a0_self* self /* src: GUESS (medium) */) {
    Struct_1411f66a0_lock* lock = (Struct_1411f66a0_lock*)&self->unk30;  // src: GUESS (medium)
    unsigned long threadId;  // src: GUESS (high)
    BSRecursiveLock_Lock(lock, 0);
    --self->unk38;
    if (lock) {
        _mm_lfence();
        threadId = GetCurrentThreadId();
        if (*(unsigned*)lock == threadId) {
            if (lock->unk04 == 1) {
                *(unsigned*)lock = 0;
                _mm_mfence();
                return _InterlockedCompareExchange((volatile long*)&lock->unk04, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&lock->unk04);
            }
        }
    }
    return threadId;  // src: GUESS (low)
}
