// name: `anonymous namespace'::BountyToMiscStatHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSTEventSink<Bounty::Event>; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_14066d9c0: scalar deleting dtor for BSTEventSink<Bounty::Event>; frees (size 0x38) if flag bit0 set
#include "types/_A0x76ca921f__BountyToMiscStatHandler.h"
#include "global_names.h"  // global names
extern "C" void BSTHashMap_dtor_2bf20(void*);  // 14062bf20
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141915850[];

// body: MUDCRAB (unmapped/support/Obj66d9c0.cpp)
extern "C" _A0x76ca921f__BountyToMiscStatHandler* sub_14066d9c0(_A0x76ca921f__BountyToMiscStatHandler* self /* src: GUESS (high) */, unsigned int flags /* src: GUESS (high) */) {
    BSTHashMap_dtor_2bf20(&self->unk10);
    *(void**)self = BSTEventSink_Bounty_Event_vftable;
    // bit0 of the deleting-dtor flags means free the 0x38-byte block
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x38);
    return self;  // src: GUESS (low)
}
