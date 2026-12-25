// name: hkGeomConvexHullBuilder::PlaneAndPoints::findPair  // src: HAVOK_SDK (between matched neighbours of the same object 0.813; the same declaration in the 2010.2.0-r1 x86 libraries; declared static hkBool hkGeomConvexHullBuilder::PlaneAndPoints::findPair(hkGeomEdge *,hkGeomEdge *,hkGeomEdge *,hkGeomEdge *,hkGeomEdge *,hkGeomConvexHullBuilder::PlaneAndPoints &,hkGeomConvexHullBuilder::PlaneAndPoints &))
// Whether two pairs of edges, each pair from one of two planes, fit together so that the planes meet there.
#include "havok_geom_hull.h"

using havok::GeomEdge;

static __forceinline const GeomEdge* MirrorOf(const GeomEdge* edges, const GeomEdge* edge) { return &edges[edge->mirror]; }

static __forceinline bool StartTogether(const GeomEdge* a, const GeomEdge* b) { return a != b && a->vertex == b->vertex; }
static __forceinline bool HaveSameEnd(const GeomEdge* edges, const GeomEdge* a, const GeomEdge* b) {
    return MirrorOf(edges, a)->vertex == MirrorOf(edges, b)->vertex;
}

// The same two vertices in the other direction, but not as each other's mirror.
static __forceinline bool AreOpposite(const GeomEdge* edges, const GeomEdge* a, const GeomEdge* b) {
    return MirrorOf(edges, a)->vertex == b->vertex && MirrorOf(edges, b)->vertex == a->vertex && MirrorOf(edges, a) != b;
}

// If an edge of the second plane is opposite to one of the first pair, the other one must be so too.
static __forceinline bool Fits(const GeomEdge* edges, const GeomEdge* first, const GeomEdge* second, const GeomEdge* other) {
    if (!AreOpposite(edges, second, other)) return true;
    const bool firstIsParallel = StartTogether(first, other) && HaveSameEnd(edges, first, other);
    const bool secondIsParallel = StartTogether(second, other) && HaveSameEnd(edges, second, other);
    return (firstIsParallel || !secondIsParallel) && AreOpposite(edges, first, other);
}

extern "C" bool* sub_141119890(bool* result, const GeomEdge* edges, const GeomEdge* p11, const GeomEdge* p21, const GeomEdge* p12, const GeomEdge* p22,
                               const void* /* src: HAVOK_SDK (the two PlaneAndPoints, not used) */, const void*) {
    *result = StartTogether(p11, p21) && !HaveSameEnd(edges, p11, p21) && StartTogether(p12, p22) && !HaveSameEnd(edges, p12, p22) &&
              Fits(edges, p11, p12, p22) && Fits(edges, p11, p12, p21);
    return result;
}
