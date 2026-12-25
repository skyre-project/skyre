// name: hkGeomConvexHullTester::isValidPlanarHull  // src: HAVOK_SDK (between matched neighbours of the same object 0.860; the same declaration in the 2010.2.0-r1 x86 libraries; declared static hkBool hkGeomConvexHullTester::isValidPlanarHull(hkArray<hkVector4,hkContainerHeapAllocator> &,hkGeomHull &,hkArray<hkVector4,hkContainerHeapAllocator> &,hkArray<hkVector4,hkContainerHeapAllocator> &,hkArray<hkGeomConvexHullBuilder::PlaneAndPoints,hkContainerHeapAllocator> &,float))
// Whether the triangles of a flat hull are right: the points are on the inner side of every plane, and every edge of a triangle
// belongs to another one as well.
#include "havok_geom_hull.h"

namespace {
struct PlaneAndPoints {  // hkGeomConvexHullBuilder::PlaneAndPoints
    clib::hkVector4f plane;             // 00
    unsigned char unk10[0x20];          // 10  the three points
};
static_assert(sizeof(PlaneAndPoints) == 0x30, "PlaneAndPoints layout");
typedef clib::hkArrayOf<clib::hkVector4f> Vectors;
}  // namespace

extern "C" bool* sub_14112f430(bool* result, Vectors* points, Vectors* usedVertices, Vectors* planeEquations, float tolerance);  // whether no point is outside of a plane
// Sets the flag of each edge of the first triangle that the second one has too.
extern "C" bool* CheckSharedTriangleEdges(bool* result, const PlaneAndPoints* triangle, const PlaneAndPoints* other, bool* isEdge12Shared, bool* isEdge13Shared, bool* isEdge23Shared);  // 14112f920

extern "C" bool* sub_14112f570(bool* result, Vectors* points, havok::GeomHull* hull, Vectors* usedVertices, Vectors* planeEquations,
                               const clib::hkArrayOf<PlaneAndPoints>* triangles, float tolerance) {
    bool isInside;
    *result = true;
    *result = *sub_14112f430(&isInside, points, usedVertices, planeEquations, tolerance);
    const int numTriangles = triangles->size;
    for (int i = 0; i < numTriangles; ++i) {
        bool isEdge12Shared = false, isEdge13Shared = false, isEdge23Shared = false;
        for (int j = 0; j < numTriangles; ++j) {
            if (j == i) continue;
            bool ignored;
            CheckSharedTriangleEdges(&ignored, &triangles->items[i], &triangles->items[j], &isEdge12Shared, &isEdge13Shared, &isEdge23Shared);
        }
        *result = *result && isEdge12Shared && isEdge13Shared && isEdge23Shared;
    }
    return result;
}
