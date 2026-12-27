// NullPathBuilderTracker: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NullPathBuilderTracker.h
#include "types/NullPathBuilderTracker.h"
extern "C" void IPathBuilderTracker_dtor_04530(void* a);  // 141204530
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1411cc270  name: NullPathBuilderTracker::~NullPathBuilderTracker  // src: GUESS (confidence: medium) (calls a base-destructor-like routine on self, then frees 8-byte object when flags bit 0 set)
// sub_1411cc270: calls sub_141204530(this); if (flags & 1) sub_1415a743c(this, 8); returns this.
NullPathBuilderTracker* NullPathBuilderTracker::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1411cc270);
    IPathBuilderTracker_dtor_04530(this);
    // bit 0 of the flags selects the follow-up call
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}
