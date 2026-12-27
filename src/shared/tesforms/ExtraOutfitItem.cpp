// ExtraOutfitItem: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraOutfitItem.h
#include "types/ExtraOutfitItem.h"
#include "types/BSExtraData.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e5f20[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14017d480  name: ExtraOutfitItem::~ExtraOutfitItem  // src: COMMONLIB (vtable slot 0x0: ~ExtraOutfitItem() override)
void** ExtraOutfitItem::DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(14017d480);
    ExtraOutfitItem* self /* src: GUESS (high) */ = this;
    // Reset the vtable pointer to ExtraOutfitItem's before any deleting work.
    *((void**)self) = BSExtraData_vftable;
    // Bit 0 requests freeing the object itself (sized delete, 0x18 bytes).
    if ((freeFlags & 1) != 0)
        operator_delete_sized(self, 0x18);
    return ((void**)self);  // src: GUESS (low)
}
