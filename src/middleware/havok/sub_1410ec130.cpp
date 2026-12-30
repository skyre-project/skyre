// name: hkpConvexVerticesShape_BuildGeometry  // src: GUESS (confidence: medium) (optionally scales the vertices, builds the convex hull geometry and returns the vertices in an array)
// sub_1410ec130: optionally scales input vertices by 0.0142875f into a temporary hkArray<hkVector4>, builds geometry via sub_141113320, and swaps the vertex array into the output.
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {

struct ArrData {
    void* data;
    int size;
    int capAndFlags;
};

}  // namespace

extern "C" void** DAT_1420bce08;
extern "C" const float DAT_1417fde5c;

extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" void** hkGeometryUtility_CreateConvexGeometry(void* points, void* geometryOut, void* planes);  // 141113320

namespace {

struct Vec4 {
    float x, y, z, w;
};

struct HkArray {
    ArrData d;

    __forceinline HkArray() {
        d.data = 0;
        d.size = 0;
        d.capAndFlags = 0x80000000u;
    }

    __forceinline ~HkArray() {
        d.size = 0;
        int cap = d.capAndFlags;
        if (cap >= 0) {
            unsigned int bytes = (unsigned int)(cap & 0x3FFFFFFF) << 4;
            typedef void(__fastcall * FreeFn)(void***, void*, unsigned int);
            ((FreeFn)(hkContainerHeapAllocator_s_alloc[4]))(&hkContainerHeapAllocator_s_alloc, d.data, bytes);
        }
        d.data = 0;
        d.capAndFlags = 0x80000000u;
    }
};

struct HkDualArray {
    HkArray a;
    HkArray b;
};

struct StridedVerts {
    const void* vertices;
    int numVertices;
    int stride;
};

}  // namespace

struct Opaque_1410ec130_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_1410ec130(const float* verts, int numVerts, Opaque_1410ec130_a3* planes /* src: GUESS (medium) */, ArrData* outArr, int a5, int a6, char scaleVerts) {
    (void)a5;
    (void)a6;

    HkDualArray geom;
    HkArray tempVerts;
    StridedVerts src;
    src.numVertices = numVerts;

    if (scaleVerts) {
        if (numVerts > 0) {
            int req = numVerts < 0 ? 0 : numVerts;
            hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, &tempVerts.d, req, 16);
        }
        int curSize = tempVerts.d.size;
        if (numVerts != 0) {
            Vec4 v;
            v.w = 0.0f;
            const float* p = verts + 2;
            float scale = kFloat_0p0142875;
            int64_t count = (unsigned int)numVerts;
            do {
                v.x = p[-2] * scale;
                v.y = p[-1] * scale;
                v.z = p[0] * scale;
                if (curSize == (tempVerts.d.capAndFlags & 0x3FFFFFFF)) {
                    hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, &tempVerts.d, 16);
                    curSize = tempVerts.d.size;
                }
                ((Vec4*)tempVerts.d.data)[curSize] = v;
                curSize = ++tempVerts.d.size;
                p += 3;
                --count;
            } while (count);
        }
        src.vertices = tempVerts.d.data;
        src.stride = 16;
    } else {
        src.vertices = verts;
        src.stride = 12;
    }

    hkGeometryUtility_CreateConvexGeometry(&src, &geom, planes);

    void* oldData = outArr->data;
    outArr->data = geom.a.d.data;
    geom.a.d.data = oldData;

    int oldSize = outArr->size;
    outArr->size = geom.a.d.size;
    geom.a.d.size = oldSize;

    int oldCap = outArr->capAndFlags;
    outArr->capAndFlags = geom.a.d.capAndFlags;
    geom.a.d.capAndFlags = oldCap;
}
