// CompactingStore__MoveCallback: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CompactingStore__MoveCallback.h
#include "types/CompactingStore__MoveCallback.h"
extern "C" char vtbl_141a22188[];
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// sub_140ce4720  name: CompactingStore::MoveCallback::~MoveCallback  // src: EXE (RTTI CompactingStore::MoveCallback; scalar deleting destructor slot 1 of vtbl_141a22188)
// CompactingStore::MoveCallback scalar deleting destructor.
CompactingStore__MoveCallback* CompactingStore__MoveCallback::Destruct_140ce4720(unsigned char flags) {
    SKD_FN(140ce4720);
    *(void**)this = vtbl_141a22188;
    // flags bit 0 (deleting dtor): free the 8-byte object after destruction
    if (flags & 1) operator_delete_sized(this, 8);
    return this;
}
