// BSScript__IFindBoundObjectFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__IFindBoundObjectFunctor.h
#include "types/BSScript__IFindBoundObjectFunctor.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_141b21cb8[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14148d1f0  name: BSScript::IFindBoundObjectFunctor::~IFindBoundObjectFunctor  // src: EXE (RTTI BSScript::IFindBoundObjectFunctor; scalar deleting destructor slot 0 of vtbl_141b21cb8)
// BSScript::IFindBoundObjectFunctor scalar deleting dtor: set vptr; if (flags & 1) sized free(this, 8); return this.
BSScript__IFindBoundObjectFunctor* BSScript__IFindBoundObjectFunctor::Destruct_14148d1f0(char flags /* src: GUESS (high) (deleting-dtor bit 0 selects free) */) {
    SKD_FN(14148d1f0);
    *(void**)this = BSScript_IFindBoundObjectFunctor_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;
}
