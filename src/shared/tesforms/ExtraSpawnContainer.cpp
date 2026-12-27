// ExtraSpawnContainer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraSpawnContainer.h
#include "types/ExtraSpawnContainer.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417e5f20[];

// sub_14017dbc0  name: ExtraSpawnContainer::~ExtraSpawnContainer  // src: COMMONLIB (vtable slot 0x0: virtual ~ExtraSpawnContainer())
// BSExtraData scalar deleting destructor: set vtable, optionally free (size 0x18), return this.
ExtraSpawnContainer* ExtraSpawnContainer::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14017dbc0);
    *((void**)this) = BSExtraData_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}
