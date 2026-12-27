// BSPathingLockData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPathingLockData.h
#include "types/BSPathingLockData.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_1418dd7e0[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1404e2ce0  name: BSPathingLockData::`scalar deleting destructor'  // src: LE_MAP (??_GBSPathingLockData@@UAEPAXI@Z, matched by vtable slot 0x0 of BSPathingLockData)
// sub_1404e2ce0: BSPathingLockData scalar deleting dtor (set vptr; if (flags&1) free(this, 0x10)); returns this.
BSPathingLockData* BSPathingLockData::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1404e2ce0);
    *(void**)this = BSPathingLockData_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}
