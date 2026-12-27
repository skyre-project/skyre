// BSUIScaleformData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSUIScaleformData.h
#include "types/BSUIScaleformData.h"
#include "global_names.h"  // global names
extern "C" char DAT_1418eec18[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_141169040  name: BSUIScaleformData::~BSUIScaleformData  // src: COMMONLIB (vtable slot 0x0: ~BSUIScaleformData() override)
BSUIScaleformData* BSUIScaleformData::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141169040);
    *(void**)this = IUIMessageData_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}
