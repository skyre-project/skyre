// name: BSTArray::~BSTArray_141050c20  // src: GUESS (confidence: high) (frees the storage through BSTArrayHeapAllocator::Deallocate and sets the size to 0)
// Conditionally release holder at +0 and zero +0x10, then call the two helpers.

namespace {
// Struct_141050c20_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141050c20_a1 {
    unsigned char _pad_0[0x10];
    int count;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_141050c20_a1) == 0x14, "Struct_141050c20_a1 layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void sub_141050c20(Struct_141050c20_a1* self /* src: GUESS (medium) */) {
    try {
        if (*(void**)self) {
            BSTArrayHeapAllocator_Deallocate((void**)self);
            self->count = 0;
        }
        ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(&self->count);
        ((void (*)(void*))BSTArrayHeapAllocator_dtor)(self);
    } catch (...) {
        throw;
    }
}
