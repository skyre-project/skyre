// name: hkGeomConvexHullBuilder::isValidEdgeCheck  // src: HAVOK_SDK (between matched neighbours of the same object 0.718, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static hkBool hkGeomConvexHullBuilder::isValidEdgeCheck(hkGeomHull &,hkGeomEdge *,int))
// Marks an edge, its ring and everything that can be reached from there with a state; false if edges that are visible or hidden
// already would get a different one.
#include "havok_geom_hull.h"
#include "havok_object.h"

using havok::GeomEdge;

static __forceinline bool MarkReachable(GeomEdge* edges, clib::hkArrayOf<GeomEdge*>& pending, int state) {
    while (pending.size != 0) {
        GeomEdge* const start = pending.items[--pending.size];
        GeomEdge* edge = start;
        do {
            edge = &edges[edge->next];
            const int old = edge->info;
            if ((old == havok::kVisitedVisible || old == havok::kVisitedHidden) && old != state) return false;
            if (old == havok::kVisitedBoundary && state == havok::kVisitedHidden) continue;  // boundary edges stay what they are
            edge->info = state;
        } while (edge != start);

        do {
            edge = &edges[edge->next];
            GeomEdge* mirror = &edges[edge->mirror];
            if (mirror->info == havok::kNotVisited) havok::PushBack(pending, mirror);
        } while (edge != start);
    }
    return true;
}

extern "C" bool* sub_14111d330(bool* result, havok::GeomHull* hull, GeomEdge* edge, int state) {
    constexpr int kLocalEdges = 128;
    struct {
        clib::hkArrayOf<GeomEdge*> array;
        GeomEdge* local[kLocalEdges];
    } pending;
    pending.array.items = pending.local;
    pending.array.size = 1;
    pending.array.capacityAndFlags = kLocalEdges | havok::kArrayDontFree;
    pending.local[0] = edge;

    *result = MarkReachable(hull->edges.items, pending.array, state);
    havok::FreeArray<(int)sizeof(GeomEdge*)>(pending.array);
    return result;
}
