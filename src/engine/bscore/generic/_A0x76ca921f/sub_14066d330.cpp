// name: `anonymous namespace'::PickpocketToMiscStatHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSTEventSink<Pickpocket::Event>; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_14066d330: scalar deleting dtor for BSTEventSink<Pickpocket::Event>; frees self when flag bit0 set.
#include "types/_A0x76ca921f__PickpocketToMiscStatHandler.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1419156e8[];

extern "C" _A0x76ca921f__PickpocketToMiscStatHandler* sub_14066d330(_A0x76ca921f__PickpocketToMiscStatHandler* self /* src: GUESS (high) */, unsigned char flags /* src: GUESS (medium) */) {
    *(char**)self = BSTEventSink_Pickpocket_Event_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(self, 8);
    return self;  // src: GUESS (low)
}
