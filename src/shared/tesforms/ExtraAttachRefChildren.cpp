// ExtraAttachRefChildren: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraAttachRefChildren.h
#include "types/ExtraAttachRefChildren.h"
#include "global_names.h"  // global names
struct ExtraRoomRefDataBlock;
extern "C" void ExtraRoomRefDataBlock_BSSimpleList_ClearNodes(ExtraRoomRefDataBlock* self);  // 14017b8e0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417e5f20[];

// sub_14017c2e0  name: ExtraAttachRefChildren::~ExtraAttachRefChildren  // src: COMMONLIB (vtable slot 0x0: virtual ~ExtraAttachRefChildren())
// BSExtraData scalar deleting dtor: member dtor at +0x10, vptr store, conditional free(this, 0x20).
ExtraAttachRefChildren* ExtraAttachRefChildren::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14017c2e0);
    // member dtor: BSSimpleList_ClearNodes over the child list at +0x10
    ExtraRoomRefDataBlock_BSSimpleList_ClearNodes((ExtraRoomRefDataBlock*)&this->children);
    // reset vptr to the base ExtraData vtable
    *(char**)this = BSExtraData_vftable;
    // bit 0 of deleteFlags requests freeing the 0x20-byte object
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;
}
