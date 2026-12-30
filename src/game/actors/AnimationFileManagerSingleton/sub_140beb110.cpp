// name: AnimationFileManagerSingleton::Shutdown  // src: GUESS (confidence: medium) (releases members at +0x8, +0x18, +0x20 in sequence, zeroing +0x18; teardown-style cleanup)
// sub_140beb110: guarded release of self+0x8 / self+0x18 after sub_14071bff0(self+0x20).

namespace {
// Struct_140beb110_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140beb110_self {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int size;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140beb110_self) == 0x28, "Struct_140beb110_self layout");
}
extern "C" void BSTArray_dtor_1bff0(void* self);  // 14071bff0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

// Offsets fall inside padding and BSSpinLock, so the object stays as char*.
extern "C" void sub_140beb110(Struct_140beb110_self* self /* src: GUESS (medium) */) {
    try {
        BSTArray_dtor_1bff0(&self->unk20);
        if (self->entries) {
            BSTArrayHeapAllocator_Deallocate(&self->entries);
            self->size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->size);
        BSTArrayHeapAllocator_dtor(&self->entries);
    } catch (...) {
        throw;
    }
}
