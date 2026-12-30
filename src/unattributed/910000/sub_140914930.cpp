// name: ReleaseHeldRefAndReset  // src: GUESS (confidence: low) (conditionally releases pointer at offset 0, zeroes a count at +0x10, then tail-calls a base cleanup )
// sub_140914930: if (*(void**)a1) { sub_140ce0ed0(a1); *(u32*)(a1+0x10)=0; sub_140ce0ca0(a1+0x10);} else sub_140ce0ca0(a1+0x10); tail-call sub_140ce0f30(a1)

namespace {
// Struct_140914930_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140914930_self {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140914930_self) == 0x18, "Struct_140914930_self layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder /* src: GUESS (medium) */);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_140914930(Struct_140914930_self* obj /* src: GUESS (low) */) {
    Struct_140914930_self* self = obj;  // src: GUESS (low)
    try {
        if (self->entries) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->count = 0;
            BSTArrayBase_dtor_e0ca0(&self->count);
        } else {
            BSTArrayBase_dtor_e0ca0(&self->count);
        }
    } catch (...) {
        throw;
    }
    BSTArrayHeapAllocator_dtor(self);
}
