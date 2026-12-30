// name: hkgpMesh::appendGeometry_Identity  // src: GUESS (confidence: low) (takes a geometry into temporary arrays and adds it with the unit transform)
// sub_141145b10: extract geometry into temporary arrays, process with identity transform, and free
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
struct DualArray {
    void* data0;
    int32_t size0;
    int32_t cap0;
    void* data1;
    int32_t size1;
    int32_t cap1;
};
}

extern "C" void hkgpConvexHull_generateGeometry(void* a1, uint32_t a2, void* a3);  // 1410f5300
extern "C" uint64_t hkgpMesh_appendFromGeometry_Transform(void* self, void* geometry, const __m128* transform, uint32_t material, bool unk5, bool unk6);  // 1411442a0

extern "C" __m128 DAT_14325a850[4];
extern "C" void* DAT_1420bce08;

struct Opaque_141145b10_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_141145b10_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_141145b10(Opaque_141145b10_a1* mesh /* src: GUESS (low) */, Opaque_141145b10_a2* hullIn /* src: GUESS (low) */) {
    DualArray arr;
    arr.cap0 = 0x80000000u;
    arr.data0 = 0;
    arr.size0 = 0;
    arr.data1 = 0;
    arr.size1 = 0;
    arr.cap1 = 0x80000000u;

    hkgpConvexHull_generateGeometry(hullIn, 0, &arr);
    hkgpMesh_appendFromGeometry_Transform(mesh, &arr, hkTransformIdentity, 0xFFFFFFFFu, false, true);

    int32_t c1 = arr.cap1;
    arr.size1 = 0;
    if (c1 >= 0) {
        void (*dealloc)(void*, void*, uint32_t) = *(void (**)(void*, void*, uint32_t))((char*)hkContainerHeapAllocator_s_alloc + 0x20);
        dealloc(&hkContainerHeapAllocator_s_alloc, arr.data1, (c1 & 0x3FFFFFFF) << 4);
    }
    int32_t c0 = arr.cap0;
    arr.data1 = 0;
    arr.cap1 = 0x80000000u;
    arr.size0 = 0;
    if (c0 >= 0) {
        void (*dealloc)(void*, void*, uint32_t) = *(void (**)(void*, void*, uint32_t))((char*)hkContainerHeapAllocator_s_alloc + 0x20);
        dealloc(&hkContainerHeapAllocator_s_alloc, arr.data0, (c0 & 0x3FFFFFFF) << 4);
    }
}
