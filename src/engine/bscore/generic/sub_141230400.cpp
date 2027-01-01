// name: `anonymous namespace'::IsTeleportDoorOnPath::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IMovementQueryPathFollowing::INodeVisitor; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_141230400: scalar deleting dtor, base dtor then optional sized free (0x18) when flags&1; returns this
#include "types/_A0x9d0d3146__IsTeleportDoorOnPath.h"
extern "C" void IMovementQueryPathFollowing_INodeVisitor_dtor(void* a);  // 1411cc680
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" _A0x9d0d3146__IsTeleportDoorOnPath* sub_141230400(_A0x9d0d3146__IsTeleportDoorOnPath* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    IMovementQueryPathFollowing_INodeVisitor_dtor(self);  // src: GUESS (low)
    // bit 0 of flags is the "free this object" request from the deleting-dtor caller
    if (flags & 1)
        operator_delete_sized(self, 0x18);
    return self;  // src: GUESS (low)
}
