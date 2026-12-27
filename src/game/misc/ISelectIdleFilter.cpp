// ISelectIdleFilter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ISelectIdleFilter.h
#include "types/ISelectIdleFilter.h"
extern "C" void ISelectIdleFilter_dtor_34b70(void* a);  // 141234b70
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1411d2df0  name: ISelectIdleFilter::~ISelectIdleFilter  // src: GUESS (confidence: medium) (calls a destructor-like helper on self, then conditionally frees self with size 8 scalar deleting dt)
// sub_1411d2df0: calls sub_141234b70(this); if (flag & 1) sub_1415a743c(this, 8); returns this.
ISelectIdleFilter* ISelectIdleFilter::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1411d2df0);
    ISelectIdleFilter_dtor_34b70(this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}
