// name: hkArrayBase<hkGeometry::Triangle>::_insertAt  // src: HAVOK_SDK (called from a matched function 1.000; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkArrayBase<hkGeometry::Triangle>::_insertAt(hkMemoryAllocator &,int,hkGeometry::Triangle const *,int))
// sub_140ca46e0: forwards (a1,a2,a3,0,a4,a5) to sub_140ca4700, returns its result.
#include "types/hkMemoryAllocator.h"
#include "types/hkGeometry__Triangle.h"
extern "C" long long hkArrayBase_hkGeometry_Triangle_spliceInto(void*, void*, int, int, long long, int);  // 140ca4700

// fwdwidth fix: retail forwards rcx/rdx untouched (no 32-bit op) into sub_140ca4700 (mov r14,rcx; mov r10,rdx; [rcx+8]/[rcx+0xc] array size/cap), which uses it as a 64-bit pointer -- widened from int.
struct Opaque_140ca46e0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_140ca46e0(Opaque_140ca46e0_a1* self, hkMemoryAllocator* alloc, int index /* src: GUESS (medium) */, hkGeometry__Triangle* geometryTriangle, int numElems) {
    return hkArrayBase_hkGeometry_Triangle_spliceInto(self, alloc, index, 0, (long long)geometryTriangle, numElems);
}
