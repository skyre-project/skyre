// name: BSScript::SumActiveEntrySizes  // src: GUESS (confidence: low) (takes BSAutoLock at +0x60, walks 0x18-byte entries at +0x90 skipping null +0x10 slots, sums +4 sizes)
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_14149a490_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14149a490_cur {
    unsigned char _pad_0[0x4];
    unsigned int size;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* next;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14149a490_cur) == 0x18, "Struct_14149a490_cur layout");
}

namespace {
// Struct_14149a490_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14149a490_owner {
    int owningThread;                          // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_14149a490_owner) == 0x8, "Struct_14149a490_owner layout");
}

namespace {
// Struct_14149a490_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14149a490_self {
    unsigned char _pad_0[0x60];
    unsigned long lock;  // 60  src: GUESS (medium)
    unsigned char _pad_64[0x10];
    unsigned int capacity;  // 74  src: GUESS (medium)
    unsigned char _pad_78[0x18];
    void* entries;  // 90  src: GUESS (low)
};
static_assert(sizeof(Struct_14149a490_self) == 0x98, "Struct_14149a490_self layout");
}

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0

// Sums the size field of entries whose slot at +0x10 is non-null, under a spin lock.
extern "C" unsigned int sub_14149a490(Struct_14149a490_self* obj /* src: GUESS (medium) */) {
    Struct_14149a490_self* self = obj;
    Struct_14149a490_owner* guard;  // src: GUESS (high) BSAutoLock guard
    BSAutoLock_BSSpinLock_ctor(&guard, &self->lock);
    char* entries = (char*)self->entries;  // src: GUESS (medium) array base
    unsigned int total = 0;  // src: GUESS (medium) accumulated size
    Struct_14149a490_cur* cur = 0;  // src: GUESS (medium) current entry
    char* end = 0;  // src: GUESS (medium) array end
    char* stop;  // src: GUESS (medium) one past last entry
    if (entries) {
        bool found = false;  // src: GUESS (medium) first used entry seen
        cur = (Struct_14149a490_cur*)self->entries;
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
    } else {
        stop = 0;
    }
    while ((char*)cur != stop) {
        total += cur->size;
        do
            ++cur;
        while ((char*)cur < end && !cur->next);
    }
    Struct_14149a490_owner* owner = guard;  // src: GUESS (medium) lock owner record
    if (owner) {
        _mm_lfence();
        if (*(volatile long*)&owner->owningThread == (long)GetCurrentThreadId()) {
            if (*(volatile long*)&owner->lockCount == 1) {
                owner->owningThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&owner->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&owner->lockCount);
            }
        }
    }
    return total;  // src: GUESS (low)
}
