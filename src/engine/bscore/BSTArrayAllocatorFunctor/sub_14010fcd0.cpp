// name: BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>::Deallocate  // src: LE_MAP (?Deallocate@?$BSTArrayAllocatorFunctor@VBSTArrayHeapAllocator@@@@UBEXXZ in bsmusic:BSMusicManager.obj, pair by vtable; it stands only in the vtables of this class and of those that derive from it; CommonLib: BSTArrayAllocatorFunctor::Deallocate)
#include "types/BSTArrayAllocatorFunctor.h"

extern "C" void BSTArrayHeapAllocator_Deallocate(void*);  // 140ce0ed0

extern "C" void sub_14010fcd0(BSTArrayAllocatorFunctor* self) {
    BSTArrayHeapAllocator_Deallocate(self->allocator);
}
