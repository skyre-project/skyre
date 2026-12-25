// name: BSResource_AppendToStripedList  // src: GUESS (confidence: low) (spinlock per slot idx & 0x1f, appends node at tail and advances tail by 0x18; no known names pin the)
// sub_140664e40 -- lock-striped append: take the spinlock of slot (idx & 0x1f) (0x18-byte records,
// flag dword at +0, tail pointer at +0x10), store `node` at the current tail and advance the tail by
// 0x18, then release the lock. Fences around the critical section as retail.
#include <intrin.h>

namespace {
// Struct_140664e40_tail: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140664e40_tail {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140664e40_tail) == 0x8, "Struct_140664e40_tail layout");
}

namespace {
// Struct_140664e40_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140664e40_slot {
    unsigned char _pad_0[0x10];
    void** unk10;  // 10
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
    Struct_140664e40_tail* tail = (Struct_140664e40_tail*)slot->unk10;  // src: GUESS (high)
    tail->unk00 = node;
    *(char**)&slot->unk10 = node + 0x18;
    *lock = 0;  // release
    _mm_mfence();
}
