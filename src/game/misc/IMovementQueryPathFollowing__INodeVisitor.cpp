// IMovementQueryPathFollowing__INodeVisitor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IMovementQueryPathFollowing__INodeVisitor.h
#include "types/IMovementQueryPathFollowing__INodeVisitor.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141abe090[];

// sub_1411d2d50  name: IMovementQueryPathFollowing::INodeVisitor::`scalar deleting destructor'  // src: FO4_PDB (IMovementQueryPathFollowing::INodeVisitor::`scalar deleting destructor', vtable sim 0.73)
// sub_1411d2d50: scalar deleting dtor for IMovementQueryPathFollowing::INodeVisitor (sets vptr, optional sized free)
IMovementQueryPathFollowing__INodeVisitor* IMovementQueryPathFollowing__INodeVisitor::Destruct_1411d2d50(char flags /* src: GUESS (medium) */) {
    SKD_FN(1411d2d50);
    *(void**)this = IMovementQueryPathFollowing_INodeVisitor_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
