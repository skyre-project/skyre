// name: TESForm::ReleaseRecursiveLock  // src: GUESS (confidence: low) (recursive owner-thread lock at +0x30 released; returns whether depth was zero)
#include <intrin.h>
// sub_1411f6610: recursive lock release on object at +0x30; returns (depth == 0) and bumps +0x38 when zero.
#include <windows.h>

namespace {
// Struct_1411f6610_lock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f6610_lock {
    unsigned int unk00;                 // 00
    unsigned char unk04[0x4];           // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411f6610_lock) == 0x8, "Struct_1411f6610_lock layout");
}

namespace {
// Struct_1411f6610_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f6610_self {
    unsigned char _pad_0[0x28];
    unsigned int depth;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
    unsigned char unk30[0x8];           // 30  src: SHAPE (embedded object: address only)
    unsigned int unk38;                 // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_1411f6610_self) == 0x40, "Struct_1411f6610_self layout");
}

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80

extern "C" bool sub_1411f6610(Struct_1411f6610_self* self /* src: GUESS (high) */) {
    Struct_1411f6610_lock* lock = (Struct_1411f6610_lock*)&self->unk30;  // src: GUESS (medium) lock word at +0, owner thread id; recursion count at +4
    BSRecursiveLock_Lock(lock, 0);
    unsigned depth = self->depth;  // src: GUESS (medium) nesting depth read before release
    bool isZeroDepth = depth == 0;  // src: GUESS (high)
    if (!depth)
        ++self->unk38;
    if (lock) {
        _mm_lfence();
        // Only the owning thread may release; a non-owner falls through and returns.
        if (lock->unk00 == GetCurrentThreadId()) {
            if (*(volatile long*)&lock->unk04 == 1) {
                lock->unk00 = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&lock->unk04, 0, 1);
                return isZeroDepth;  // src: GUESS (low)
            }
            _InterlockedDecrement((volatile long*)&lock->unk04);
        }
    }
    return isZeroDepth;  // src: GUESS (low)
}
