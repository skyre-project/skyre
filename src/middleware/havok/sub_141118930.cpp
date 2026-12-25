// name: hkGeomConvexHullBuilder::buildConvexHull  // src: HAVOK_SDK (between matched neighbours of the same object 0.804, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkGeomConvexHullBuilder::buildConvexHull(hkGeomConvexHullTolerances const &,hkVector4 const *,int,hkGeomHull &,hkArray<hkVector4,hkContainerHeapAllocator> &))
// Builds the convex hull of points. After each pass, points that the result does not need are dropped; it ends when two passes in a
// row have changed nothing.
#include "havok_geom_hull.h"
#include "havok_object.h"
#include "havok_simd.h"

using VertexArray = clib::hkArrayOf<clib::hkVector4f>;

extern "C" void convertToUnitCube(VertexArray* vertices, __m128* extents, __m128* aabbCenter);  // 1411194e0: convertToUnitCube
extern "C" void ScaleAndOffsetVertices(VertexArray* vertices, __m128* extents, __m128* aabbCenter);  // 1411196a0: convertFromUnitCube
extern "C" void hkAlgorithm_quickSortRecursive_1fb20(clib::hkVector4f* vertices, int first, int last, void* less);  // 14111fb20: hkAlgorithm::quickSortRecursive
extern "C" void VertexLessThan();  // 1411197e0: which of two vertices comes first
extern "C" void hkGeomConvexHullBuilder_removeDuplicateVertices(float weldTolerance, VertexArray* vertices, int* numVertices);  // 141119190: weldXsortedVertices
extern "C" void removeCollinearVertices(VertexArray* vertices, float degenerateTolerance);  // 14111e030: removeCollinearVertices
extern "C" void hkGeomConvexHullBuilder_buildConvexSubHull(const havok::GeomTolerances* tolerances, VertexArray* vertices, int first, int last, havok::GeomHull* hull);  // 14111a9c0: buildConvexSubHull
extern "C" void removeUnusedVertices(havok::GeomHull* hull, VertexArray* vertices);  // 14111aff0: removeUnusedVertices
extern "C" void hkGeomConvexHullBuilder_compactVertices(VertexArray* vertices);  // 1411192d0: removeFlaggedVertices
extern "C" void postFilterVertices(havok::GeomHull* hull, int first, int last, const havok::GeomTolerances* tolerances, bool* haveChanged);  // 14111e500: postFilterVertices

extern "C" void sub_141118930(const havok::GeomTolerances* tolerances, const clib::hkVector4f* vertices, int numVertices, havok::GeomHull* hull,
                              VertexArray* usedVertices) {
    constexpr int kMaxForCollinearTest = 300;  // it compares all with all

    usedVertices->size = 0;
    for (int i = 0; i < numVertices; ++i) havok::PushBack(*usedVertices, vertices[i]);

    __m128 extents;
    __m128 aabbCenter = _mm_setzero_ps();
    if (tolerances->runConvertToUnitCube) convertToUnitCube(usedVertices, &extents, &aabbCenter);
    if (usedVertices->size > 1) hkAlgorithm_quickSortRecursive_1fb20(usedVertices->items, 0, usedVertices->size - 1, (void*)VertexLessThan);
    int numWelded;
    hkGeomConvexHullBuilder_removeDuplicateVertices(tolerances->weldTolerance, usedVertices, &numWelded);
    if (tolerances->accurateButSlow && numWelded < kMaxForCollinearTest) removeCollinearVertices(usedVertices, 0.001f);

    bool haveChanged = true;
    bool isLastPass = false;
    while (!isLastPass || haveChanged) {
        isLastPass = !haveChanged;
        for (int i = 0; i < usedVertices->size; ++i) usedVertices->items[i].w = 0.0f;  // the flag of a vertex
        hull->edges.size = 0;
        hkGeomConvexHullBuilder_buildConvexSubHull(tolerances, usedVertices, 0, usedVertices->size - 1, hull);
        removeUnusedVertices(hull, usedVertices);
        hkGeomConvexHullBuilder_compactVertices(usedVertices);
        postFilterVertices(hull, 0, usedVertices->size - 1, tolerances, &haveChanged);
        hkGeomConvexHullBuilder_compactVertices(usedVertices);
    }
    if (tolerances->runConvertToUnitCube) ScaleAndOffsetVertices(usedVertices, &extents, &aabbCenter);
}
