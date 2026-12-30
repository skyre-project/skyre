// name: BSTArray::~BSTArray_140bd7f20  // src: GUESS (confidence: high) (frees the storage through BSTArrayHeapAllocator::Deallocate and sets the size to 0)
// sub_140bd7f20: conditional release of *(a1), zero a1+0x10, call a1+0x10 hook, then tail-call sub_140ce0f30.

namespace {
// Struct_140bd7f20_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bd7f20_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140bd7f20_a1) == 0x18, "Struct_140bd7f20_a1 layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void sub_140bd7f20(Struct_140bd7f20_a1* self /* src: GUESS (high) */) {
    try {
        if (self->unk00) {
            BSTArrayHeapAllocator_Deallocate((void**)self);
            char* p = (char*)&self->unk10;
            *(int*)p = 0;
            ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(p);
        } else {
            char* p = (char*)&self->unk10;
            ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(p);
        }
    } catch (...) {
        throw;
    }
    BSTArrayHeapAllocator_dtor();
}
