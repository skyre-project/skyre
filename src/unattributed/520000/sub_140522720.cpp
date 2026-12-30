// name: BSLockFreeQueue::Enqueue  // src: GUESS (confidence: medium) (CAS-claims a write index, stores item into 256-slot ring, advances commit index with interlocked com)
// sub_140522720: Lock-free ring-buffer enqueue and tail advancement.
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_140522720_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140522720_self {
    unsigned char _pad_0[0x804];
    int unk804;                         // 804
    int unk808;                         // 808
    int unk80C;                         // 80C
};
static_assert(sizeof(Struct_140522720_self) == 0x810, "Struct_140522720_self layout");
}

// Opaque_140522720_item: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140522720_item;

namespace {
// Ring_140522720: a lock-free ring of 256 entries; the counters are moved by other threads
struct Ring_140522720 {
    // adds an entry; waits while the ring is full
    void Push(Opaque_140522720_item* entry) {
        long write = writeClaim;
        for (;;) {
            if (((write + 1) & 0xff) == (readComplete & 0xff)) {
                Sleep(0);
                write = writeClaim;
            } else if (_InterlockedCompareExchange(&writeClaim, write + 1, write) == write) {  // claims the slot against other writers
                break;
            } else {
                write = writeClaim;
            }
        }
        slots[write & 0xff] = entry;
        long complete = writeComplete;
        while (slots[complete & 0xff] && writeComplete != writeClaim) {
            if (_InterlockedCompareExchange(&writeComplete, complete + 1, complete) != complete)  // only one thread passes each slot
                break;
            complete = writeComplete;
        }
    }
    Opaque_140522720_item* slots[256];  // 000
    volatile long readClaim;            // 800
    volatile long readComplete;         // 804
    volatile long writeComplete;        // 808
    volatile long writeClaim;           // 80C
};
}

// body: MUDCRAB (bscore/LockFreeRing_522720.cpp)
extern "C" void sub_140522720(Struct_140522720_self* self /* src: GUESS (medium) */, Opaque_140522720_item* item /* src: GUESS (medium) */) {
    ((Ring_140522720*)self)->Push(item);
}
