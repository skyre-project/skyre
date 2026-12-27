// NiThreadProcedure: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiThreadProcedure.h
#include "types/NiThreadProcedure.h"
#include "global_names.h"  // global names
extern "C" char DAT_141b4ae78[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14156a740  name: NiThreadProcedure::~NiThreadProcedure  // src: GUESS (confidence: high) (resets vptr to NiThreadProcedure, frees self when flags bit 0 set scalar deleting dtor)
// NiThreadProcedure scalar deleting dtor: set vptr, optionally free(this, 8), return this
NiThreadProcedure* NiThreadProcedure::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14156a740);
    *(void**)this = NiThreadProcedure_vftable;  // reset vtable to NiThreadProcedure
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);  // delete flag: free the 8-byte object
    return this;  // src: GUESS (low)
}
