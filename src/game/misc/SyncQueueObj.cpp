// SyncQueueObj: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SyncQueueObj.h
#include "types/SyncQueueObj.h"
#include "global_names.h"  // global names
extern "C" char DAT_14192d878[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14078da10  name: SyncQueueObj::~SyncQueueObj  // src: COMMONLIB (vtable slot 0x0: virtual ~SyncQueueObj())
// SyncQueueObj scalar deleting destructor: set vtable, conditionally free (size 0x10).
SyncQueueObj* SyncQueueObj::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14078da10);
    // Install the SyncQueueObj vtable before the optional free.
    *((void**)this) = SyncQueueObj_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;
}
