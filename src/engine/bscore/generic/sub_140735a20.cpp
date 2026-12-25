// name: `anonymous namespace'::UpdateArmorWornVisitor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of InventoryChanges::IItemChangeVisitor; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// Scalar deleting dtor for InventoryChanges::IItemChangeVisitor: set vptr, optionally free (size 16).
#include "types/_A0xc0bcb154__pdateArmorWornVisitor.h"
#include "global_names.h"  // global names
extern "C" char DAT_141805898[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" _A0xc0bcb154__pdateArmorWornVisitor* sub_140735a20(_A0xc0bcb154__pdateArmorWornVisitor* self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    // Store the visitor vtable pointer at offset 0 before any free.
    *(char**)self = InventoryChanges_IItemChangeVisitor_vftable;
    // Bit 0 of flags requests the delete path; size 16 is the object size.
    if ((flags & 1) != 0)
        operator_delete_sized(self, 16);
    return self;  // src: GUESS (low)
}
