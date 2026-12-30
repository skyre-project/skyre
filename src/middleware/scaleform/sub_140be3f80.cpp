// name: BShkbUtils::GraphInspectionFunctor::~GraphInspectionFunctor  // src: EXE (RTTI BShkbUtils::GraphInspectionFunctor; scalar deleting destructor slot 0 of vtbl_141a08db8)
// BShkbUtils::GraphInspectionFunctor scalar deleting dtor: set vptr, conditionally free (size 8).
#include "types/BShkbUtils__GraphInspectionFunctor.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a08db8[];
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void* sub_140be3f80(BShkbUtils__GraphInspectionFunctor* self, char freeFlags /* src: GUESS (high) */) {
    *(void**)self = BShkbUtils_GraphInspectionFunctor_vftable;
    if ((freeFlags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 8);
    return self;
}
