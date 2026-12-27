// ExtraLeveledItemBase: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraLeveledItemBase.h
#include "types/ExtraLeveledItemBase.h"
#include "types/BSExtraData.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e5f20[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14017cf20  name: ExtraLeveledItemBase::~ExtraLeveledItemBase  // src: COMMONLIB (vtable slot 0x0: virtual ~ExtraLeveledItemBase())
// BSExtraData scalar deleting dtor: set vtable, if (flags&1) free(this, 0x18), return this.
void* ExtraLeveledItemBase::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14017cf20);
    ExtraLeveledItemBase* self /* src: GUESS (high) */ = this;
    // Store the vtable pointer first, as the scalar deleting dtor does.
    *((void**)self) = BSExtraData_vftable;
    // Bit 0 selects delete semantics: free the 0x18-byte object.
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x18);
    return self;
}
