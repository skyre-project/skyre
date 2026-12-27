// SynchronizedMapIterator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SynchronizedMapIterator.h
#include "types/SynchronizedMapIterator.h"
#include "types/SynchronizedMap.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141a68bd0[];

// sub_140fc4810  name: SynchronizedMapIterator::~SynchronizedMapIterator  // src: GUESS (confidence: high) (sets vtable pointer, conditionally frees 0x20-byte object when flags bit 0 set, returns this)
// SynchronizedMapIterator scalar deleting dtor: set vptr, conditionally free (size 0x20), return this.
void* SynchronizedMapIterator::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140fc4810);
    SynchronizedMap* self /* src: GUESS (high) */ = (SynchronizedMap*)this;
    *((void**)self) = SynchronizedMap_int64_NiPointer_BSTask_SynchronizedMapIterator_vftable;
    if ((flags & 1) != 0)  // bit 0 requests freeing the object
        operator_delete_sized(self, 0x20);
    return self;  // src: GUESS (low)
}
