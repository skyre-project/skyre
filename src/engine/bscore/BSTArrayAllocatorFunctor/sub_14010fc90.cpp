// name: BSTArrayAllocatorFunctor<BSScrapArrayAllocator>::Allocate  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSTArrayBase::IAllocatorFunctor; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
#include "types/BSTArrayAllocatorFunctor.h"

extern "C" bool BSScrapArrayAllocator_Allocate(void*, int, int);  // 140ce1010

extern "C" bool sub_14010fc90(BSTArrayAllocatorFunctor* self, int b, int c) {
    return BSScrapArrayAllocator_Allocate(self->allocator, b, c);
}
