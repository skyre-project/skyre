// name: hkGeomHull::initializeWithEdge  // src: GUESS (confidence: medium) (sibling of hkGeomHull::initializeWithVertex sub_141117c70 (HAVOK_SDK name); called by buildConvexSubHull for exactly two marked vertices)
// sub_141117ce0: makes the hull a single edge between vertices a and b: empties the edge array and pushes the two half
// edges a->b and b->a, each the other's twin and its own face successor.
#include "global_names.h"  // global names

namespace {
// one half edge of the hull; src: SHAPE (8-byte record, as sub_14111e500 uses it)
struct Struct_141117ce0_edge {
    unsigned short vertex;              // 00  // src: GUESS (confidence: high) (start vertex)
    unsigned short twin;                // 02  // src: GUESS (confidence: high)
    unsigned short next;                // 04  // src: GUESS (confidence: high)
    unsigned short visited;             // 06  // src: GUESS (confidence: medium)
};
static_assert(sizeof(Struct_141117ce0_edge) == 0x8, "Struct_141117ce0_edge layout");

// hkArray<Struct_141117ce0_edge>; src: SHAPE (data, size, capacity and flags)
struct Struct_141117ce0_edges {
    Struct_141117ce0_edge* data;        // 00
    int size;                           // 08
    int capacityAndFlags;               // 0C
};
static_assert(sizeof(Struct_141117ce0_edges) == 0x10, "Struct_141117ce0_edges layout");

// the hull: vertex base, then the edge array; src: SHAPE (as sub_14111a9c0 declares it)
struct Struct_141117ce0_hull {
    void* vertexBase;                   // 00
    Struct_141117ce0_edges edges;       // 08
};
static_assert(sizeof(Struct_141117ce0_hull) == 0x18, "Struct_141117ce0_hull layout");
}  // namespace

extern "C" char DAT_1420bce08[];  // the heap allocator
extern "C" void hkArrayUtil_reserveMore(void* allocator, void* array, int elementSize);  // 140aa3780: hkArray grow by one

namespace {
// hkArray::pushBack: grows when full; the slot is written only when non-null (placement new)
static __forceinline void PushEdge(Struct_141117ce0_edges* edges, const Struct_141117ce0_edge& edge) {
    if (edges->size == (edges->capacityAndFlags & 0x3FFFFFFF))
        hkArrayUtil_reserveMore(hkContainerHeapAllocator_s_alloc, edges, sizeof(Struct_141117ce0_edge));
    Struct_141117ce0_edge* slot = edges->data + edges->size;
    if (slot)
        *slot = edge;
    edges->size++;
}
}  // namespace

extern "C" void sub_141117ce0(Struct_141117ce0_hull* hull /* src: GUESS (high) */, int a /* src: GUESS (high) */,
                              int b /* src: GUESS (high) */) {
    Struct_141117ce0_edge forward;
    forward.vertex = (unsigned short)a;
    forward.twin = 1;
    forward.next = 1;
    forward.visited = 0;
    Struct_141117ce0_edge backward;
    backward.vertex = (unsigned short)b;
    backward.twin = 0;
    backward.next = 0;
    backward.visited = 0;
    hull->edges.size = 0;
    PushEdge(&hull->edges, forward);
    PushEdge(&hull->edges, backward);
}
