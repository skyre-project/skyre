// name: hkGeometryUtils::weldVertices  // src: HAVOK_SDK (declared in hkGeometryUtils.h; sub_14110d420 is the same without the maps)
// Joins the vertices of a geometry that are near each other, and removes triangles that have no area then. The maps tell where every vertex and
// triangle went; -1 for a triangle that is gone.
#include "havok_array_copy.h"
#include "havok_tjunctions.h"

using namespace havok;

extern "C" void hkGeometryUtils_weldVertices_AxisSweep(const clib::hkArrayOf<clib::hkVector4f>* vertices, clib::hkArrayOf<clib::hkVector4f>* welded, clib::hkArrayOf<int>* map,
                                                       float threshold);  // weldVertices_AxisSweep
extern "C" const bool* sub_141111510(bool* result, const GeometryTriangle* triangle);  // whether two of its corners are the same

namespace {
template <class T>
__forceinline void SetSize(clib::hkArrayOf<T>& array, int size) {
    const int capacity = array.capacityAndFlags & kArrayCapacityMask;
    if (capacity < size)
        hkArrayUtil_reserve(ContainerHeap(), &array, size < 2 * capacity ? 2 * capacity : size, (int)sizeof(T));
    array.size = size;
}

// Leaves out the vertices that nobody uses; the others stand in the order of their first use.
__forceinline void AssignUsed(clib::hkArrayOf<clib::hkVector4f>& vertices, const clib::hkArrayOf<clib::hkVector4f>& welded, clib::hkArrayOf<int>& map) {
    clib::hkArrayOf<clib::hkVector4f> used;
    clib::hkArrayOf<int> newIndices;
    InitArray(used);
    InitArray(newIndices);
    if (welded.size > 0)
        hkArrayUtil_reserve(ContainerHeap(), &newIndices, welded.size, (int)sizeof(int));
    for (int i = 0; i < welded.size; ++i) newIndices.items[i] = -1;
    newIndices.size = welded.size;
    for (int i = 0; i < map.size; ++i) {
        const int old = map.items[i];
        int index = newIndices.items[old];
        if (index == -1) {
            index = used.size;
            newIndices.items[old] = index;
            ReserveOneMore<sizeof(clib::hkVector4f)>(used);
            hksimd::Vec(used.items[used.size]) = hksimd::Vec(welded.items[old]);
            ++used.size;
        }
        map.items[i] = index;
    }
    AssignArray(vertices, used);
    FreeArray<sizeof(int)>(newIndices);
    FreeArray<sizeof(clib::hkVector4f)>(used);
}
}

extern "C" void sub_14110d4e0(Geometry* geometry, float threshold, bool removesUnused, clib::hkArrayOf<int>* vertexMap, clib::hkArrayOf<int>* triangleMap) {
    const int triangleCount = geometry->triangles.size;
    SetSize(*vertexMap, geometry->vertices.size);
    clib::hkArrayOf<clib::hkVector4f> welded;
    InitArray(welded);
    hkGeometryUtils_weldVertices_AxisSweep(&geometry->vertices, &welded, vertexMap, threshold);
    if (removesUnused)
        AssignUsed(geometry->vertices, welded, *vertexMap);
    else
        AssignArray(geometry->vertices, welded);
    FreeArray<sizeof(clib::hkVector4f)>(welded);

    for (int i = 0; i < triangleCount; ++i) {
        GeometryTriangle& triangle = geometry->triangles.items[i];
        triangle.a = vertexMap->items[triangle.a];
        triangle.b = vertexMap->items[triangle.b];
        triangle.c = vertexMap->items[triangle.c];
    }
    SetSize(*triangleMap, triangleCount);
    int kept = 0;
    for (int i = 0; i < triangleCount; ++i) {
        const GeometryTriangle& triangle = geometry->triangles.items[i];
        int index = -1;
        bool isDegenerate;
        if (!*sub_141111510(&isDegenerate, &triangle)) {
            geometry->triangles.items[kept] = triangle;
            index = kept++;
        }
        triangleMap->items[i] = index;
    }
    SetSize(geometry->triangles, kept);
}
