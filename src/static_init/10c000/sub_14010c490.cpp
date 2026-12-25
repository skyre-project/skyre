// name: BSTArrayBase::IAllocatorFunctor::~IAllocatorFunctor  // src: GUESS (confidence: high) (resets vptr to the functor vtable, sized-deletes when flags&1, returns this scalar deleting dtor)
// sub_14010c490 -- BSTArrayBase::IAllocatorFunctor scalar deleting destructor, object size 8
// (vptr only): resets the vptr to the IAllocatorFunctor vtable, sized-deletes when flags&1, returns this.
#include "types/BSTArrayBase__IAllocatorFunctor.h"
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" char vtbl_1417e1408[];
extern "C" void* sub_14010c490(BSTArrayBase__IAllocatorFunctor* self, char flags) {
  *(void**)self = vtbl_1417e1408;
  if (flags & 1) operator_delete_sized((void*)self, 8);
  return (void*)self;
}
