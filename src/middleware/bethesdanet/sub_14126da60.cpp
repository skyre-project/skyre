// name: BSTArray::~BSTArray_14126da60  // src: GUESS (confidence: high) (if *a1 non-null { ed0(a1); a1->[+0x10]=0 }; ca0(a1+0x10); tail-call f30(a1))
// sub_14126da60: if *a1 non-null { ed0(a1); a1->[+0x10]=0 }; ca0(a1+0x10); tail-call f30(a1)

namespace {
// Struct_14126da60_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14126da60_a1 {
    unsigned char _pad_0[0x10];
    int size;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14126da60_a1) == 0x14, "Struct_14126da60_a1 layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void sub_14126da60(Struct_14126da60_a1* self /* src: GUESS (high) */) {
    try {
        if (*(void**)self) {
            BSTArrayHeapAllocator_Deallocate((void**)self);
            self->size = 0;
        }
        ((void (*)(char*))BSTArrayBase_dtor_e0ca0)((char*)&self->size);
        return ((void (*)(void**))BSTArrayHeapAllocator_dtor)((void**)self);
    } catch (...) {
        throw;
    }
}
