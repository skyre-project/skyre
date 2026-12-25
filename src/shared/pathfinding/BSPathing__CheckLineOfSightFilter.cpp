// BSPathing__CheckLineOfSightFilter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPathing__CheckLineOfSightFilter.h
#include "types/BSPathing__CheckLineOfSightFilter.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1418fc068[];

// sub_1405e5220  name: BSPathing::CheckLineOfSightFilter::~CheckLineOfSightFilter  // src: EXE (RTTI BSPathing::CheckLineOfSightFilter; scalar deleting destructor slot 0 of vtbl_1418fc068)
BSPathing__CheckLineOfSightFilter* BSPathing__CheckLineOfSightFilter::Destruct_1405e5220(char flags) {
    SKD_FN(1405e5220);
    *(void**)this = BSPathing_CheckLineOfSightFilter_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;
}
