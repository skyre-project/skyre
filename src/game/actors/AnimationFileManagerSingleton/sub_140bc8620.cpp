// name: BSResource::EntryQueue::Push  // src: GUESS (confidence: medium) (spin locks one of two lists and appends the entry whose last reference has gone, linked at +0x18)
// sub_140bc8620: push a node onto one of two spin-locked lists (selector = p3 & 1, 0x18-byte slots).
// Acquire the slot lock (cmpxchg, Sleep(0) on contention), append at the tail, release.
#include <intrin.h>
#include "skd_ints.h"
#include "array_element.h"

namespace {
// Struct_140bc8620_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bc8620_slot {
    unsigned char _pad_0[0x10];
    s64* tail;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bc8620_slot) == 0x18, "Struct_140bc8620_slot layout");
}

extern "C" __declspec(dllimport) void Sleep(unsigned long ms);

extern "C" void sub_140bc8620(char* slots /* src: GUESS (medium) */, long long node /* src: GUESS (medium) */, unsigned int selector /* src: GUESS (medium) */) {
    if (node == 0)
        return;
    // Two slots of 0x18 bytes each; the low bit of selector picks one.
    Struct_140bc8620_slot* slot = ARRAY_ELEMENT(Struct_140bc8620_slot, slots, (selector & 1));  // src: GUESS (medium)
    volatile long* lock = (volatile long*)slot;  // src: GUESS (high)
    // Spin until the slot lock is taken (0 -> 1).
    long prev = _InterlockedCompareExchange(lock, 1, 0);  // src: GUESS (low)
    while (prev != 0) {
        Sleep(0);
        prev = _InterlockedCompareExchange(lock, 1, 0);
    }
    _mm_mfence();
    // Tail pointer lives at slot+0x10; store node there and advance tail by one 0x18 entry.
    s64* tail = slot->tail;  // src: GUESS (medium)
    *tail = node;
    *(long long*)&slot->tail = node + 0x18;
    *lock = 0;
    _mm_mfence();
}
