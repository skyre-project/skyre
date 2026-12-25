// IPackageDataTypeCheck: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IPackageDataTypeCheck.h
#include "types/IPackageDataTypeCheck.h"
#include "global_names.h"  // global names
extern "C" char DAT_1418c90e8[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14045d7a0  name: IPackageDataTypeCheck::`scalar deleting destructor'  // src: LE_MAP (??_GIPackageDataTypeCheck@@UAEPAXI@Z, matched by vtable slot 0x0 of IPackageDataTypeCheck)
// IPackageDataTypeCheck scalar deleting dtor: set vptr; if (flags&1) free(this, 8); return this.
IPackageDataTypeCheck* IPackageDataTypeCheck::DeletingDtor(unsigned char flags /* src: GUESS (high) */) {
    SKD_FN(14045d7a0);
    *(void**)this = IPackageDataTypeCheck_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
