// FindTriangleForLocationFilter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FindTriangleForLocationFilter.h
#include "types/FindTriangleForLocationFilter.h"
#include "global_names.h"  // global names
extern "C" char DAT_141868408[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14040b400  name: FindTriangleForLocationFilter::~FindTriangleForLocationFilter  // src: COMMONLIB (vtable slot 0x0: virtual ~FindTriangleForLocationFilter() = default)
// FindTriangleForLocationFilter scalar deleting dtor: set vptr, conditionally free (size 8), return this.
FindTriangleForLocationFilter* FindTriangleForLocationFilter::DeletingDtor(unsigned char flags /* src: GUESS (high) */) {
    SKD_FN(14040b400);
    *((void**)this) = FindTriangleForLocationFilter_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}
