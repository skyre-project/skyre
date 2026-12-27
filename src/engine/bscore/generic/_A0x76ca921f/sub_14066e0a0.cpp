// name: `anonymous namespace'::DisarmedToMiscStatHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSTEventSink<DisarmedEvent::Event>; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_14066e0a0: scalar deleting dtor for BSTEventSink<DisarmedEvent::Event>; stores vtable, optionally frees, returns this.
#include "types/_A0x76ca921f__DisarmedToMiscStatHandler.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" char DAT_141915a00[];

extern "C" _A0x76ca921f__DisarmedToMiscStatHandler* sub_14066e0a0(_A0x76ca921f__DisarmedToMiscStatHandler* self /* src: GUESS (high) */, char deleteFlags /* src: GUESS (medium) */) {
    *(void**)self = BSTEventSink_DisarmedEvent_Event_vftable;
    if ((deleteFlags & 1) != 0)  // bit 0 requests the free
        operator_delete_sized(self, 0x8);  // src: GUESS (low)
    return self;  // src: GUESS (low)
}
