// name: BSResource::EntryDB::QueueReleasedEntry  // src: GUESS (confidence: medium) (links an entry whose last reference went to the tail of one of two locked release lists)
// sub_14019d710: same spin-lock slot push as sub_140509820.
#include <intrin.h>

namespace {
// Struct_14019d710_listTail: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14019d710_listTail {
    void* next;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14019d710_listTail) == 0x8, "Struct_14019d710_listTail layout");
}

namespace {
// Struct_14019d710_slotLock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14019d710_slotLock {
    long lock;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    void* listTail;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14019d710_slotLock) == 0x18, "Struct_14019d710_slotLock layout");
}

extern "C" __declspec(dllimport) void Sleep(unsigned long);
extern "C" void sub_14019d710(char* slotPool /* src: GUESS (low) */, char* item /* src: GUESS (low) */, unsigned int slotIndex /* src: GUESS (medium) */) {
    if (item != 0) {
        // Each slot is 0x18 bytes: spin lock at +0, list tail pointer at +0x10.
        volatile Struct_14019d710_slotLock* slotLock = &((Struct_14019d710_slotLock*)slotPool)[(unsigned long long)(slotIndex & 1)];  // src: GUESS (medium)
        while (_InterlockedCompareExchange(&slotLock->lock, 1, 0) != 0) {
            Sleep(0);
        }
        _mm_mfence();
        Struct_14019d710_listTail* listTail = (Struct_14019d710_listTail*)slotLock->listTail;  // src: GUESS (medium)
        listTail->next = item;
        slotLock->listTail = item + 0x18;
        slotLock->lock = 0;
        _mm_mfence();
    }
}
