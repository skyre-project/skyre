// name: `anonymous namespace'::TrespassToMiscStatHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSTEventSink<Trespass::Event>; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
#include "types/_A0x76ca921f__TrespassToMiscStatHandler.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1419158e0[];

extern "C" _A0x76ca921f__TrespassToMiscStatHandler* sub_14066dcc0(_A0x76ca921f__TrespassToMiscStatHandler* self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    *((void**)self) = BSTEventSink_Trespass_Event_vftable;  // install vtable pointer
    if ((flags & 1) != 0)  // bit 0 requests freeing the object
        operator_delete_sized(self, 8);  // free call, passes 8-byte size
    return self;  // src: GUESS (low)
}
