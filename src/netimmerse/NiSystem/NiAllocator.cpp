// NiAllocator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiAllocator.h
#include "types/NiAllocator.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a41510[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140eae960  name: NiAllocator::~NiAllocator  // src: COMMONLIB (vtable slot 0x0: virtual ~NiAllocator())
// NiAllocator scalar deleting dtor: set vtable, optionally free (sized 8), return this.
NiAllocator* NiAllocator::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140eae960);
    *((void**)this) = NiAllocator_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
