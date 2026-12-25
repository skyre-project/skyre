// name: `anonymous namespace'::InventoryToMiscStatHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSTEventSink<Inventory::Event>; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
#include "types/_A0x76ca921f__InventoryToMiscStatHandler.h"
#include "global_names.h"  // global names
extern "C" char DAT_141915820[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" _A0x76ca921f__InventoryToMiscStatHandler* sub_14066d810(_A0x76ca921f__InventoryToMiscStatHandler* self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    // Stores the vtable pointer first; bit 0 of flags requests freeing the 8-byte object.
    *(void**)self = BSTEventSink_Inventory_Event_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(self, 8);
    return self;  // src: GUESS (low)
}
