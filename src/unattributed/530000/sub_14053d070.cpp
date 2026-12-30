// name: DestroyHolderAndMaybeFree  // src: GUESS (confidence: low) (conditionally releases holder, runs two cleanups, frees 0x18-byte object when flag bit 1 set, return)
// sub_14053d070: conditional holder reset, two cleanup calls, optional free with size 0x18; returns this.

namespace {
// Struct_14053d070_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14053d070_slot {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14053d070_slot) == 0x18, "Struct_14053d070_slot layout");
}

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void* sub_14053d070(Struct_14053d070_slot* self /* src: GUESS (medium) */, char freeFlag /* src: GUESS (medium) */) {
    try {
        Struct_14053d070_slot* slot = self;  // src: GUESS (medium)
        if (slot->entries) {
            BSTArrayHeapAllocator_Deallocate(slot);
            self->count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->count);
        BSTArrayHeapAllocator_dtor(self);
        // Bit 1 of the flag requests freeing the 0x18-byte object.
        if ((freeFlag & 1) != 0)
            operator_delete_sized(self, 0x18);
    } catch (...) {
        throw;
    }
    return self;
}
