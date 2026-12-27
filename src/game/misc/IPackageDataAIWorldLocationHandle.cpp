// IPackageDataAIWorldLocationHandle: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IPackageDataAIWorldLocationHandle.h
#include "types/IPackageDataAIWorldLocationHandle.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" char DAT_1418c5518[];
extern "C" char DAT_1418c5588[];

// sub_1404508b0  name: IPackageDataAIWorldLocationHandle::~IPackageDataAIWorldLocationHandle  // src: COMMONLIB (vtable slot 0x0: ~IPackageDataAIWorldLocationHandle() override)
// Scalar deleting dtor: set IPackageData (+8) and IAIWorldLocationHandle (+0) vptrs; free if flags&1; return this.
IPackageDataAIWorldLocationHandle* IPackageDataAIWorldLocationHandle::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404508b0);
    ((void**)this)[1] = IPackageData_vftable;  // IPackageData base vptr (+8)
    ((void**)this)[0] = IAIWorldLocationHandle_vftable;  // IAIWorldLocationHandle vptr (+0)
    if ((flags & 1) != 0)  // deleting-dtor bit: free the storage
        operator_delete_sized(this, 0x10);
    return this;
}
