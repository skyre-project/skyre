// ISelectIdleFilter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ISelectIdleFilter.h
#include "types/ISelectIdleFilter.h"
extern "C" void ISelectIdleFilter_dtor_34b70(void* a);  // 141234b70
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1411d2df0  name: ISelectIdleFilter::~ISelectIdleFilter  // src: GUESS (confidence: medium) (calls a destructor-like helper on self, then conditionally frees self with size 8 scalar deleting dt)
// sub_1411d2df0: Destroys the object; the caller's flag says whether its memory is freed too.
ISelectIdleFilter* ISelectIdleFilter::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1411d2df0);
    ISelectIdleFilter_dtor_34b70(this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}
