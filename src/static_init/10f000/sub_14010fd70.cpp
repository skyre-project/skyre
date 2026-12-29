// name: BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of BSTArrayBase::IAllocatorFunctor; the LE vtable of the class has the same number of slots and this function there; 26 of 27 other sourced functions in this slot have the name)
// sub_14010fd70: BSTArrayBase::IAllocatorFunctor ctor/scalar deleting dtor (vtable store, optional free with size 0x10)
#include "types/BSTArrayAllocatorFunctor.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e1408[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

extern "C" void* sub_14010fd70(BSTArrayAllocatorFunctor* self, char flags /* src: GUESS (medium) */) {
  *((void**)self) = BSTArrayBase_IAllocatorFunctor_vftable;
  if ((flags & 1) != 0)
    operator_delete_sized((void**)self, 0x10);
  return ((void**)self);
}
