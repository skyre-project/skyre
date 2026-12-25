// name: `anonymous namespace'::DaysPassedToMiscStatHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSTEventSink<DaysPassed::Event>; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// Scalar deleting dtor of BSTEventSink<DaysPassed::Event>: set vptr, free if flags&1.
#include "types/_A0x76ca921f__DaysPassedToMiscStatHandler.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141915970[];
extern "C" _A0x76ca921f__DaysPassedToMiscStatHandler* sub_14066dec0(_A0x76ca921f__DaysPassedToMiscStatHandler* self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    *(void**)self = BSTEventSink_DaysPassed_Event_vftable;
    if (flags & 1)
        operator_delete_sized(self, 8);
    return self;  // src: GUESS (low)
}
