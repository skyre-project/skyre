// name: `anonymous namespace'::MiscStatIncrementer<ShoutMastered::Event>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSTEventSink<ShoutMastered::Event>; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
#include "types/MiscStatIncrementer.h"
#include "global_names.h"  // global names
extern "C" char DAT_141915e38[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// Scalar deleting destructor: sets the vtable, then frees 0x18 bytes when bit 0 of flags is set.
extern "C" MiscStatIncrementer* sub_14066ec80(MiscStatIncrementer* self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    *(void**)self = BSTEventSink_ShoutMastered_Event_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x18u);
    return self;  // src: GUESS (low)
}
