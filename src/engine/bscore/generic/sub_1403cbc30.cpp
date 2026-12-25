// name: `anonymous namespace'::ShouldRunDefaultWornVisitor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of InventoryChanges::IItemChangeVisitor; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1403cbc30: scalar deleting dtor for IItemChangeVisitor (vptr store, conditional free of 0x10-byte object)
#include "types/_A0xf44e5ea0__ShouldRunDefaultWornVisitor.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141805898[];

extern "C" _A0xf44e5ea0__ShouldRunDefaultWornVisitor* sub_1403cbc30(_A0xf44e5ea0__ShouldRunDefaultWornVisitor* self /* src: GUESS (high) */, char deleteFlags /* src: GUESS (medium) */) {
    // Install the IItemChangeVisitor vtable before anything else.
    *(void**)self = InventoryChanges_IItemChangeVisitor_vftable;
    // Bit 0 requests freeing the 0x10-byte object.
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(self, 0x10);
    return self;  // src: GUESS (low)
}
