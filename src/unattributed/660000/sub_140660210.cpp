// name: ReleaseHeldHandle  // src: GUESS (confidence: low) (conditionally releases first-field pointer, zeroes +0x10 dword, then calls two cleanup helpers)
// sub_140660210: conditional holder release, zero +0x10 dword, then ca0(+0x10) and f30(self) with EH frame.

namespace {
// Struct_140660210_holder: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140660210_holder {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140660210_holder) == 0x18, "Struct_140660210_holder layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_140660210(Struct_140660210_holder* self /* src: GUESS (medium) */) {
    try {
        Struct_140660210_holder* holder = self;  // src: GUESS (medium) first field is the held pointer
        // Release the held handle only if it is set; the +0x10 field is cleared on that path.
        if (holder->entries) {
            BSTArrayHeapAllocator_Deallocate(holder);
            self->count = 0;
            BSTArrayBase_dtor_e0ca0(&self->count);
        } else {
            BSTArrayBase_dtor_e0ca0(&self->count);
        }
        BSTArrayHeapAllocator_dtor(self);
    } catch (...) {
        throw;
    }
}
