// name: `anonymous namespace'::PreloadWornItemEnchantsVisitor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of InventoryChanges::IItemChangeVisitor; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1405d6070: scalar deleting dtor for InventoryChanges::IItemChangeVisitor (vptr store, optional delete of size 8)
#include "types/_A0x69accfbb__PreloadWornItemEnchantsVisitor.h"
#include "global_names.h"  // global names
extern "C" char DAT_141805898[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// Bit 0 of the flags byte requests freeing the object (size 8).
extern "C" _A0x69accfbb__PreloadWornItemEnchantsVisitor* sub_1405d6070(_A0x69accfbb__PreloadWornItemEnchantsVisitor* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    *(char**)self = InventoryChanges_IItemChangeVisitor_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(self, 8);
    return self;  // src: GUESS (low)
}
