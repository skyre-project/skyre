// name: BSTEventSink<SpellsLearned::Event>::~BSTEventSink  // src: EXE (RTTI ?$BSTEventSink@UEvent@SpellsLearned; scalar deleting destructor stores vtbl_141915bf8)
// BSTEventSink<SpellsLearned::Event> scalar deleting dtor: set vptr, optionally free(this, 0x18), return this.
#include "types/MiscStatIncrementer.h"
#include "global_names.h"  // global names
extern "C" char DAT_141915bf8[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// Bit 0 of flags is the scalar-deleting "free storage" flag.
extern "C" MiscStatIncrementer* sub_14066e680(MiscStatIncrementer* self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    *(void**)self = BSTEventSink_SpellsLearned_Event_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x18);
    return self;  // src: GUESS (low)
}
