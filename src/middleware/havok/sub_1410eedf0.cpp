// name: hkpConvexVerticesConnectivityUtil::findConnectivity  // src: GUESS (confidence: medium) (the closest library function by code (stage callgraph, score 0.795))
// sub_1410eedf0: populates Havok array buffers from a1, builds structure via sub_1410f0290, and frees temporary hkArrays.
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_1410eedf0_off_1420BCE08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410eedf0_off_1420BCE08 {
    unsigned char _pad_0[0x20];
    unsigned char bufFree[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410eedf0_off_1420BCE08) == 0x28, "Struct_1410eedf0_off_1420BCE08 layout");
}

struct ArrData {
    __m128* data;
    int size;
    int capAndFlags;
};

namespace {
struct CompoundBox {
    char base[8];
    void* data;
    int size;
    int capAndFlags;
    char pad[0x408];
};
}

extern "C" long long hkpConvexVerticesShape_getOriginalVertices(void* self, char* verticesOut);  // 140c3abd0
extern "C" char* hkpConvexVerticesShape_GetPlaneEquationsAddress(void* a);  // 140c3ac90
extern "C" void hkInplaceArray_8_byte_item_128_ctor(void* box);  // 141117bc0
extern "C" void hkGeomConvexHullBuilder_generateConvexHull(__m128* vertices, int numVertices, char* hull, ArrData* usedVertices, int hullMode);  // 141118490
extern "C" __int64 sub_1410f0290(ArrData* hullVertices, char* planes, ArrData* inputVertices, void* halfEdges);
extern "C" void* DAT_1420bce08;

struct Opaque_1410eedf0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_1410eedf0(Opaque_1410eedf0_a1* shape /* src: GUESS (low) */) {
    ArrData arr1;
    ArrData arr2;
    CompoundBox box;

    arr2.capAndFlags = 0x80000000;
    arr2.data = nullptr;
    arr2.size = 0;

    hkpConvexVerticesShape_getOriginalVertices(shape, (char*)&arr2);
    char* planes = hkpConvexVerticesShape_GetPlaneEquationsAddress(shape);

    arr1.data = nullptr;
    arr1.size = 0;
    arr1.capAndFlags = 0x80000000;

    hkInplaceArray_8_byte_item_128_ctor(&box);
    hkGeomConvexHullBuilder_generateConvexHull(arr2.data, arr2.size, (char*)&box, &arr1, 1);
    __int64 hullResult = sub_1410f0290(&arr2, planes, &arr1, &box);

    int cap3 = box.capAndFlags;
    box.size = 0;
    if (cap3 >= 0) {
        (*(void (**)(void*, void*, unsigned int))((Struct_1410eedf0_off_1420BCE08*)hkContainerHeapAllocator_s_alloc)->bufFree)(
            &hkContainerHeapAllocator_s_alloc, box.data, (cap3 & 0x3FFFFFFF) << 3);
    }
    box.data = nullptr;
    box.capAndFlags = 0x80000000;

    int cap1 = arr1.capAndFlags;
    arr1.size = 0;
    if (cap1 >= 0) {
        (*(void (**)(void*, void*, unsigned int))((Struct_1410eedf0_off_1420BCE08*)hkContainerHeapAllocator_s_alloc)->bufFree)(
            &hkContainerHeapAllocator_s_alloc, arr1.data, (cap1 & 0x3FFFFFFF) << 4);
    }
    arr1.data = nullptr;
    arr1.capAndFlags = 0x80000000;

    int cap2 = arr2.capAndFlags;
    arr2.size = 0;
    if (cap2 >= 0) {
        (*(void (**)(void*, void*, unsigned int))((Struct_1410eedf0_off_1420BCE08*)hkContainerHeapAllocator_s_alloc)->bufFree)(
            &hkContainerHeapAllocator_s_alloc, arr2.data, (cap2 & 0x3FFFFFFF) << 4);
    }

    return hullResult;
}
