// name: hkGeomConvexHullTester::isValidHull  // src: HAVOK_SDK (called from a matched function 0.747, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static hkBool hkGeomConvexHullTester::isValidHull(hkGeomConvexHullTolerances const &,hkVector4 const *,int,hkGeomHull &,hkArray<hkVector4,hkContainerHeapAllocator> &))
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds two 16-byte-element temp arrays from an xmm span, calls the 141119ac0 pipeline, stores result byte to a1, frees temps.
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_14112f1e0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14112f1e0_a2 {
    unsigned char _pad_0[0x1];
    char unk01;  // 01
    unsigned char _pad_2[0x12];
    float unk14;  // 14
};
static_assert(sizeof(Struct_14112f1e0_a2) == 0x18, "Struct_14112f1e0_a2 layout");
}

struct Arr {
    void* p;
    int n;
    int cap;
};
typedef Arr ArrData;

extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" void convertToUnitCube(void* a, void* b, void* c);  // 1411194e0
extern "C" void ScaleAndOffsetVertices(void* a, void* b, void* c);  // 1411196a0
extern "C" void hkGeomConvexHullBuilder_computePlanes(void* a, void* b, void* c, void* d, void* e, void* f, void* g, void* h);  // 141119ac0
extern "C" bool* hkGeomConvexHullTester_isValidPlanarHull(bool* result, void* points, void* hull, void* usedVertices, void* planeEquations, Arr* triangles, float tolerance);  // 14112f570
extern "C" bool* sub_14112f6b0(bool* result, void* points, void* a3, void* usedVertices, void* planeEquations, Arr* triangles, float tolerance);

extern "C" bool* sub_14112f1e0(bool* a1, Struct_14112f1e0_a2* object /* src: GUESS (low) */, __m128* a3, int a4, long long hull /* src: GUESS (medium) */, long long a6) {
    float unk14 = object->unk14;
    char v32 = 0;
    ArrData arrData;
    arrData.p = 0;
    arrData.n = 0;
    arrData.cap = 0x80000000;
    ArrData v20;
    v20.p = 0;
    v20.n = 0;
    v20.cap = 0x80000000;
    ArrData v23;
    v23.p = 0;
    v23.n = 0;
    v23.cap = 0x80000000;
    char buffer[16];
    char v31[24];
    __m128 v26, v27, v28, v29;
    int vertexCount = 0;
    int capacity = 0x80000000;
    long long remaining = a4;
    if (a4 > 0) {
        for (;;) {
            if (vertexCount == (capacity & 0x3FFFFFFF)) {
                hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, &arrData, 0x10);
                vertexCount = arrData.n;
            }
            __m128 vertex = *a3++;
            *ARRAY_ELEMENT(__m128, arrData.p, vertexCount) = vertex;
            vertexCount = ++arrData.n;
            if (!--remaining) break;
            capacity = arrData.cap;
        }
    }
    void* usedVertex = (void*)a6;
    if (object->unk01) {
        convertToUnitCube((void*)a6, &v27, &v26);
        convertToUnitCube(&arrData, &v29, &v28);
    }
    *a1 = 1;
    hkGeomConvexHullBuilder_computePlanes(v31, object, (void*)hull, usedVertex, buffer, &v32, &v20, &v23);
    if (v32)
        *a1 = *hkGeomConvexHullTester_isValidPlanarHull((bool*)v31, &arrData, (void*)hull, usedVertex, &v20, &v23, unk14);
    else
        *a1 = *sub_14112f6b0((bool*)v31, &arrData, (void*)hull, usedVertex, &v20, &v23, unk14);
    if (object->unk01) {
        ScaleAndOffsetVertices((void*)a6, &v27, &v26);
        ScaleAndOffsetVertices(&arrData, &v29, &v28);
    }
    arrData.n = 0;
    if (arrData.cap >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(arrData.p, (unsigned int)(arrData.cap & 0x3FFFFFFF) << 4);
    arrData.p = 0;
    arrData.cap = 0x80000000;
    v20.n = 0;
    if (v20.cap >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(v20.p, (unsigned int)(v20.cap & 0x3FFFFFFF) << 4);
    v20.p = 0;
    v20.cap = 0x80000000;
    v23.n = 0;
    if (v23.cap >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(v23.p, 0x30u * (unsigned int)(v23.cap & 0x3FFFFFFF));
    return a1;
}
