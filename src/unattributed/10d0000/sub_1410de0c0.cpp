#include "types/AllocatorFunctor.h"
// name: BSTAlignedHeapArrayAllocator<16>::AllocatorFunctor::Allocate  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSTArrayBase::IAllocatorFunctor; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// Forwards to sub_140ce1250(this->+8, 0x10, a2, a3).

extern "C" bool BSTAlignedHeapArrayAllocatorBase_Allocate(char* self, unsigned char a2, unsigned int requested, int elemSize);  // 140ce1250

extern "C" bool sub_1410de0c0(AllocatorFunctor* self /* src: GUESS (low) */, unsigned index /* src: GUESS (low) */, int flags /* src: GUESS (low) */) {
    return BSTAlignedHeapArrayAllocatorBase_Allocate((char*)self->allocator, 0x10, index, flags);
}
