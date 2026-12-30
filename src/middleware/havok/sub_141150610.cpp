// name: hkgpTriangulatorBase::EdgeDataPolicy::restoreBothEdgeData  // src: FO4_PDB (order: hkgpTriangulatorBase::EdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator> >::restoreBothEdgeData<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,0>,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,0>::Edge>; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 165, here 165)
// sub_141150610: traverse up to 2 linked half-edges and conditionally invoke callback
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_141150610_ptr_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141150610_ptr_h {
    unsigned char _pad_0[0x28];
    unsigned char links[0x8];  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_141150610_a4_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141150610_a4_el {
    unsigned char _pad_0[0x8];
    unsigned char edgeData[0x20];  // 08  src: GUESS (medium)
};
}

extern "C" void hkgpTriangulatorBase_EdgeData_Append_AtOffset_0x460(void* a, __int64 aw2, __int64 aw3);  // 141159270

namespace {
struct EdgeRef {
    uint64_t ptr;
    int32_t idx;
    int32_t pad;
};
}

struct Opaque_141150610_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_141150610(void* a1, Opaque_141150610_a2* dataOut /* src: GUESS (medium) */, EdgeRef* edgeRef /* src: GUESS (medium) */, char* flagArr /* src: GUESS (medium) */) {
    (void)a1;
    int i = 0;
    char* p = flagArr;
    do {
        if (*p)
            hkgpTriangulatorBase_EdgeData_Append_AtOffset_0x460(dataOut, (__int64)edgeRef, (__int64)((char*)&((Struct_141150610_a4_el*)flagArr)[(int64_t)i].edgeData[0]));
        int64_t idx = edgeRef->idx;
        uint64_t link = ((uint64_t*)((Struct_141150610_ptr_h*)edgeRef->ptr)->links)[idx];
        if ((link & ~3ULL) == 0)
            break;
        ++i;
        EdgeRef next;
        next.ptr = link & ~3ULL;
        next.idx = link & 3;
        p += 0x28;
        *(__m128i*)edgeRef = _mm_loadu_si128((const __m128i*)&next);
    } while (i < 2);
}
