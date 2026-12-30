// name: Cleanup  // src: GUESS (confidence: low) (releases held pointer at +0, zeroes +0x10 slot, tail-calls a base cleanup routine)
// sub_14039bf10: if *(void**)a1 is set, release via ed0 and clear the int at +0x10; then ca0(a1+0x10) and tail-call f30(a1).

namespace {
// Struct_14039bf10_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14039bf10_base {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14039bf10_base) == 0x18, "Struct_14039bf10_base layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" long long sub_14039bf10(Struct_14039bf10_base* self /* src: GUESS (medium) */) {
    Struct_14039bf10_base* base = self;  // src: GUESS (medium)
    try {
        // Release the held pointer only when it is set, then reset the slot at +0x10.
        if (base->entries) {
            BSTArrayHeapAllocator_Deallocate(base);
            base->count = 0;
            BSTArrayBase_dtor_e0ca0(&base->count);
        } else {
            BSTArrayBase_dtor_e0ca0(&base->count);
        }
    } catch (...) {
        throw;
    }
    return ((long long (*)(void*))BSTArrayHeapAllocator_dtor)(base);
}
