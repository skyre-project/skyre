// ExtraOwnership: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraOwnership.h
#include "types/ExtraOwnership.h"
#include "types/BSExtraData.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_1417e5f20[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14017d4b0  name: ExtraOwnership::~ExtraOwnership  // src: COMMONLIB (vtable slot 0x0: virtual ~ExtraOwnership() = default)
// BSExtraData scalar deleting dtor: set vtable; if (flags & 1) free(this, 0x18); return this
void* ExtraOwnership::DeletingDtor(unsigned int flags) {
    SKD_FN(14017d4b0);
    ExtraOwnership* self = this;
    *((void**)self) = BSExtraData_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x18u);
    return self;
}
