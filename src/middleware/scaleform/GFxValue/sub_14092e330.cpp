// name: BSTArray::~BSTArray_14092e330  // src: GUESS (confidence: high) (frees the storage through BSTArrayHeapAllocator::Deallocate and sets the size to 0)
// sub_14092e330: conditional teardown of object at a1 (holder release, zero +0x10, reset) then tail-call sub_140ce0f30

namespace {
// Struct_14092e330_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14092e330_a1 {
    long long heapData;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14092e330_a1) == 0x18, "Struct_14092e330_a1 layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void sub_14092e330(Struct_14092e330_a1* holder /* src: GUESS (medium) */) {
    try {
        if (holder->heapData) {
            BSTArrayHeapAllocator_Deallocate((void**)holder);
            holder->count = 0;
            ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(&holder->count);
        } else {
            ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(&holder->count);
        }
        BSTArrayHeapAllocator_dtor();
    } catch (...) {
        throw;
    }
}
