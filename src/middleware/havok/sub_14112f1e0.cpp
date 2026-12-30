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
    char useUnitCube;  // 01  src: GUESS (medium)
    unsigned char _pad_2[0x12];
    float tolerance;  // 14  src: GUESS (medium)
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

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" bool* sub_14112f1e0(bool* validOut /* src: GUESS (low) */, Struct_14112f1e0_a2* object /* src: GUESS (low) */, __m128* pointsIn /* src: GUESS (low) */, int pointTotal /* src: GUESS (low) */, long long hull /* src: GUESS (medium) */, long long usedVerts /* src: GUESS (low) */) {
    float unk14 = object->tolerance;
    char planarFlag = 0;
    ArrData arrData;
    arrData.p = 0;
    arrData.n = 0;
    arrData.cap = 0x80000000;
    ArrData planeArr;
    planeArr.p = 0;
    planeArr.n = 0;
    planeArr.cap = 0x80000000;
    ArrData triArr;
    triArr.p = 0;
    triArr.n = 0;
    triArr.cap = 0x80000000;
    char buffer[16];
    char planeBuf[24];
    __m128 cubeMinA, cubeScaleA, cubeMinB, cubeScaleB;
    int vertexCount = 0;
    int capacity = 0x80000000;
    long long remaining = pointTotal;
    if (pointTotal > 0) {
        for (;;) {
            if (vertexCount == (capacity & 0x3FFFFFFF)) {
                hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, &arrData, 0x10);
                vertexCount = arrData.n;
            }
            __m128 vertex = *pointsIn++;
            *ARRAY_ELEMENT(__m128, arrData.p, vertexCount) = vertex;
            vertexCount = ++arrData.n;
            if (!--remaining) break;
            capacity = arrData.cap;
        }
    }
    void* usedVertex = (void*)usedVerts;
    if (object->useUnitCube) {
        convertToUnitCube((void*)usedVerts, &cubeScaleA, &cubeMinA);
        convertToUnitCube(&arrData, &cubeScaleB, &cubeMinB);
    }
    *validOut = 1;
    hkGeomConvexHullBuilder_computePlanes(planeBuf, object, (void*)hull, usedVertex, buffer, &planarFlag, &planeArr, &triArr);
    if (planarFlag)
        *validOut = *hkGeomConvexHullTester_isValidPlanarHull((bool*)planeBuf, &arrData, (void*)hull, usedVertex, &planeArr, &triArr, unk14);
    else
        *validOut = *sub_14112f6b0((bool*)planeBuf, &arrData, (void*)hull, usedVertex, &planeArr, &triArr, unk14);
    if (object->useUnitCube) {
        ScaleAndOffsetVertices((void*)usedVerts, &cubeScaleA, &cubeMinA);
        ScaleAndOffsetVertices(&arrData, &cubeScaleB, &cubeMinB);
    }
    arrData.n = 0;
    if (arrData.cap >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(arrData.p, (unsigned int)(arrData.cap & 0x3FFFFFFF) << 4);
    arrData.p = 0;
    arrData.cap = 0x80000000;
    planeArr.n = 0;
    if (planeArr.cap >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(planeArr.p, (unsigned int)(planeArr.cap & 0x3FFFFFFF) << 4);
    planeArr.p = 0;
    planeArr.cap = 0x80000000;
    triArr.n = 0;
    if (triArr.cap >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(triArr.p, 0x30u * (unsigned int)(triArr.cap & 0x3FFFFFFF));
    return validOut;
}
