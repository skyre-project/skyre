// name: BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>::Reallocate  // src: LE_MAP (?Reallocate@?$BSTArrayAllocatorFunctor@VBSTArrayHeapAllocator@@@@UBE_NIIIII@Z in bsmusic:BSMusicManager.obj, pair by vtable; it stands only in the vtables of this class and of those that derive from it; CommonLib: BSTArrayAllocatorFunctor::Reallocate)
#include "types/BSTArrayAllocatorFunctor.h"

extern "C" bool BSTArrayHeapAllocator_Reallocate(void*, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);  // 140ce0d50

extern "C" void sub_14010fce0(BSTArrayAllocatorFunctor* self) {
    ((void (*)(void*))BSTArrayHeapAllocator_Reallocate)(self->allocator);
}
