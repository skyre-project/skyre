// name: BSTArray::~BSTArray_141050bc0  // src: GUESS (confidence: high) (frees the storage through BSTArrayHeapAllocator::Deallocate and sets the size to 0)
// sub_141050bc0: guarded teardown of a1 (clear +0x10 when *a1 set), then tail-call sub_140ce0f30(a1)

namespace {
// Struct_141050bc0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141050bc0_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141050bc0_a1) == 0x18, "Struct_141050bc0_a1 layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void sub_141050bc0(Struct_141050bc0_a1* self /* src: GUESS (medium) */) {
    try {
        if (self->unk00) {
            BSTArrayHeapAllocator_Deallocate((void**)self);
            self->unk10 = 0;
            ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(&self->unk10);
        } else {
            ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(&self->unk10);
        }
        ((void (*)(void*))BSTArrayHeapAllocator_dtor)(self);
    } catch (...) {
        throw;
    }
}
