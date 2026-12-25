// name: `anonymous namespace'::HarvestToMiscStatHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSTEventSink<TESHarvestEvent::ItemHarvested>; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_14066cf40: scalar deleting dtor for BSTEventSink<TESHarvestEvent::ItemHarvested>; frees with size 8 when flag bit 0 set.
#include "types/_A0x76ca921f__HarvestToMiscStatHandler.h"
#include "global_names.h"  // global names
extern "C" char DAT_141915658[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" _A0x76ca921f__HarvestToMiscStatHandler* sub_14066cf40(_A0x76ca921f__HarvestToMiscStatHandler* self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    *((void**)self) = BSTEventSink_TESHarvestEvent_ItemHarvested_vftable;  // stores the sink's vtable pointer
    if ((flags & 1) != 0)
        operator_delete_sized(self, 8);  // free the 8-byte object when bit 0 is set
    return self;  // src: GUESS (low)
}
