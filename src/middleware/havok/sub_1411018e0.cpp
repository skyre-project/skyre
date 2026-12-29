// name: hkgpConvexHull_CallWithOneElementArray  // src: GUESS (confidence: low) (puts one pointer into an array and calls sub_1411019a0 with it)
// sub_1411018e0: push a1 into a temp pointer array, call sub_1411019a0, then free the buffer via the allocator vtable if owned.
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
struct ArrData {
    void** data;
    int count;
    int cap;
};

extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" unsigned int hkpTransformCollapseUtil_collapseTransforms_019a0(ArrData* d, void* options, void* results);  // 1411019a0

struct Opaque_1411018e0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_1411018e0_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" unsigned int sub_1411018e0(void* element /* src: GUESS (medium) */, Opaque_1411018e0_a2* options, Opaque_1411018e0_a3* resultsOut) {
    ArrData d;
    d.data = 0;
    d.count = 0;
    d.cap = 0x80000000u;
    hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, &d, 8);
    d.data[d.count++] = element;
    unsigned int r = hkpTransformCollapseUtil_collapseTransforms_019a0(&d, options, resultsOut);
    d.count = 0;
    if (d.cap >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(d.data, (unsigned)(d.cap & 0x3fffffff) << 3);
    }
    return r;
}
