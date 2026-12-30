// name: ReleaseHeldObjectAndDestroy  // src: GUESS (confidence: low) (conditionally releases pointer at offset 0, zeroes +0x10, destroys member, then tail-calls base tear)
// sub_1402d0e10: if *(a1) != 0 { sub_140ce0ed0(a1); *(a1+0x10)=0; } then sub_140ce0ca0(a1+0x10); tail-call sub_140ce0f30(a1)

namespace {
// Struct_1402d0e10_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402d0e10_base {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1402d0e10_base) == 0x18, "Struct_1402d0e10_base layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1402d0e10(Struct_1402d0e10_base* self /* src: GUESS (medium) */) {
    Struct_1402d0e10_base* base = self;  // src: GUESS (low)
    try {
        // Release the held object at +0x0 only if one is present.
        if (base->entries) {
            BSTArrayHeapAllocator_Deallocate(base);
            base->count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&base->count);
    } catch (...) {
        throw;
    }
    BSTArrayHeapAllocator_dtor(base);
}
