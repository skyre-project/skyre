// name: BSResource::EntryQueue::Push  // src: GUESS (confidence: medium) (same body as the named EntryQueue Push at another address: locks one of two queues, appends entry at tail)
// sub_14042ee60: same spin-lock slot push as sub_140509820.
#include <intrin.h>

namespace {
// Struct_14042ee60_slotTail: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14042ee60_slotTail {
    void* next;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14042ee60_slotTail) == 0x8, "Struct_14042ee60_slotTail layout");
}

namespace {
// Struct_14042ee60_spinLock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14042ee60_spinLock {
    long lock;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    void* slotTail;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14042ee60_spinLock) == 0x18, "Struct_14042ee60_spinLock layout");
}

extern "C" __declspec(dllimport) void Sleep(unsigned long);
extern "C" void sub_14042ee60(char* base /* src: GUESS (medium) */, char* entry /* src: GUESS (medium) */, unsigned int slotSelector /* src: GUESS (medium) */) {
    if (entry != 0) {
        // Each slot pair has its own spin lock; the low bit of slotSelector picks the slot.
        volatile Struct_14042ee60_spinLock* spinLock = &((Struct_14042ee60_spinLock*)base)[(unsigned long long)(slotSelector & 1)];  // src: GUESS (medium)
        while (_InterlockedCompareExchange(&spinLock->lock, 1, 0) != 0) {
            Sleep(0);
        }
        _mm_mfence();
        Struct_14042ee60_slotTail* slotTail = (Struct_14042ee60_slotTail*)spinLock->slotTail;  // src: GUESS (medium)
        slotTail->next = entry;
        spinLock->slotTail = entry + 0x18;
        spinLock->lock = 0;
        _mm_mfence();
    }
}
