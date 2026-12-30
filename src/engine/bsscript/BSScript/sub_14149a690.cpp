// name: BSScript::Internal::CodeTasklet::SumActiveEntryField  // src: GUESS (confidence: low) (takes the +0x60 spin lock, walks 0x18-byte entries at +0x90 skipping empty +0x10 slots, sums +0xC)
// Sums the +0xC field of non-empty 0x18-byte entries under a recursive lock at this+0x60, then releases it.
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_14149a690_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14149a690_cur {
    unsigned char _pad_0[0xC];
    unsigned int size;                 // 0C  src: GUESS (low)
    unsigned long long next;           // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14149a690_cur) == 0x18, "Struct_14149a690_cur layout");
}

namespace {
// Struct_14149a690_lockGuard: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14149a690_lockGuard {
    int owningThread;                          // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_14149a690_lockGuard) == 0x8, "Struct_14149a690_lockGuard layout");
}

namespace {
// Struct_14149a690_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14149a690_self {
    unsigned char _pad_0[0x60];
    unsigned long lock;  // 60  src: GUESS (medium)
    unsigned char _pad_64[0x10];
    unsigned int capacity;  // 74  src: GUESS (medium)
    unsigned char _pad_78[0x18];
    void* entries;  // 90  src: GUESS (low)
};
static_assert(sizeof(Struct_14149a690_self) == 0x98, "Struct_14149a690_self layout");
}

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0

extern "C" unsigned int sub_14149a690(Struct_14149a690_self* self /* src: GUESS (high) */) {
    Struct_14149a690_lockGuard* lockGuard;  // src: GUESS (high) BSAutoLock guard passed to sub_140199fa0
    BSAutoLock_BSSpinLock_ctor(&lockGuard, &self->lock);
    char* entries = (char*)self->entries;  // src: GUESS (medium) array base at +0x90
    unsigned int sum = 0;  // src: GUESS (medium) accumulated +0xC values
    Struct_14149a690_cur* cur = 0;  // src: GUESS (medium) iterator over entries
    char* end = 0;  // src: GUESS (medium) end of the entry range
    char* stop = 0;  // src: GUESS (low) iteration limit for the summing loop
    if (entries) {
        bool found = false;  // src: GUESS (medium) set once a non-empty entry is seen
        cur = (Struct_14149a690_cur*)entries;
        end = entries + 0x18 * self->capacity;
        do {
            if ((char*)cur >= end)
                break;
            if (cur->next)
                found = true;
            else
                ++cur;
        } while (!found);
        stop = entries + 0x18 * self->capacity;
    }
    while ((char*)cur != stop) {
        sum += cur->size;
        do
            ++cur;
        while ((char*)cur < end && !cur->next);
    }
    Struct_14149a690_lockGuard* lockOwner = lockGuard;  // src: GUESS (medium) lock record: owner thread id at +0, recursion count at +4
    if (lockOwner) {
        _mm_lfence();
        if (*(volatile long*)&lockOwner->owningThread == (long)GetCurrentThreadId()) {
            if (*(volatile long*)&lockOwner->lockCount == 1) {
                lockOwner->owningThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&lockOwner->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&lockOwner->lockCount);
            }
        }
    }
    return sum;  // src: GUESS (low)
}
