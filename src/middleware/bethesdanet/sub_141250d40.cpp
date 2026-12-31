// name: MovementSampleTrail::~MovementSampleTrail  // src: GUESS (confidence: medium) (Conditional holder reset: if *a1 is set, release via ed0 and clear the dword at a1+0x10; in both cases)
// Conditional holder reset: if *a1 is set, release via ed0 and clear the dword at a1+0x10; in both cases then the
// (no-op) member dtor sub_140ce0ca0(a1+0x10) and the (no-op) base dtor sub_140ce0f30(a1).
// tailfix 11-10: retail calls ca0 with rcx = a1+0x10 on BOTH paths (0x28 jmp -> 0x2e); ours called it only on the
// else path and with a1+0x20. ca0/f30 are `ret` stubs, so this is a fidelity fix, not a behaviour change.

namespace {
// Struct_141250d40_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141250d40_a1 {
    unsigned char _pad_0[0x10];
    int size;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141250d40_a1) == 0x14, "Struct_141250d40_a1 layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* p);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* p);  // 140ce0f30

extern "C" void sub_141250d40(Struct_141250d40_a1* self /* src: GUESS (high) */) noexcept {
    try {
        if (*(void**)self) {
            BSTArrayHeapAllocator_Deallocate((void**)self);
            self->size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->size);
        BSTArrayHeapAllocator_dtor(self);
    } catch (...) {
        throw;
    }
}
