// ExtraForcedTarget: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraForcedTarget.h
#include "types/ExtraForcedTarget.h"
#include "types/BSExtraData.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e5f20[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14017ca50  name: ExtraForcedTarget::~ExtraForcedTarget  // src: COMMONLIB (vtable slot 0x0: ~ExtraForcedTarget() override = default)
// BSExtraData scalar deleting dtor: set vftable, optionally free (size 0x18), return this.
void** ExtraForcedTarget::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14017ca50);
    ExtraForcedTarget* self /* src: GUESS (high) */ = this;
    // Bit 0 of flags requests the scalar-deleting free of the 0x18-byte object.
    *((void**)self) = BSExtraData_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x18);
    return ((void**)self);  // src: GUESS (low)
}
