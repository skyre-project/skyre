// BSPathingSpace: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPathingSpace.h
#include "types/BSPathingSpace.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1418dda28[];

// sub_1404e3a50  name: BSPathingSpace::`scalar deleting destructor'  // src: LE_MAP (??_GBSPathingSpace@@UAEPAXI@Z, matched by vtable slot 0x3 of BSPathingSpace)
// BSPathingSpace scalar deleting dtor: set vftable, free 0x10-byte object if (flags & 1).
BSPathingSpace* BSPathingSpace::DeletingDtor(unsigned int flags) {
    SKD_FN(1404e3a50);
    *(void**)this = BSPathingSpace_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;
}
