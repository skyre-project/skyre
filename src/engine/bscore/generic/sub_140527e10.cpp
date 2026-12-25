// name: `anonymous namespace'::PlayerParentCellListener::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSTEventSink<BGSActorCellEvent>; the LE vtable of the class has the same number of slots and this function there; 3 of 3 other sourced functions in this slot have the name)
// sub_140527e10: BSTEventSink<BGSActorCellEvent> scalar deleting dtor (sets vtable, optional free of 8-byte object)
#include "types/_A0x11b7475c__PlayerParentCellListener.h"
#include "global_names.h"  // global names
extern "C" char DAT_1418e4b78[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" _A0x11b7475c__PlayerParentCellListener* sub_140527e10(_A0x11b7475c__PlayerParentCellListener* self /* src: GUESS (high) */, char freeFlag /* src: GUESS (medium) */) {
    void** vptr = (void**)self;  // src: GUESS (medium) first qword of object is the vtable pointer
    *vptr = BSTEventSink_BGSActorCellEvent_vftable;
    if ((freeFlag & 1) != 0)
        operator_delete_sized(self, 8);  // deleting-dtor path: free 8-byte object
    return self;
}
