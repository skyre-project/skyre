// name: BSTEventSink<SoulGemsUsed::Event>::~BSTEventSink  // src: EXE (RTTI ?$BSTEventSink@UEvent@SoulGemsUsed; scalar deleting destructor stores vtbl_141915c58)
// BSTEventSink<SoulGemsUsed::Event> scalar deleting dtor: set vtable, optionally free (size 0x18), return this.
#include "types/MiscStatIncrementer.h"
#include "global_names.h"  // global names
extern "C" char DAT_141915c58[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" MiscStatIncrementer* sub_14066e780(MiscStatIncrementer* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    *(void**)self = BSTEventSink_SoulGemsUsed_Event_vftable;
    // bit 0 set: the destructor also frees the object
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x18);
    return self;  // src: GUESS (low)
}
