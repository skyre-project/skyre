// name: hkGeomConvexHullBuilder::createMergedHull  // src: GUESS (confidence: medium) (the end of hkGeomConvexHullBuilder::mergeHulls sub_14111b210, once findWrapping has found the ring of lines)
// Builds the hull that joins two hulls: copies the edges that stay from both, then walks along the ring of lines and closes the gap
// with a band of triangles, one for each line.
#include "havok_geom_hull.h"
#include "havok_object.h"
#include "havok_stack_memory.h"

namespace {
struct WrappingLine {  // hkGeomConvexHullBuilder::WrappingLine
    havok::GeomEdge* a;                 // 00  an edge of the first hull; from the second step on, its copy
    havok::GeomEdge* b;                 // 08  the same for the second hull
    unsigned short vertexA;             // 10
    unsigned short unk12;               // 12
    unsigned short nextA;               // 14  the vertex of the edge after `a` in the ring around its vertex
    unsigned short vertexB;             // 16
};
static_assert(sizeof(WrappingLine) == 0x18, "WrappingLine layout");

constexpr unsigned short kNotCopied = 0xFFFF;

// hkLocalArray: its first storage is a block of the thread's stack.
struct LocalIndices {
    unsigned short* items;              // 00
    int size;                           // 08
    int capacityAndFlags;               // 0C
    unsigned short* localItems;         // 10
    int localCapacity;                  // 18

    __forceinline explicit LocalIndices(int capacity) {
        items = nullptr;
        size = 0;
        capacityAndFlags = havok::kArrayDontFree;
        localCapacity = capacity;
        localItems = capacity ? (unsigned short*)havok::StackAlloc(havok::RoundUp(capacity * (int)sizeof(unsigned short), 128)) : nullptr;
        items = localItems;
        capacityAndFlags = capacity | havok::kArrayDontFree;
    }
    __forceinline ~LocalIndices() {
        if (items == localItems)
            size = 0;
        havok::StackFree(localItems, havok::RoundUp(localCapacity * (int)sizeof(unsigned short), 128));
        size = 0;
        if (capacityAndFlags >= 0)
            havok::ContainerHeap()->bufFree(items, (capacityAndFlags & havok::kArrayCapacityMask) * (int)sizeof(unsigned short));
    }
};
static_assert(offsetof(LocalIndices, localCapacity) == 0x18, "LocalIndices layout");
}  // namespace

// Copies the edges of a hull that stay and writes the new index of each one.
extern "C" void hkGeomConvexHullBuilder_copyRemainingEdges(const havok::GeomHull* hull, bool isFirst, havok::GeomHull* merged, LocalIndices* newIndices);  // 14111d8b0

namespace {
// One more edge at the end, not visited; there is room for it. Returns its index.
__forceinline int AddEdge(clib::hkArrayOf<havok::GeomEdge>& edges) {
    const int index = edges.size;
    edges.size = index + 1;
    havok::GeomEdge* edge = edges.items + index;
    if (edge)
        edge->info = havok::kNotVisited;
    return index;
}

__forceinline havok::GeomEdge* CopyOf(const clib::hkArrayOf<havok::GeomEdge>& edges, unsigned short newIndex) {
    return newIndex == kNotCopied ? nullptr : &edges.items[newIndex];
}
}  // namespace

extern "C" void sub_14111da30(const havok::GeomHull* hullA /* src: GUESS (high) */, const havok::GeomHull* hullB /* src: GUESS (high) */,
                              clib::hkArrayOf<WrappingLine>* wrapping /* src: GUESS (high) */, havok::GeomHull* merged /* src: GUESS (high) */) {
    clib::hkArrayOf<havok::GeomEdge>& edges = merged->edges;
    edges.size = 0;
    LocalIndices newIndicesA(hullA->edges.size);
    hkGeomConvexHullBuilder_copyRemainingEdges(hullA, true, merged, &newIndicesA);
    LocalIndices newIndicesB(hullB->edges.size);
    hkGeomConvexHullBuilder_copyRemainingEdges(hullB, false, merged, &newIndicesB);

    // three new edges for each line
    const int numEdges = edges.size + 3 * wrapping->size;
    if ((edges.capacityAndFlags & havok::kArrayCapacityMask) < numEdges)
        hkArrayUtil_reserve(havok::ContainerHeap(), &edges, numEdges, sizeof(havok::GeomEdge));

    // The lines go over to the copied edges, and remember the vertices they need.
    for (int i = 0; i < wrapping->size; ++i) {
        WrappingLine& line = wrapping->items[i];
        line.vertexA = line.a->vertex;
        line.nextA = hullA->edges.items[line.a->next].vertex;
        line.vertexB = line.b->vertex;
        const int indexA = (int)(line.a - hullA->edges.items);
        const int mirrorB = line.b->mirror;
        line.a = CopyOf(edges, newIndicesA.items[indexA]);
        line.b = CopyOf(edges, newIndicesB.items[mirrorB]);
    }

    havok::GeomEdge* const items = edges.items;
    const int firstEdge = edges.size;
    unsigned short lastEdge = 0xFFFF;
    havok::GeomEdge* last = nullptr;
    const WrappingLine* previousLine = wrapping->items;
    for (long long i = wrapping->size - 1; i >= 0; --i) {
        const WrappingLine* line = &wrapping->items[i];
        const int index0 = AddEdge(edges);
        const int index1 = AddEdge(edges);
        havok::GeomEdge* edge0 = &edges.items[index0];
        havok::GeomEdge* edge1 = &edges.items[index1];

        // The end that moved since the line before gives the third edge: a boundary edge is there already.
        const bool isMovedB = line->a == previousLine->a;
        havok::GeomEdge* moved = isMovedB ? line->b : line->a;
        const bool isBoundary = moved->info == havok::kVisitedBoundary;
        int index2;
        havok::GeomEdge* edge2;
        if (isBoundary) {
            index2 = moved->mirror;
            edge2 = &items[index2];
        } else {
            index2 = AddEdge(edges);
            edge2 = &edges.items[index2];
        }

        if (isMovedB) {
            edge0->vertex = line->b->vertex;
            edge0->next = index1;
            edge0->mirror = lastEdge;
            if (last)
                last->mirror = index0;
            edge2->vertex = line->vertexB;
            edge2->next = index0;
            edge2->mirror = line->b - items;
            line->b->mirror = index2;
            edge1->vertex = line->vertexA;
            edge1->next = index2;
        } else {
            edge0->vertex = line->vertexB;
            edge0->next = index2;
            edge0->mirror = lastEdge;
            if (last)
                last->mirror = index0;
            edge2->vertex = line->nextA;
            edge2->next = index1;
            edge2->mirror = line->a - items;
            line->a->mirror = index2;
            edge1->vertex = line->a->vertex;
            edge1->next = index0;
        }
        last = edge1;
        lastEdge = index1;
        previousLine = line;
    }
    // closes the band
    last->mirror = firstEdge;
    items[firstEdge].mirror = lastEdge;
}
