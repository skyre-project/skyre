// name: BSTEventSink<ContractedDisease::Event>::~BSTEventSink  // src: EXE (RTTI ?$BSTEventSink@UEvent@ContractedDisease; scalar deleting destructor stores vtbl_141915bc8)
// BSTEventSink<ContractedDisease::Event> scalar deleting dtor: set vtable, optional free(this, 0x18), return this.
#include "types/MiscStatIncrementer.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141915bc8[];

extern "C" MiscStatIncrementer* sub_14066e600(MiscStatIncrementer* self /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    *(void**)self = BSTEventSink_ContractedDisease_Event_vftable;
    // bit 0 set: scalar deleting variant, free the 0x18-byte object
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(self, 0x18);
    return self;  // src: GUESS (low)
}
