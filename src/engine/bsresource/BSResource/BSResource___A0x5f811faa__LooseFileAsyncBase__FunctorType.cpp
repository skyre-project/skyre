// BSResource___A0x5f811faa__LooseFileAsyncBase__FunctorType: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResource___A0x5f811faa__LooseFileAsyncBase__FunctorType.h
#include "types/BSResource___A0x5f811faa__LooseFileAsyncBase__FunctorType.h"
extern "C" void* vtbl_141a452a8[];
extern "C" void BSSystemFileAsyncFunctor_dtor(void* self);  // 140ebff20
extern "C" void operator_delete_sized(void* p, unsigned long long bytes);  // 1415a743c

// sub_140ed56f0  name: BSResource::`anonymous namespace'::LooseFileAsyncBase::FunctorType::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSSystemFileAsyncFunctor; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_140ed56f0 -- LooseFileAsyncBase::FunctorType scalar-deleting dtor: set vtable, base dtor sub_140ebff20, free(0x38) on bit 0.
BSResource___A0x5f811faa__LooseFileAsyncBase__FunctorType* BSResource___A0x5f811faa__LooseFileAsyncBase__FunctorType::Destruct_140ed56f0(char flags) {
    SKD_FN(140ed56f0);
    *(void**)this = vtbl_141a452a8;
    BSSystemFileAsyncFunctor_dtor(this);
    if (flags & 1) operator_delete_sized(this, 0x38);
    return this;
}
