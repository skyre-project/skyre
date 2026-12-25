// name: `anonymous namespace'::MiscStatIncrementer<ChestsLooted::Event>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSTEventSink<ChestsLooted::Event>; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// Scalar deleting dtor for BSTEventSink<ChestsLooted::Event>: set vptr, optional delete(this,0x18), return this.
#include "types/MiscStatIncrementer.h"
#include "global_names.h"  // global names
extern "C" char DAT_141915b38[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" MiscStatIncrementer* sub_14066e480(MiscStatIncrementer* self /* src: GUESS (high) */, char freeFlag /* src: GUESS (medium) */) {
    *(char**)self = BSTEventSink_ChestsLooted_Event_vftable;
    if ((freeFlag & 1) != 0)
        operator_delete_sized(self, 0x18);
    return self;  // src: GUESS (low)
}
