// LoadingMenuData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LoadingMenuData.h
#include "types/LoadingMenuData.h"
#include "global_names.h"  // global names
extern "C" char DAT_1418eec18[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14098d930  name: LoadingMenuData::~LoadingMenuData  // src: COMMONLIB (vtable slot 0x0: ~LoadingMenuData() override)
// IUIMessageData scalar deleting destructor: reset vftable, optionally free (size 0x20), return this.
LoadingMenuData* LoadingMenuData::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14098d930);
    *((void**)this) = IUIMessageData_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;  // src: GUESS (low)
}
