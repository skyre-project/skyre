// name: ReleaseHolderAndReset  // src: GUESS (confidence: low) (conditionally releases holder at +0, clears +0x10 slot, then tail-calls a shared cleanup routine)
// sub_1408ba240: conditional release of holder at +0, reset +0x10, then tail-call sub_140ce0f30(self)

namespace {
// Struct_1408ba240_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408ba240_self {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1408ba240_self) == 0x18, "Struct_1408ba240_self layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" __int64 sub_1408ba240(Struct_1408ba240_self* selfAddr /* src: GUESS (medium) */) {
    Struct_1408ba240_self* self = selfAddr;  // src: GUESS (medium)
    try {
        // Release the holder at +0 only when it is non-null, then clear its +0x10 slot.
        if (self->entries) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->count = 0;
            BSTArrayBase_dtor_e0ca0(&self->count);
        } else {
            BSTArrayBase_dtor_e0ca0(&self->count);
        }
        return ((__int64 (*)(void*))BSTArrayHeapAllocator_dtor)(self);
    } catch (...) {
        throw;
    }
}
