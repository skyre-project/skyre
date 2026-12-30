// name: BSResource::EntryQueue<BSResource::Entry<BGSTerrainChunk * __ptr64,BSResource::EntryDBTraits<BGSBtrDB::DBTraits,BSResource::EntryDB<BGSBtrDB::DBTraits> >::CArgs> >::Push  // src: FO4_PDB (BSResource::EntryQueue<BSResource::Entry<BGSTerrainChunk * __ptr64,BSResource::EntryDBTraits<BGSBtrDB::DBTraits,BSResource::EntryDB<BGSBtrDB::DBTraits> >::CArgs> >::Push, grow rv6 G1)
// sub_140514ca0: same spin-lock slot push as sub_140509820.
#include <intrin.h>

namespace {
// Struct_140514ca0_tail: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140514ca0_tail {
    void* next;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140514ca0_tail) == 0x8, "Struct_140514ca0_tail layout");
}

namespace {
// Struct_140514ca0_lk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140514ca0_lk {
    long lock;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    void* tail;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140514ca0_lk) == 0x18, "Struct_140514ca0_lk layout");
}

extern "C" __declspec(dllimport) void Sleep(unsigned long);
extern "C" void sub_140514ca0(char* base /* src: GUESS (low) */, char* val /* src: GUESS (medium) */, unsigned int slotIndex /* src: GUESS (low) */) {
    if (val != 0) {
        volatile Struct_140514ca0_lk* lk = &((Struct_140514ca0_lk*)base)[(unsigned long long)(slotIndex & 1)];  // src: GUESS (medium) lock word of a 0x18-byte slot
        // spin until the lock word is acquired (0 -> 1)
        while (_InterlockedCompareExchange(&lk->lock, 1, 0) != 0) {
            Sleep(0);
        }
        _mm_mfence();
        Struct_140514ca0_tail* tail = (Struct_140514ca0_tail*)lk->tail;  // src: GUESS (medium) list tail pointer
        tail->next = val;
        lk->tail = val + 0x18;
        lk->lock = 0;
        _mm_mfence();
    }
}
