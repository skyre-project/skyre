// name: ResetHolderSlot  // src: GUESS (confidence: low) (releases holder at +0x20 if set, else cleans +0x30, then finalizes slot; owner class unknown)
// Conditionally releases the holder at a1+0x20 (or passes a1+0x30), then runs the cleanup on a1+0x20.
#include "types/_nested.h"

namespace {
// Struct_140603660_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140603660_self {
    unsigned char _pad_0[0x20];
    unsigned char entries[0x10];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char count[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140603660_self) == 0x38, "Struct_140603660_self layout");
}

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0: BSTArrayBase::FreeBuffer
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

namespace {
struct EhGuard {
    ~EhGuard() {}
};
}

extern "C" void sub_140603660(Struct_140603660_self* self /* src: GUESS (medium) */) {
    EhGuard g;
    clib::BSTArray<void>* slot = (clib::BSTArray<void>*)&self->entries;  // src: GUESS (medium) (pointer to the holder at +0x20)
    if (slot->data) {
        BSTArrayHeapAllocator_Deallocate(slot);
        slot->size = 0;
        BSTArrayBase_dtor_e0ca0(&slot->size);
    } else {
        BSTArrayBase_dtor_e0ca0(&self->count);
    }
    BSTArrayHeapAllocator_dtor(slot);
}
