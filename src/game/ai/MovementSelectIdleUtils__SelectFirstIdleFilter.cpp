// MovementSelectIdleUtils__SelectFirstIdleFilter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementSelectIdleUtils__SelectFirstIdleFilter.h
#include "types/MovementSelectIdleUtils__SelectFirstIdleFilter.h"
extern "C" void ISelectIdleFilter_dtor_34b70(void* a);  // 141234b70
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1411d2e70  name: MovementSelectIdleUtils::SelectFirstIdleFilter::~SelectFirstIdleFilter  // src: GUESS (confidence: medium) (scalar deleting dtor shape: member cleanup, then optional free of 8 bytes when flags & 1)
MovementSelectIdleUtils__SelectFirstIdleFilter* MovementSelectIdleUtils__SelectFirstIdleFilter::Destruct_1411d2e70(unsigned int flags) {
    SKD_FN(1411d2e70);
    ISelectIdleFilter_dtor_34b70(this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}
