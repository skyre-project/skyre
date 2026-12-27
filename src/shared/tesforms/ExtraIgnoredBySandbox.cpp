// ExtraIgnoredBySandbox: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraIgnoredBySandbox.h
#include "types/ExtraIgnoredBySandbox.h"
#include "types/BSExtraData.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e5f20[];
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// sub_14017cd90  name: ExtraIgnoredBySandbox::~ExtraIgnoredBySandbox  // src: COMMONLIB (vtable slot 0x0: ~ExtraIgnoredBySandbox() override)
// scalar deleting destructor for BSExtraData: set vtable, optionally free (size 0x10), return this
void* ExtraIgnoredBySandbox::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14017cd90);
    ExtraIgnoredBySandbox* self = this;
    *(void**)self = BSExtraData_vftable;
    if (flags & 1)
        operator_delete_sized(self, 0x10);
    return self;
}
