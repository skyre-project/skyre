// ExtraSoul: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraSoul.h
#include "types/ExtraSoul.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417e5f20[];

// sub_14018fc20  name: ExtraSoul::~ExtraSoul  // src: COMMONLIB (vtable slot 0x0: ~ExtraSoul() override = default)
// BSExtraData scalar deleting destructor: set vftable, if (flag & 1) free(this, 0x18), return this.
ExtraSoul* ExtraSoul::DeletingDtor(unsigned int flag) {
    SKD_FN(14018fc20);
    *(void**)this = BSExtraData_vftable;
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;
}
