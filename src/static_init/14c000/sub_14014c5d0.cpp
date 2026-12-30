// name: ReleaseHolderAndDestroy  // src: GUESS (confidence: low) (releases holder at a1 if set, clears a1+0x10, destroys member, tail-calls a final cleanup)
// sub_14014c5d0: if (*(void**)a1) { sub_140ce0ed0(a1); a1->+0x10 = 0; } sub_140ce0ca0(a1+0x10); tail-call sub_140ce0f30(a1)

namespace {
// Struct_14014c5d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14014c5d0_a1 {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int count;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14014c5d0_a1) == 0x18, "Struct_14014c5d0_a1 layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void sub_14014c5d0(Struct_14014c5d0_a1* arrayStorage /* src: GUESS (medium) */) {
    typedef void (*fn1)(void*);
    try {
        if (arrayStorage->entries) {
            BSTArrayHeapAllocator_Deallocate((void**)arrayStorage);
            arrayStorage->count = 0;
            ((fn1)BSTArrayBase_dtor_e0ca0)((char*)&arrayStorage->count);
        } else {
            ((fn1)BSTArrayBase_dtor_e0ca0)((char*)&arrayStorage->count);
        }
        return ((fn1)BSTArrayHeapAllocator_dtor)(arrayStorage);
    } catch (...) {
        throw;
    }
}
