// name: `anonymous namespace'::ObjectiveStateToMiscStatHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSTEventSink<ObjectiveState::Event>; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_14066dc30: scalar deleting dtor for BSTEventSink<ObjectiveState::Event>; sets vptr, frees if flag bit 0 set.
#include "types/_A0x76ca921f__ObjectiveStateToMiscStatHandler.h"
#include "global_names.h"  // global names
extern "C" char DAT_1419158b0[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" _A0x76ca921f__ObjectiveStateToMiscStatHandler* sub_14066dc30(_A0x76ca921f__ObjectiveStateToMiscStatHandler* self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    // Reset the vptr to the BSTEventSink base vtable before any free.
    *(void**)self = BSTEventSink_ObjectiveState_Event_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(self, 8);
    return self;  // src: GUESS (low)
}
