// TESPackageData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESPackageData.h
#include "types/TESPackageData.h"
#include "global_names.h"  // global names
extern "C" char DAT_1418d5730[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14049ec20  name: TESPackageData::~TESPackageData  // src: COMMONLIB (vtable slot 0x0: virtual ~TESPackageData())
// sub_14049ec20: TESPackageData scalar deleting dtor (set vtable; if (flags&1) free(this, 8); return this)
TESPackageData* TESPackageData::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14049ec20);
    *((void**)this) = TESPackageData_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
