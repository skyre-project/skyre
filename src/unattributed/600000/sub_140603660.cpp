// name: ResetHolderSlot  // src: GUESS (confidence: low) (releases holder at +0x20 if set, else cleans +0x30, then finalizes slot; owner class unknown)
// Conditionally releases the holder at a1+0x20 (or passes a1+0x30), then runs the cleanup on a1+0x20.

namespace {
// Struct_140603660_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140603660_self {
    unsigned char _pad_0[0x20];
    unsigned char entries[0x10];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char count[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140603660_self) == 0x38, "Struct_140603660_self layout");
}

namespace {
// Struct_140603660_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140603660_slot {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140603660_slot) == 0x18, "Struct_140603660_slot layout");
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
    Struct_140603660_slot* slot = (Struct_140603660_slot*)&self->entries;  // src: GUESS (medium) (pointer to the holder at +0x20)
    if (slot->entries) {
        BSTArrayHeapAllocator_Deallocate(slot);
        slot->count = 0;
        BSTArrayBase_dtor_e0ca0(&slot->count);
    } else {
        BSTArrayBase_dtor_e0ca0(&self->count);
    }
    BSTArrayHeapAllocator_dtor(slot);
}
