// name: `anonymous namespace'::SkipJumpNode::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IMovementQueryPathFollowing::INodeVisitor; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// Scalar deleting destructor: run dtor sub_1411cc680(this); if (flags & 1) free(this, 0x28); return this.
#include "types/_A0x9d0d3146__SkipJumpNode.h"
extern "C" void IMovementQueryPathFollowing_INodeVisitor_dtor(void* a);  // 1411cc680
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" _A0x9d0d3146__SkipJumpNode* sub_141230480(_A0x9d0d3146__SkipJumpNode* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) {
    IMovementQueryPathFollowing_INodeVisitor_dtor(self);  // src: GUESS (low)
    // bit 0 requests freeing the 0x28-byte object after the destructor runs
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x28);
    return self;  // src: GUESS (low)
}
