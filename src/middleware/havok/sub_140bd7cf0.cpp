// name: BSTArray::~BSTArray_140bd7cf0  // src: GUESS (confidence: high) (frees the storage through BSTArrayHeapAllocator::Deallocate and sets the size to 0)
// sub_140bd7cf0: conditional holder release, reset of +0x10 field, then tail-call sub_140ce0f30.

namespace {
// Struct_140bd7cf0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bd7cf0_a1 {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140bd7cf0_a1) == 0x18, "Struct_140bd7cf0_a1 layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" __int64 sub_140bd7cf0(Struct_140bd7cf0_a1* self /* src: GUESS (high) */) {
    try {
        if (self->entries) {
            BSTArrayHeapAllocator_Deallocate((void**)self);
            self->count = 0;
            ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(&self->count);
        } else {
            ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(&self->count);
        }
        return ((__int64 (*)(void*))BSTArrayHeapAllocator_dtor)(self);
    } catch (...) {
        throw;
    }
}
