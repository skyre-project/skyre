// TESChildCell: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESChildCell.h
#include "types/TESChildCell.h"
#include "global_names.h"  // global names
extern "C" char DAT_141820bc8[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1402b6290  name: TESChildCell::~TESChildCell  // src: COMMONLIB (vtable slot 0x0: virtual ~TESChildCell())
// sub_1402b6290: TESChildCell scalar deleting dtor (vtable store, conditional sized free, returns this)
TESChildCell* TESChildCell::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1402b6290);
    *((void**)this) = TESChildCell_vftable;
    // bit 0 requests freeing the object itself
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
