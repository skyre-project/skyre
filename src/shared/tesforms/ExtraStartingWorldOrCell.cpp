// ExtraStartingWorldOrCell: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraStartingWorldOrCell.h
#include "types/ExtraStartingWorldOrCell.h"
#include "types/BSExtraData.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417e5f20[];

// sub_14017dc20  name: ExtraStartingWorldOrCell::~ExtraStartingWorldOrCell  // src: COMMONLIB (vtable slot 0x0: virtual ~ExtraStartingWorldOrCell())
// BSExtraData scalar deleting destructor: set vftable, optionally free (size 0x18), return this.
void* ExtraStartingWorldOrCell::DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(14017dc20);
    ExtraStartingWorldOrCell* self /* src: GUESS (high) */ = this;
    *((void**)self) = BSExtraData_vftable;
    if ((freeFlags & 1) != 0)
        operator_delete_sized(self, 0x18);
    return self;  // src: GUESS (low)
}
