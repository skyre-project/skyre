// name: `anonymous namespace'::ItemCraftedToMiscStatHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSTEventSink<ItemCrafted::Event>; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_14066e2d0: scalar deleting dtor for BSTEventSink<ItemCrafted::Event>; sets vptr, frees with size 8 if flags&1
#include "types/_A0x76ca921f__ItemCraftedToMiscStatHandler.h"
#include "global_names.h"  // global names
extern "C" char DAT_141915a90[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" _A0x76ca921f__ItemCraftedToMiscStatHandler* sub_14066e2d0(_A0x76ca921f__ItemCraftedToMiscStatHandler* self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    *((void**)self) = BSTEventSink_ItemCrafted_Event_vftable;
    // bit 0 of flags requests freeing the object (deleting-destructor behaviour)
    if ((flags & 1) != 0)
        operator_delete_sized(self, 8);
    return self;
}
