// name: ResetInlineOrHeapBuffer  // src: GUESS (confidence: low) (sign bit of the int at +0x00 selects inline vs heap pointer at +8; frees and zeroes a count at +0x80)
// sub_14082b6e0: if the inline-or-heap pointer at +8 is non-null, call sub_140ce2900 and zero the int at +0x808; then call sub_140ce0ca0 with this+0x808.

namespace {
// Struct_14082b6e0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14082b6e0_self {
    int allocFlags;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* dataPtr;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x7F8];
    int count;  // 808  src: GUESS (medium)
    unsigned char _pad_80C[0x4];
};
static_assert(sizeof(Struct_14082b6e0_self) == 0x810, "Struct_14082b6e0_self layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);  // 140ce2900

extern "C" void sub_14082b6e0(Struct_14082b6e0_self* self /* src: GUESS (medium) */) {
    try {
        char* dataPtr = (char*)&self->dataPtr;  // src: GUESS (medium) inline buffer or heap pointer
        if (self->allocFlags >= 0)
            dataPtr = (char*)self->dataPtr;
        if (dataPtr) {
            BSTSmallArrayHeapAllocatorCore_Deallocate(self);
            self->count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->count);
    } catch (...) {
        throw;
    }
}
