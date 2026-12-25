// name: `anonymous namespace'::ArmorRatingVisitorBase::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of InventoryChanges::IItemChangeVisitor; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// IItemChangeVisitor scalar deleting dtor: set vtable; if (flags & 1) sized free(this, 0x20); return this.
#include "types/ArmorRatingVisitorBase.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141805898[];

extern "C" ArmorRatingVisitorBase* sub_14073ab90(ArmorRatingVisitorBase* self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    *((void**)self) = InventoryChanges_IItemChangeVisitor_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x20u);
    return self;  // src: GUESS (low)
}
