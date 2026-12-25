// name: `anonymous namespace'::RefreshEnchantedWeaponsVisitor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of InventoryChanges::IItemChangeVisitor; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// Scalar-deleting-style dtor for IItemChangeVisitor: set vptr, optionally free (size 0x10), return this.
#include "types/_A0x76f1ac9e__RefreshEnchantedWeaponsVisitor.h"
#include "global_names.h"  // global names
extern "C" char DAT_141805898[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" _A0x76f1ac9e__RefreshEnchantedWeaponsVisitor* sub_1409426d0(_A0x76f1ac9e__RefreshEnchantedWeaponsVisitor* self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    // vptr of IItemChangeVisitor
    *(void**)self = InventoryChanges_IItemChangeVisitor_vftable;
    // flag bit 0 requests freeing the 0x10-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x10);
    return self;  // src: GUESS (low)
}
