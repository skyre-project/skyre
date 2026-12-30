// name: BSTArray::~BSTArray_140bd7830  // src: GUESS (confidence: high) (frees the storage through BSTArrayHeapAllocator::Deallocate and sets the size to 0)
// sub_140bd7830: conditional teardown of holder at a1 (+0x10 dword reset), then tail-call sub_140ce0f30(a1)

namespace {
// Struct_140bd7830_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bd7830_a1 {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140bd7830_a1) == 0x18, "Struct_140bd7830_a1 layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void sub_140bd7830(Struct_140bd7830_a1* self /* src: GUESS (high) */) {
    try {
        if (self->entries) {
            BSTArrayHeapAllocator_Deallocate((void**)self);
            self->count = 0;
        }
        ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(&self->count);
        ((void (*)(void*))BSTArrayHeapAllocator_dtor)(self);
    } catch (...) {
        throw;
    }
}
