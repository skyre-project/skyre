// name: `anonymous namespace'::MiscStatIncrementer<LocationCleared::Event>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSTEventSink<LocationCleared::Event>; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_14066ec00: BSTEventSink<LocationCleared::Event> scalar deleting dtor (vtbl store, conditional sized free, returns this)
#include "types/MiscStatIncrementer.h"
#include "global_names.h"  // global names
extern "C" char DAT_141915e08[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// Scalar deleting destructor: bit 0 of flags requests freeing the 0x18-byte object.
extern "C" MiscStatIncrementer* sub_14066ec00(MiscStatIncrementer* self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    *(void**)self = BSTEventSink_LocationCleared_Event_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x18);
    return self;  // src: GUESS (low)
}
