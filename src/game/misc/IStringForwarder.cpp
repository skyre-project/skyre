// IStringForwarder: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IStringForwarder.h
#include "types/IStringForwarder.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141970a68[];

// sub_14090d050  name: IStringForwarder::`scalar deleting destructor'  // src: LE_MAP (??_GIStringForwarder@@UAEPAXI@Z, matched by vtable slot 0x0 of IStringForwarder)
// sub_14090d050: IStringForwarder scalar deleting dtor (sets vptr; if (flags&1) free(this, 8); returns this)
IStringForwarder* IStringForwarder::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14090d050);
    // Install the IStringForwarder vtable pointer before any free.
    *(void**)this = IStringForwarder_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
