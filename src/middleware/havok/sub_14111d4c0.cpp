// name: hkGeomConvexHullBuilder::isValidWrapping  // src: GUESS (confidence: medium) (called by hkGeomConvexHullBuilder::findWrapping sub_14111d170 for each hull with a closed ring of lines; the callee is isValidEdgeCheck)
// Whether a ring of lines divides one of its hulls into a part that stays and a part that disappears inside the joined hull.
// Marks the edges on both sides of the ring, spreads the marks over the hull and fails if they meet or an edge has none.
#include "havok_geom_hull.h"

namespace {
struct WrappingLine {  // hkGeomConvexHullBuilder::WrappingLine
    havok::GeomEdge* a;                 // 00
    havok::GeomEdge* b;                 // 08
    unsigned long long unk10;           // 10
};
static_assert(sizeof(WrappingLine) == 0x18, "WrappingLine layout");
}  // namespace

extern "C" const bool* hkGeomConvexHullBuilder_isValidEdgeCheck(bool* result, havok::GeomHull* hull, havok::GeomEdge* edge, int state);  // 14111d330: hkGeomConvexHullBuilder::isValidEdgeCheck

namespace {
__forceinline bool SpreadMark(havok::GeomHull* hull, havok::GeomEdge* edge, int state) {
    bool result;
    return *hkGeomConvexHullBuilder_isValidEdgeCheck(&result, hull, edge, state);
}
}  // namespace

extern "C" bool* sub_14111d4c0(bool* result /* src: GUESS (high) */, havok::GeomHull* hull /* src: GUESS (high) */,
                               havok::GeomEdge* /* src: GUESS (medium) (the edges of the other hull, not used) */,
                               bool isFirst /* src: GUESS (medium) */, clib::hkArrayOf<WrappingLine>* wrapping /* src: GUESS (high) */) {
    havok::GeomEdge* const edges = hull->edges.items;
    for (int i = 0; i < hull->edges.size; ++i)
        hull->edges.items[i].info = havok::kNotVisited;

    const auto edgeOfLine = [&](long long i) { return isFirst ? wrapping->items[i].a : wrapping->items[i].b; };
    const auto mirrorOf = [&](const havok::GeomEdge* edge) { return &edges[edge->mirror]; };

    // The ring is walked backwards. Neighbouring lines can share the edge of this hull, which then counts once.
    // On the one side of the ring each edge may be met only once.
    int numEdges = 0;
    havok::GeomEdge* last = edgeOfLine(0);
    for (long long i = wrapping->size - 1; i >= 0; --i) {
        havok::GeomEdge* edge = edgeOfLine(i);
        if (edge == last)
            continue;
        ++numEdges;
        last = edge;
        if (isFirst)
            edge = mirrorOf(edge);
        if (edge->info == havok::kVisitedHidden) {
            *result = false;
            return result;
        }
        edge->info = havok::kVisitedHidden;
    }
    if (numEdges == 0) {
        *result = true;
        return result;
    }

    // The same for the other side; an edge that is on both sides is a boundary.
    last = edgeOfLine(0);
    for (long long i = wrapping->size - 1; i >= 0; --i) {
        havok::GeomEdge* edge = edgeOfLine(i);
        if (edge == last)
            continue;
        last = edge;
        if (!isFirst)
            edge = mirrorOf(edge);
        if (edge->info == havok::kNotVisited) {
            edge->info = havok::kVisitedVisible;
        } else if (edge->info == havok::kVisitedVisible) {
            *result = false;
            return result;
        } else if (edge->info == havok::kVisitedHidden) {
            edge->info = havok::kVisitedBoundary;
        }
    }

    bool isValid = true;
    last = edgeOfLine(0);
    for (long long i = wrapping->size - 1; i >= 0; --i) {
        havok::GeomEdge* edge = edgeOfLine(i);
        if (edge == last)
            continue;
        last = edge;
        if (!isFirst)
            edge = mirrorOf(edge);
        if (edge->info == havok::kVisitedVisible)
            isValid = isValid && SpreadMark(hull, edge, havok::kVisitedVisible);
        havok::GeomEdge* mirror = mirrorOf(edge);
        if (mirror->info == havok::kVisitedHidden)
            isValid = isValid && SpreadMark(hull, mirror, havok::kVisitedHidden);
    }

    // A ring of nothing but boundary edges: what is not reached yet lies behind it.
    last = edgeOfLine(0);
    for (long long i = wrapping->size - 1; i >= 0; --i) {
        havok::GeomEdge* edge = edgeOfLine(i);
        if (edge == last)
            continue;
        last = edge;
        if (!isFirst)
            edge = mirrorOf(edge);
        if (edge->info != havok::kVisitedBoundary)
            continue;

        bool isAllBoundary = true;
        const havok::GeomEdge* lastOfRing = edgeOfLine(0);
        for (long long j = wrapping->size - 1; j >= 0; --j) {
            const havok::GeomEdge* other = edgeOfLine(j);  // not its mirror, whichever side is looked at
            if (other == lastOfRing)
                continue;
            lastOfRing = other;
            if (other->info != havok::kVisitedBoundary) {
                isAllBoundary = false;
                break;
            }
        }
        bool hasUnvisited = false;
        const long long numHullEdges = hull->edges.size;
        for (long long j = 0; j < numHullEdges; ++j) {
            if (hull->edges.items[j].info == havok::kNotVisited) {
                hasUnvisited = true;
                break;
            }
        }
        if (isAllBoundary && hasUnvisited)
            isValid = isValid && SpreadMark(hull, edge, havok::kVisitedHidden);
    }

    const long long numHullEdges = hull->edges.size;
    for (long long i = 0; i < numHullEdges; ++i)
        isValid = isValid && hull->edges.items[i].info != havok::kNotVisited;
    *result = isValid;
    return result;
}
