// name: BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>::Allocate  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSTArrayBase::IAllocatorFunctor; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
#include "types/BSTArrayAllocatorFunctor.h"

extern "C" bool BSTArrayHeapAllocator_Allocate(void*, unsigned int, int);  // 140ce0cd0

extern "C" bool sub_14010fcf0(BSTArrayAllocatorFunctor* self, unsigned int b, int c) {
    return BSTArrayHeapAllocator_Allocate(self->allocator, b, c);
}
