// name: BSTEventSink<TimesTrained::Event>::~BSTEventSink  // src: EXE (RTTI ?$BSTEventSink@UEvent@TimesTrained; scalar deleting destructor stores vtbl_141915b68)
// BSTEventSink<TimesTrained::Event> scalar deleting dtor: set vptr, optional free(this, 0x18), return this.
#include "types/MiscStatIncrementer.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141915b68[];
extern "C" MiscStatIncrementer* sub_14066e500(MiscStatIncrementer* self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    *(void**)self = BSTEventSink_TimesTrained_Event_vftable;
    if (flags & 1) operator_delete_sized(self, 0x18);
    return self;  // src: GUESS (low)
}
