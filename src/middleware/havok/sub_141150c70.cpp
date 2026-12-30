// name: hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkContainerHeapAllocator>::~SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkContainerHeapAllocator>  // src: HAVOK_SDK (called from a matched function 0.944, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>::~SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>(void))
// sub_141150c70: if *a1 is set, release it via sub_141151040 and the global's vslot+0x10 (size 0x18), clear it, then tail-call sub_141150a40(a1+1).
#include <windows.h>
#include <stdint.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_141150c70_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141150c70_a1 {
    unsigned char _pad_0[0x8];
    unsigned char poolAllocator[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141150c70_a1) == 0x10, "Struct_141150c70_a1 layout");
}

extern "C" void hkGeometryProcessing_HashTable_delete(void* p, int flags);  // 141151040
extern "C" void hkGeometryProcessing_PoolAllocator_dtor_50a40(void* p);  // 141150a40
extern "C" char DAT_1420bce08[];

namespace {
struct Obj_sub_141150c70 {
    void* __vftable;
};
}
extern "C" void sub_141150c70(Obj_sub_141150c70* self /* src: GUESS (medium) */) {
    void* vftable = self->__vftable;
    if (vftable) {
        hkGeometryProcessing_HashTable_delete(vftable, 0);
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->blockFree(self->__vftable, 0x18);
        self->__vftable = 0;
    }
    hkGeometryProcessing_PoolAllocator_dtor_50a40(((Struct_141150c70_a1*)self)->poolAllocator);
}
