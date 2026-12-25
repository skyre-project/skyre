// name: BSTArrayAllocatorFunctor<BSScrapArrayAllocator>::Reallocate  // src: LE_MAP (?Reallocate@?$BSTArrayAllocatorFunctor@VBSScrapArrayAllocator@@@@UBE_NIIIII@Z, pair by vtable; it stands only in the vtables of this class and of those that derive from it; CommonLib: BSTArrayAllocatorFunctor::Reallocate)
#include "types/BSTArrayAllocatorFunctor.h"

extern "C" bool BSScrapArrayAllocator_Reallocate(void*, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);  // 140ce10a0

extern "C" void sub_14010fc80(BSTArrayAllocatorFunctor* self) {
    ((void (*)(void*))BSScrapArrayAllocator_Reallocate)(self->allocator);
}
