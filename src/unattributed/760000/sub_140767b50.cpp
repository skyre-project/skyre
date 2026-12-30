// name: ReleaseOwnedHandle  // src: GUESS (confidence: low) (conditionally releases a held pointer at offset 0, clears the int at +0x10, then tail-calls a cleanu)
// sub_140767b50: if *(void**)a1 is set, run sub_140ce0ed0, clear the int at a1+0x10 and call sub_140ce0ca0 on it; otherwise call sub_140ce0ca0 directly; then tail-call sub_140ce0f30(a1).

namespace {
// Struct_140767b50_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140767b50_self {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140767b50_self) == 0x18, "Struct_140767b50_self layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" __int64 sub_140767b50(Struct_140767b50_self* base /* src: GUESS (medium) (object base address passed in) */) {
    Struct_140767b50_self* self = base;  // src: GUESS (medium) (object base pointer, offsets 0x0 and 0x10)
    try {
        if (self->entries) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->count = 0;  // clear the held int before cleanup
            BSTArrayBase_dtor_e0ca0(&self->count);
        } else {
            BSTArrayBase_dtor_e0ca0(&self->count);
        }
    } catch (...) {
        throw;
    }
    return ((__int64 (*)(void*))BSTArrayHeapAllocator_dtor)(self);
}
