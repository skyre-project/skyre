// name: BSTEventSink<LocksPicked::Event>::~BSTEventSink  // src: EXE (RTTI ?$BSTEventSink@UEvent@LocksPicked; scalar deleting destructor stores vtbl_141915dd8)
// BSTEventSink<LocksPicked::Event> scalar deleting destructor (vtbl store, optional sized delete)
#include "types/MiscStatIncrementer.h"
#include "global_names.h"  // global names
extern "C" char DAT_141915dd8[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" MiscStatIncrementer* sub_14066eb80(MiscStatIncrementer* self /* src: GUESS (medium) */, char flags /* src: GUESS (high) */) {
    *((void**)self) = BSTEventSink_LocksPicked_Event_vftable;
    // bit 0 set means the caller asked for the object to be freed (0x18 bytes)
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x18);
    return self;  // src: GUESS (low)
}
