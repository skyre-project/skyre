#include "array_element.h"
// name: BSLockFreeQueue::Push  // src: GUESS (confidence: medium) (CAS-reserves a slot in a 0x4000 ring, stores the value, then advances the publish index; the class n)
// sub_141555e30: lock-free bounded MPMC queue push. self = ring of 0x4000 pointer slots (8 bytes each) followed by u32 +0x20004 = consumer
// limit, +0x20008 = publish index, +0x2000c = reservation index.  Reserve a slot (spin with Sleep(0) while the ring is full),
// store the value, then advance the publish index (CAS) over every consecutive filled slot.  Returns the slot index residue.
#include <intrin.h>
#include <windows.h>

namespace {
// Struct_141555e30_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141555e30_base {
    unsigned char _pad_0[0x20004];
    unsigned int readIndex;              // 20004  src: GUESS (medium)
    unsigned int publishIndex;              // 20008  src: GUESS (medium)
    unsigned int reserveIndex;              // 2000C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141555e30_base) == 0x20010, "Struct_141555e30_base layout");
}
extern "C" long long sub_141555e30(Struct_141555e30_base* base /* ring base, slots first, indices after 0x20000 (src: GUESS (low)) */, long long val /* src: GUESS (medium) */) {
    unsigned reserve = base->reserveIndex;  // src: GUESS (high)
    for (;;) {
        while ((((reserve + 1) ^ base->readIndex) & 0x3fff) == 0) {
            Sleep(0);  // ring full, wait for consumers
            reserve = base->reserveIndex;
        }
        unsigned prev = _InterlockedCompareExchange((long*)&base->reserveIndex, reserve + 1, reserve);  // src: GUESS (medium)
        if (reserve == prev) break;
        reserve = base->reserveIndex;
    }
    long long slot = reserve & 0x3fff;  // src: GUESS (medium)
    *ARRAY_ELEMENT(long long, base, slot) = val;
    unsigned publish = base->publishIndex;  // src: GUESS (medium)
    if (*ARRAY_ELEMENT(long long, base, (publish & 0x3fff)) != 0) {
        do {
            if (base->publishIndex == base->reserveIndex) break;
            unsigned observed = _InterlockedCompareExchange((long*)&base->publishIndex, publish + 1, publish);  // src: GUESS (medium)
            slot = observed;
            if (publish != observed) break;
            publish = base->publishIndex;
            slot = publish & 0x3fff;
        } while (*ARRAY_ELEMENT(long long, base, slot) != 0);
    }
    return slot;  // src: GUESS (low)
}
