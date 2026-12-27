// RefHandleUIData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/RefHandleUIData.h
#include "types/RefHandleUIData.h"
#include "global_names.h"  // global names
extern "C" char DAT_1418eec18[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14098d8d0  name: RefHandleUIData::~RefHandleUIData  // src: COMMONLIB (vtable slot 0x0: virtual ~RefHandleUIData() = default)
RefHandleUIData* RefHandleUIData::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14098d8d0);
    // reset the vtable pointer to RefHandleUIData
    *(char**)this = IUIMessageData_vftable;
    // bit 0 requests deleting the object (size 0x18)
    if (flags & 1)
        operator_delete_sized(this, 0x18);
    return this;
}
