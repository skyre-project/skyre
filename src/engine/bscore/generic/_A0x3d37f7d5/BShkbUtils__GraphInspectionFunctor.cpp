// BShkbUtils__GraphInspectionFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BShkbUtils__GraphInspectionFunctor.h
#include "types/BShkbUtils__GraphInspectionFunctor.h"
#include "types/_A0x3d37f7d5__CompileExpressionFunctor.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);
extern "C" char DAT_141a08db8[];

// sub_140be3f50  name: BShkbUtils::GraphInspectionFunctor::~GraphInspectionFunctor  // src: EXE (RTTI BShkbUtils::GraphInspectionFunctor; scalar deleting destructor stores vtbl_141a08db8)
// BShkbUtils::GraphInspectionFunctor scalar deleting dtor: set vtable, conditionally free (size 8).
_A0x3d37f7d5__CompileExpressionFunctor* BShkbUtils__GraphInspectionFunctor::Destruct_140be3f50(unsigned char flags /* src: GUESS (medium) */) {
    SKD_FN(140be3f50);
    _A0x3d37f7d5__CompileExpressionFunctor* self /* src: GUESS (high) */ = (_A0x3d37f7d5__CompileExpressionFunctor*)this;
    *(void**)self = BShkbUtils_GraphInspectionFunctor_vftable;
    // bit 0 of flags is the "free storage" flag of a scalar deleting dtor
    if ((flags & 1) != 0)
        operator_delete_sized(self, 8);
    return self;  // src: GUESS (low)
}
