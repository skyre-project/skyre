// name: LockedQueue::TryPop  // src: GUESS (confidence: low) (locks self+0x28, copies first element to out, erases it, returns non-empty flag)
// Lock-guarded accessor at this+0x28: acquire, conditionally copy/update, release via guard; returns flag.
#include <windows.h>
#include <intrin.h>

// Opaque_1411f2c00_out: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411f2c00_out;

namespace {
// Struct_1411f2c00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f2c00_self {
    unsigned char _pad_0[0x8];
    int capacityFlags;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* entries;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    int count;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
    unsigned int lock;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1411f2c00_self) == 0x30, "Struct_1411f2c00_self layout");
}

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" unsigned* PathingTaskEntry_assign(unsigned* dst, unsigned* src);  // 1411f2a40
extern "C" void BSTSmallArray_RemoveRange_f81d0(int* arr, unsigned long long start, unsigned count);  // 1411f81d0

namespace {
__forceinline void release_lock(unsigned* lock) {
    _mm_lfence();
    if (lock[0] == GetCurrentThreadId()) {
        if (lock[1] == 1) {
            lock[0] = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)(lock + 1), 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)(lock + 1));
        }
    }
}

struct LockRelease {
    unsigned* lock;
    ~LockRelease() {
        if (lock)
            release_lock(lock);
    }
};
}

extern "C" bool sub_1411f2c00(Struct_1411f2c00_self* self, Opaque_1411f2c00_out* out /* src: GUESS (medium) destination for the popped element */) {
    unsigned* lock = &self->lock;  // src: GUESS (high) lock at +0x28 passed to acquire and release
    LockRelease guard = {lock};  // src: GUESS (low)
    BSRecursiveLock_Lock(lock, 0);
    int count = self->count;  // src: GUESS (medium) element count at +0x20
    bool hasItems = count != 0;  // src: GUESS (medium) return flag: container non-empty
    if (count) {
        char* srcPtr = (char*)&self->entries;  // src: GUESS (low) inline storage at +0x10
        if (self->capacityFlags >= 0)
            srcPtr = (char*)self->entries;  // heap pointer used when flag at +0x8 is non-negative
        PathingTaskEntry_assign((unsigned*)out, (unsigned*)srcPtr);
        BSTSmallArray_RemoveRange_f81d0(&self->capacityFlags, 0, 1);  // BSTSmallArray::RemoveRange: erase the first element
    }
    return hasItems;  // src: GUESS (low)
}
