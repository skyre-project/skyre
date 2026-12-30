// name: BSTArray::~BSTArray_140bd7890  // src: GUESS (confidence: high) (frees the storage through BSTArrayHeapAllocator::Deallocate and sets the size to 0)
// sub_140bd7890: conditional release of *a1, reset a1+0x10, then tail-call sub_140ce0f30(a1)

namespace {
// Struct_140bd7890_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bd7890_a1 {
    unsigned char _pad_0[0x10];
    int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bd7890_a1) == 0x14, "Struct_140bd7890_a1 layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void sub_140bd7890(Struct_140bd7890_a1* self /* src: GUESS (high) */) {
    try {
        if (*(void**)self) {
            BSTArrayHeapAllocator_Deallocate((void**)self);
            self->count = 0;
            ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(&self->count);
        } else {
            ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(&self->count);
        }
    } catch (...) {
        throw;
    }
    ((void (*)(void*))BSTArrayHeapAllocator_dtor)(self);
}
