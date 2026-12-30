// name: BSResource::EntryBucketQueue::Push  // src: GUESS (confidence: medium) (locks one of 32 queues of the texture database and appends the released entry at its tail)
// sub_140664e40 -- lock-striped append: take the spinlock of slot (idx & 0x1f) (0x18-byte records,
// flag dword at +0, tail pointer at +0x10), store `node` at the current tail and advance the tail by
// 0x18, then release the lock. Fences around the critical section as retail.
#include <intrin.h>

namespace {
// Struct_140664e40_tail: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140664e40_tail {
    void* next;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140664e40_tail) == 0x8, "Struct_140664e40_tail layout");
}

namespace {
// Struct_140664e40_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140664e40_slot {
    unsigned char _pad_0[0x10];
    void** tail;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140664e40_slot) == 0x18, "Struct_140664e40_slot layout");
}

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long ms);

extern "C" void sub_140664e40(char* table /* src: GUESS (medium) */, char* node /* src: GUESS (medium) */, unsigned int idx /* src: GUESS (medium) */) {
    if (node == 0) return;
    Struct_140664e40_slot* slot = &((Struct_140664e40_slot*)table)[(unsigned long long)(idx & 0x1f)];  // src: GUESS (medium)
    volatile long* lock = (volatile long*)slot;  // src: GUESS (high)
    while (_InterlockedCompareExchange(lock, 1, 0) != 0) {  // spin until the flag goes 0 -> 1
        Sleep(0);
    }
    _mm_mfence();
    Struct_140664e40_tail* tail = (Struct_140664e40_tail*)slot->tail;  // src: GUESS (high)
    tail->next = node;
    *(char**)&slot->tail = node + 0x18;
    *lock = 0;  // release
    _mm_mfence();
}
