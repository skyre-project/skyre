// name: hkGeometryUtils::weldVertices_NoMaps  // src: GUESS (confidence: medium) (calls sub_14110d4e0 with two temporary index arrays and frees them)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14110d420: calls sub_14110d4e0 to fill two int-array records, then frees each data buffer via the allocator vtable (+0x20) if its capacity sign bit is clear.
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

extern "C" __int64 hkGeometryUtils_weldVertices_0d4e0(void* geometry, float threshold, char removesUnused, void* vertexMap, void* triangleMap);  // 14110d4e0: retail: rcx pointer, xmm1 float (2026-11-12)
extern "C" char DAT_1420bce08[];

namespace {
struct Arr {
    void* data;
    int count;
    int cap;
};

__forceinline __int64 FreeArr(void* p, int cap) {
    unsigned n = (unsigned)cap & 0x3fffffffu;
    return ((__int64 (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, p, n << 2);
}
}

struct Opaque_14110d420_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" __int64 sub_14110d420(Opaque_14110d420_a1* geometry /* src: GUESS (medium) */, float threshold /* src: GUESS (medium) */) {  // was (int, int): truncated the pointer, float read from rdx
    Arr array, vertexRemap;
    vertexRemap.cap = 0x80000000u;
    vertexRemap.data = 0;
    vertexRemap.count = 0;
    array.data = 0;
    array.count = 0;
    array.cap = 0x80000000u;
    __int64 result = hkGeometryUtils_weldVertices_0d4e0(geometry, threshold, 0, &vertexRemap, &array);
    array.count = 0;
    if (array.cap >= 0)
        result = FreeArr(array.data, array.cap);
    array.data = 0;
    array.cap = 0x80000000u;
    vertexRemap.count = 0;
    if (vertexRemap.cap >= 0)
        return FreeArr(vertexRemap.data, vertexRemap.cap);
    return result;
}
