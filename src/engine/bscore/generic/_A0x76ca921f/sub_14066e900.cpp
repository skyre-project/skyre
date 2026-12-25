// name: BSTEventSink<ShoutAttack::Event>::~BSTEventSink  // src: EXE (RTTI ?$BSTEventSink@UEvent@ShoutAttack; scalar deleting destructor stores vtbl_141915ce8)
// BSTEventSink<ShoutAttack::Event> scalar deleting dtor: set vtable, free if (flags & 1).
#include "types/MiscStatIncrementer.h"
#include "global_names.h"  // global names
extern "C" char DAT_141915ce8[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" MiscStatIncrementer* sub_14066e900(MiscStatIncrementer* self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    *((void**)self) = BSTEventSink_ShoutAttack_Event_vftable;
    // bit 0 set: the deleting variant also frees the storage (size 0x18)
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x18);
    return self;
}
