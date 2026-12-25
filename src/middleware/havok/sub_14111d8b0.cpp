// name: hkGeomConvexHullBuilder::copyRemainingEdges  // src: GUESS (confidence: medium) (called twice by sub_14111da30, which joins two hulls: once for each of them)
// Copies the edges of a hull that stay when it is joined with another one: the visible ones and those on the boundary. Mirror and next of a
// copy are indices in the joined hull. newIndices tells the new index of each edge, 0xFFFF for one that goes.
#include "havok_geom_hull.h"
#include "havok_object.h"

namespace {
constexpr unsigned short kNotCopied = 0xFFFF;

__forceinline bool IsKept(const havok::GeomEdge& edge) {
    return edge.info == havok::kVisitedVisible || edge.info == havok::kVisitedBoundary;
}
}  // namespace

extern "C" void sub_14111d8b0(const havok::GeomHull* hull /* src: GUESS (high) */, bool /* src: GUESS (medium) (the first of the two hulls, not used) */,
                              havok::GeomHull* merged /* src: GUESS (high) */, clib::hkArrayOf<unsigned short>* newIndices /* src: GUESS (high) */) {
    const int numEdges = hull->edges.size;
    const int capacity = newIndices->capacityAndFlags & havok::kArrayCapacityMask;
    if (capacity < numEdges)
        hkArrayUtil_reserve(havok::ContainerHeap(), newIndices, numEdges < 2 * capacity ? 2 * capacity : numEdges, (int)sizeof(unsigned short));
    newIndices->size = numEdges;

    const int firstCopy = merged->edges.size;
    for (int i = 0; i < hull->edges.size; ++i) {
        const havok::GeomEdge* edge = &hull->edges.items[i];
        if (!IsKept(*edge)) {
            newIndices->items[i] = kNotCopied;
            continue;
        }
        newIndices->items[i] = (unsigned short)merged->edges.size;
        havok::ReserveOneMore<(int)sizeof(havok::GeomEdge)>(merged->edges);
        havok::GeomEdge* slot = merged->edges.items + merged->edges.size;
        if (slot)
            *slot = *edge;
        ++merged->edges.size;
    }

    for (int i = firstCopy; i < merged->edges.size; ++i) {
        havok::GeomEdge& copy = merged->edges.items[i];
        copy.mirror = newIndices->items[copy.mirror];
        copy.next = newIndices->items[copy.next];
    }
}
