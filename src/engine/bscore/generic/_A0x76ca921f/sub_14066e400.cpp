// name: BSTEventSink<Jailing::Event>::~BSTEventSink  // src: EXE (RTTI ?$BSTEventSink@UEvent@Jailing; scalar deleting destructor stores vtbl_141915b08)
// BSTEventSink<Jailing::Event> scalar deleting dtor: set vptr, optionally free (size 0x18), return this.
#include "types/MiscStatIncrementer.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141915b08[];

extern "C" MiscStatIncrementer* sub_14066e400(MiscStatIncrementer* self /* src: GUESS (high) */, char deleteFlags /* src: GUESS (medium) */) {
    // Store the vtable pointer first; the object is treated as a BSTEventSink<Jailing::Event> from here on.
    *((void**)self) = BSTEventSink_Jailing_Event_vftable;
    // Bit 0 of the flags requests freeing the object (size 0x18).
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(self, 0x18);
    return self;  // src: GUESS (low)
}
