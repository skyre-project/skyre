// CompactingStore__NoopMoveCallback: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CompactingStore__NoopMoveCallback.h
#include "types/CompactingStore__NoopMoveCallback.h"
extern "C" char vtbl_141a22188[];
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// sub_140ce4760  name: CompactingStore::MoveCallback::~MoveCallback  // src: EXE (RTTI CompactingStore::MoveCallback; scalar deleting destructor stores vtbl_141a22188)
// CompactingStore::MoveCallback scalar deleting destructor.
CompactingStore__NoopMoveCallback* CompactingStore__NoopMoveCallback::Destruct_140ce4760(unsigned char flags) {
    SKD_FN(140ce4760);
    *(void**)this = vtbl_141a22188;
    if (flags & 1) operator_delete_sized(this, 8);  // bit 0 of flags: free the object (deleting dtor)
    return this;
}
