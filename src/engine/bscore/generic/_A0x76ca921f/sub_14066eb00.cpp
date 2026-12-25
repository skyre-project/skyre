// name: BSTEventSink<MurderCrime::Event>::~BSTEventSink  // src: EXE (RTTI ?$BSTEventSink@UEvent@MurderCrime; scalar deleting destructor stores vtbl_141915da8)
// BSTEventSink<MurderCrime::Event> scalar deleting dtor: set vtable, optional sized delete (0x18), return this.
#include "types/MiscStatIncrementer.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141915da8[];

extern "C" MiscStatIncrementer* sub_14066eb00(MiscStatIncrementer* self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    *(void**)self = BSTEventSink_MurderCrime_Event_vftable;  // install BSTEventSink<MurderCrime::Event> vtable
    if (flags & 1)  // bit 0: free the object after destruction
        operator_delete_sized(self, 0x18u);
    return self;  // src: GUESS (low)
}
