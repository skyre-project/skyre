// name: BSResource::EntryQueue<BSResource::Entry<BGSDistantObjectBlock * __ptr64,BSResource::EntryDBTraits<BGSBtoDB::DBTraits,BSResource::EntryDB<BGSBtoDB::DBTraits> >::CArgs> >::Push  // src: FO4_PDB (BSResource::EntryQueue<BSResource::Entry<BGSDistantObjectBlock * __ptr64,BSResource::EntryDBTraits<BGSBtoDB::DBTraits,BSResource::EntryDB<BGSBtoDB::DBTraits> >::CArgs> >::Push, grow rv6 G1)
// sub_140509820: spin-lock slot (base + (p3&1)*0x18); push val onto a bump list (tail ptr at slot+0x10), then release.
#include <intrin.h>

namespace {
// Struct_140509820_listTail: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140509820_listTail {
    void* next;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140509820_listTail) == 0x8, "Struct_140509820_listTail layout");
}

namespace {
// Struct_140509820_slotLock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140509820_slotLock {
    long lock;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    void* listTail;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140509820_slotLock) == 0x18, "Struct_140509820_slotLock layout");
}

extern "C" __declspec(dllimport) void Sleep(unsigned long);
extern "C" void sub_140509820(char* base /* src: GUESS (medium) */, char* val /* src: GUESS (medium) */, unsigned int slotSelect /* src: GUESS (medium) */) {
    if (val != 0) {
        volatile Struct_140509820_slotLock* slotLock = &((Struct_140509820_slotLock*)base)[(unsigned long long)(slotSelect & 1)];  // src: GUESS (medium) // 2 slots, 0x18 apart
        while (_InterlockedCompareExchange(&slotLock->lock, 1, 0) != 0) {
            Sleep(0);
        }
        _mm_mfence();
        Struct_140509820_listTail* listTail = (Struct_140509820_listTail*)slotLock->listTail;  // src: GUESS (medium) // bump list tail pointer
        listTail->next = val;
        slotLock->listTail = val + 0x18;
        slotLock->lock = 0;  // release
        _mm_mfence();
    }
}
