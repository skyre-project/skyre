// ExtraFromAlias: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraFromAlias.h
#include "types/ExtraFromAlias.h"
#include "types/BSExtraData.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e5f20[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14017cb00  name: ExtraFromAlias::~ExtraFromAlias  // src: COMMONLIB (vtable slot 0x0: virtual ~ExtraFromAlias())
// BSExtraData scalar deleting dtor: set vtable, conditionally free (size 0x20), return this.
void* ExtraFromAlias::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14017cb00);
    ExtraFromAlias* self /* src: GUESS (high) */ = this;
    *((void**)self) = BSExtraData_vftable;
    if (flags & 1)
        operator_delete_sized(self, 0x20);
    return self;  // src: GUESS (low)
}
