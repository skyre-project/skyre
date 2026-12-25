// name: BSTArrayAllocatorFunctor<BSScrapArrayAllocator>::Deallocate  // src: LE_MAP (?Deallocate@?$BSTArrayAllocatorFunctor@VBSScrapArrayAllocator@@@@UBEXXZ, pair by vtable; it stands only in the vtables of this class and of those that derive from it; CommonLib: BSTArrayAllocatorFunctor::Deallocate)
#include "types/BSTArrayAllocatorFunctor.h"

extern "C" void BSScrapArrayAllocator_Deallocate(void*);  // 140ce11f0

extern "C" void sub_14010fc70(BSTArrayAllocatorFunctor* self) {
    BSScrapArrayAllocator_Deallocate(self->allocator);
}
