// name: `anonymous namespace'::MiscStatIncrementer<TimesBartered::Event>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSTEventSink<TimesBartered::Event>; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// Scalar deleting dtor for BSTEventSink<TimesBartered::Event>: set vtable, conditionally free (size 0x18).
#include "types/MiscStatIncrementer.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141915b98[];

extern "C" MiscStatIncrementer* sub_14066e580(MiscStatIncrementer* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    *(void**)self = BSTEventSink_TimesBartered_Event_vftable;
    // bit 0 of flags requests the free; the free size is 0x18
    if ((flags & 1) != 0) operator_delete_sized(self, 0x18);
    return self;  // src: GUESS (low)
}
