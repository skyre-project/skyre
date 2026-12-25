// BSResource___A0x5f811faa__LooseFileSBTraits__AsyncFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResource___A0x5f811faa__LooseFileSBTraits__AsyncFunctor.h
#include "types/BSResource___A0x5f811faa__LooseFileSBTraits__AsyncFunctor.h"
extern "C" void BSSystemFileAsyncFunctor_dtor(void*);  // 140ebff20
extern "C" void operator_delete_sized(void* p, unsigned long long n);  // 1415a743c

// sub_140ed56b0  name: BSResource::`anonymous namespace'::LooseFileSBTraits::AsyncFunctor::`scalar deleting destructor'  // src: GUESS (confidence: medium) (by vtable slot: slot 0x0 of BSSystemFileAsyncFunctor; 1 of 1 other sourced functions in this slot have the name)
// sub_140ed56b0 -- LooseFileAsyncBase::FunctorType scalar deleting destructor: run the base
// destructor (sub_140ebff20), and free the 0x40-byte object when flags bit0 is set.
BSResource___A0x5f811faa__LooseFileSBTraits__AsyncFunctor* BSResource___A0x5f811faa__LooseFileSBTraits__AsyncFunctor::Destruct_140ed56b0(unsigned char flags /* src: GUESS (high) */) {
    SKD_FN(140ed56b0);
    BSSystemFileAsyncFunctor_dtor(this);
    if (flags & 1) operator_delete_sized(this, 0x40);
    return this;
}
