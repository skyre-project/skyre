// name: `anonymous namespace'::ItemsStolenToMiscStatHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSTEventSink<ItemSteal::Event>; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_14066e1b0: BSTEventSink<ItemSteal::Event> vtable init + conditional free (flag bit 0), returns this
#include "types/_A0x76ca921f__ItemsStolenToMiscStatHandler.h"
#include "global_names.h"  // global names
extern "C" char DAT_141915a60[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" _A0x76ca921f__ItemsStolenToMiscStatHandler* sub_14066e1b0(_A0x76ca921f__ItemsStolenToMiscStatHandler* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    // install the BSTEventSink<ItemSteal::Event> vtable
    *((void**)self) = BSTEventSink_ItemSteal_Event_vftable;
    // bit 0 requests freeing the object (size 8)
    if ((flags & 1) != 0)
        operator_delete_sized(self, 8);
    return self;  // src: GUESS (low)
}
