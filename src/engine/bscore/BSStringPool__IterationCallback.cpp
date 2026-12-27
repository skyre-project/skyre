// BSStringPool__IterationCallback: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSStringPool__IterationCallback.h
#include "types/BSStringPool__IterationCallback.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a41940[];
extern "C" void operator_delete_sized(void**, unsigned long long);  // 1415a743c

// sub_140eb27a0  name: BSStringPool::IterationCallback::~IterationCallback  // src: EXE (RTTI BSStringPool::IterationCallback; scalar deleting destructor slot 2 of vtbl_141a41940)
// BSStringPool::IterationCallback scalar deleting dtor: set vptr, free if flag bit 0 set, return this.
BSStringPool__IterationCallback* BSStringPool__IterationCallback::Destruct_140eb27a0(char flags /* src: GUESS (medium) */) {
    SKD_FN(140eb27a0);
    *((void**)this) = BSStringPool_IterationCallback_vftable;
    if ((flags & 1) != 0) {
        operator_delete_sized((void**)this, 0x8);  // src: GUESS (low)
    }
    return this;  // src: GUESS (low)
}
