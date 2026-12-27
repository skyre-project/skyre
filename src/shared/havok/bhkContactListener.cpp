// bhkContactListener: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkContactListener.h
#include "types/bhkContactListener.h"
#include "global_names.h"  // global names
extern "C" char DAT_1418664b0[];
extern "C" void operator_delete_sized(void**, unsigned long long);  // 1415a743c

// sub_1403fc8a0  name: bhkContactListener::`scalar deleting destructor'  // src: LE_MAP (??_GbhkContactListener@@UAEPAXI@Z, matched by vtable slot 0x3 of bhkContactListener)
// hkpContactListener scalar deleting dtor: set vtable, optional free (flag&1), return this.
bhkContactListener* bhkContactListener::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1403fc8a0);
    *((void**)this) = hkpContactListener_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized((void**)this, 0x8);
    return this;
}
