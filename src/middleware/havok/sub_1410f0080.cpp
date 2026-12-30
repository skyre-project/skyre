// name: hkpConvexVerticesShape_CalcVolume  // src: GUESS (confidence: medium) (gets the original vertices and calls ComputePolyMeshVolume (sub_1410f0110) with them)
// sub_1410f0080: fills a local record via sub_140c3abd0, calls sub_1410f0110 for a float, then releases the buffer via vtable slot 4 when the size field is non-negative.
#include "types/hkMemoryAllocator.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void hkpConvexVerticesShape_getOriginalVertices(void* a, void* out);  // 140c3abd0
extern "C" float ComputePolyMeshVolume(void* rec, long long a2);  // 1410f0110
extern "C" char DAT_1420bce08[];

namespace {
struct Rec {
    void* p;
    int a;
    int b;
};
}

struct Opaque_1410f0080_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" float sub_1410f0080(Opaque_1410f0080_a1* shape /* src: GUESS (low) */, long long a2) {
    Rec v;
    v.p = 0;
    v.a = 0;
    v.b = 0x80000000u;
    hkpConvexVerticesShape_getOriginalVertices(shape, &v);
    float r = ComputePolyMeshVolume(&v, a2);
    v.a = 0;
    if (v.b >= 0) {
        unsigned n = ((unsigned)v.b & 0x3fffffffu) << 4;
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(v.p, n);
    }
    return r;
}
