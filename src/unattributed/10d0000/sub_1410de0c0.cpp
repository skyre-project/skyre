// name: BSTAlignedHeapArrayAllocator<16>::AllocatorFunctor::Allocate  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSTArrayBase::IAllocatorFunctor; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// Forwards to sub_140ce1250(this->+8, 0x10, a2, a3).

namespace {
// Struct_1410de0c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410de0c0_self {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_1410de0c0_self) == 0x10, "Struct_1410de0c0_self layout");
}
extern "C" bool BSTAlignedHeapArrayAllocatorBase_Allocate(char* a1, unsigned char a2, unsigned int a3, int a4);  // 140ce1250

extern "C" bool sub_1410de0c0(Struct_1410de0c0_self* self /* src: GUESS (low) */, unsigned index /* src: GUESS (low) */, int flags /* src: GUESS (low) */) {
    return BSTAlignedHeapArrayAllocatorBase_Allocate((char*)self->unk08, 0x10, index, flags);
}
