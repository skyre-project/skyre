// name: `anonymous namespace'::MiscStatIncrementer<JailEscape::Event>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSTEventSink<JailEscape::Event>; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_14066e980: scalar deleting dtor for BSTEventSink<JailEscape::Event>; sets vtable, frees 0x18-byte object if (flag & 1).
#include "types/MiscStatIncrementer.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141915d18[];

extern "C" MiscStatIncrementer* sub_14066e980(MiscStatIncrementer* self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    *((void**)self) = BSTEventSink_JailEscape_Event_vftable;
    // Bit 0 requests freeing the 0x18-byte object after the vtable reset.
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x18);
    return self;  // src: GUESS (low)
}
