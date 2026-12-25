// name: `anonymous namespace'::MiscStatIncrementer<AssaultCrime::Event>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSTEventSink<AssaultCrime::Event>; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_14066ea80: scalar deleting dtor for BSTEventSink<AssaultCrime::Event>; sets vptr, frees if flags&1, returns this.
#include "types/MiscStatIncrementer.h"
#include "global_names.h"  // global names
extern "C" char DAT_141915d78[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" MiscStatIncrementer* sub_14066ea80(MiscStatIncrementer* self, char flags) {
    *(void**)self = BSTEventSink_AssaultCrime_Event_vftable;
    // Bit 0 is the "delete" flag; the free routine is called with the object size 0x18.
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x18);
    return self;
}
