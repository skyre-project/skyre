// name: `anonymous namespace'::HoursPassedToMiscStatHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSTEventSink<HoursPassed::Event>; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
#include "types/_A0x76ca921f__HoursPassedToMiscStatHandler.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141915940[];

// Destructor-style helper: installs the vtable, then frees the object when bit 0 of flags is set.
extern "C" _A0x76ca921f__HoursPassedToMiscStatHandler* sub_14066ddd0(_A0x76ca921f__HoursPassedToMiscStatHandler* self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    *(void**)self = BSTEventSink_HoursPassed_Event_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(self, 8);
    return self;  // src: GUESS (low)
}
