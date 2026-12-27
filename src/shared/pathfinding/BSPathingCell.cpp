// BSPathingCell: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPathingCell.h
#include "types/BSPathingCell.h"
#include "global_names.h"  // global names
extern "C" char DAT_1418dd0a8[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1404e0860  name: BSPathingCell::~BSPathingCell  // src: COMMONLIB (vtable slot 0x0: virtual ~BSPathingCell())
// BSPathingCell scalar deleting destructor: set vptr; if (flags & 1) free(this, 0x10); return this.
BSPathingCell* BSPathingCell::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404e0860);
    // Store the BSPathingCell vtable pointer into the object.
    *((void**)this) = BSPathingCell_vftable;
    // Bit 0 of flags requests the deleting-destructor free of the 0x10-byte object.
    if (flags & 1)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}
