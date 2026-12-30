// name: ReleaseHandleAndDestroy  // src: GUESS (confidence: low) (conditionally releases holder at offset 0, zeroes +0x10, destroys member, then calls base teardown)
// sub_14073b0a0: if (*a1) { sub_140ce0ed0(a1); *(int*)(a1+0x10)=0; } sub_140ce0ca0(a1+0x10); return sub_140ce0f30(a1);

namespace {
// Struct_14073b0a0_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14073b0a0_base {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14073b0a0_base) == 0x18, "Struct_14073b0a0_base layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0: BSTArrayBase::FreeBuffer per known names
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" long long sub_14073b0a0(Struct_14073b0a0_base* self /* src: GUESS (medium) */) {
    Struct_14073b0a0_base* base = self;  // src: GUESS (medium) byte-offset view of self
    try {
        // Free the buffer at +0x0 only when it is set, then reset the count at +0x10.
        if (base->entries) {
            BSTArrayHeapAllocator_Deallocate(base);
            base->count = 0;
            BSTArrayBase_dtor_e0ca0(&base->count);
        } else {
            BSTArrayBase_dtor_e0ca0(&base->count);
        }
        return ((long long (*)(void*))BSTArrayHeapAllocator_dtor)(base);
    } catch (...) {
        throw;
    }
}
