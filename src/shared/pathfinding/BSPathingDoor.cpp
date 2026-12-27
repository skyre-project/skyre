// BSPathingDoor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPathingDoor.h
#include "types/BSPathingDoor.h"
#include "global_names.h"  // global names
extern "C" char DAT_1418dd498[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1404e2000  name: BSPathingDoor::`scalar deleting destructor'  // src: LE_MAP (??_GBSPathingDoor@@UAEPAXI@Z, matched by vtable slot 0x0 of BSPathingDoor)
// BSPathingDoor scalar deleting destructor: set vtable, optionally free 0x10-byte object, return this.
BSPathingDoor* BSPathingDoor::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404e2000);
    *(void**)this = BSPathingDoor_vftable;
    // bit 0 of flags requests freeing the object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}
