// name: BSTArrayAllocatorFunctor<BSScrapArrayAllocator>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTArrayAllocatorFunctor@VBSScrapArrayAllocator@@@@UAEPAXI@Z, matched by vtable slot 0x3 of ?$BSTArrayAllocatorFunctor@VBSScrapArrayAllocator@@)
// sub_14010fd30 -- BSTArrayAllocatorFunctor<BSScrapArrayAllocator> scalar deleting destructor, object size 0x10:
// resets the vptr to the IAllocatorFunctor base vtable, sized-deletes when flags&1, returns this.
#include "types/BSTArrayAllocatorFunctor.h"
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" char vtbl_1417e1408[];
extern "C" void* sub_14010fd30(BSTArrayAllocatorFunctor* self, char flags) {
  *(void**)self = vtbl_1417e1408;
  if (flags & 1) operator_delete_sized((void*)self, 0x10);
  return (void*)self;
}
