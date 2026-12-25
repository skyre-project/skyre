// name: hkGeomConvexHullBuilder::buildConvexSubHull  // src: GUESS (confidence: medium) (our declaration calls it buildConvexSubHull; it recurses on halves and calls sub_14111b210 = hkGeomConvexHullBuilder::mergeHulls)
// sub_14111a9c0: builds the convex hull of the marked vertices (w == 0) in [first, last]. Three or fewer become a point,
// edge or triangle hull; more are split in two, each half is built and filtered until stable, and the halves are merged.
#include <cstddef>
#include "global_names.h"  // global names

// Opaque_14111a9c0_tolerances: only passed on; src: SHAPE (opaque placeholder, class not known)
struct Opaque_14111a9c0_tolerances;

namespace {
// one input vertex, 16 bytes; src: SHAPE (indexed *16, w read at +0xC)
struct Struct_14111a9c0_vertex {
    float x;                            // 00
    float y;                            // 04
    float z;                            // 08
    float w;                            // 0C  // src: GUESS (confidence: medium) (0 marks a vertex that takes part in the hull)
};
static_assert(sizeof(Struct_14111a9c0_vertex) == 0x10, "Struct_14111a9c0_vertex layout");

// the vertex array; src: SHAPE (data at +0, the caller passes size - 1 as last)
struct Struct_14111a9c0_vertices {
    Struct_14111a9c0_vertex* data;      // 00
    int size;                           // 08
    int capacityAndFlags;               // 0C
};
static_assert(sizeof(Struct_14111a9c0_vertices) == 0x10, "Struct_14111a9c0_vertices layout");

// hkArray of 8-byte hull edges; src: SHAPE (hkArray layout: data, size, capacity | flags)
struct Struct_14111a9c0_edges {
    unsigned long long* data;           // 00
    int size;                           // 08
    int capacityAndFlags;               // 0C
};
static_assert(sizeof(Struct_14111a9c0_edges) == 0x10, "Struct_14111a9c0_edges layout");

// the hull object; src: SHAPE (two of them live on the stack 0x420 bytes apart, constructed by sub_141117bc0)
struct Struct_14111a9c0_hull {
    Struct_14111a9c0_vertex* vertexBase;  // 00  // src: GUESS (confidence: medium) (set to the vertex data)
    Struct_14111a9c0_edges edges;         // 08  // src: GUESS (confidence: medium)
    unsigned char _pad_18[0x408];
};
static_assert(sizeof(Struct_14111a9c0_hull) == 0x420, "Struct_14111a9c0_hull layout");
static_assert(offsetof(Struct_14111a9c0_hull, edges) == 0x8, "Struct_14111a9c0_hull edges");

// hkInplaceArray<int, 3> of marked vertex indices; src: SHAPE (capacity word 0x80000003, inline storage right after)
struct Struct_14111a9c0_indices {
    int* data;                          // 00
    int size;                           // 08
    int capacityAndFlags;               // 0C
    int storage[3];                     // 10
};
static_assert(offsetof(Struct_14111a9c0_indices, storage) == 0x10, "Struct_14111a9c0_indices layout");
}

extern "C" void** DAT_1420bce08;  // the Havok heap allocator object (vtable first)

extern "C" void hkArrayUtil_reserve(void*** alloc, void* arr, int count, int elemSize);  // 140aa36f0: hkArrayUtil::_reserve
extern "C" void hkArrayUtil_reserveMore(void*** alloc, void* arr, int elemSize);  // 140aa3780: hkArrayUtil::_reserveMore
extern "C" void hkInplaceArray_8_byte_item_128_ctor(Struct_14111a9c0_hull* hull);  // 141117bc0
extern "C" long long hkGeomHull_initializeWithVertex(Struct_14111a9c0_hull* hull, int a);  // 141117c70
extern "C" void hkGeomHull_initializeWithEdge(Struct_14111a9c0_hull* hull, int a, int b);  // 141117ce0
extern "C" void hkGeomHull_initializeWithTriangle(Struct_14111a9c0_hull* hull, int a, int b, int c);  // 141117da0
extern "C" long long hkGeomConvexHullBuilder_mergeHulls(const Opaque_14111a9c0_tolerances* tolerances, Struct_14111a9c0_hull* a,
                                                        Struct_14111a9c0_hull* b, Struct_14111a9c0_hull* out);
extern "C" void postFilterVertices(Struct_14111a9c0_hull* hull, int first, int last,
                                   const Opaque_14111a9c0_tolerances* tolerances, bool* haveChanged);

namespace {

const int kCapacityMask = 0x3FFFFFFF;

// w == 0 as retail tests it: ucomiss + jnz only, so NaN counts as zero too
static __forceinline bool IsMarked(float w) {
    return !(w < 0.0f) && !(w > 0.0f);
}

static __forceinline void BufFree(void* data, int bytes) {
    typedef void (*BufFreeFn)(void***, void*, int);
    ((BufFreeFn)hkContainerHeapAllocator_s_alloc[4])(&hkContainerHeapAllocator_s_alloc, data, bytes);
}

static __forceinline void PushEdge(Struct_14111a9c0_edges* arr, const unsigned long long* value) {
    if (arr->size == (arr->capacityAndFlags & kCapacityMask))
        hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, arr, 8);
    unsigned long long* slot = arr->data + arr->size;
    if (slot)
        *slot = *value;
    ++arr->size;
}

static __forceinline void AppendEdges(Struct_14111a9c0_edges* dst, const Struct_14111a9c0_edges* src) {
    for (int i = 0; i < src->size; ++i)
        PushEdge(dst, &src->data[i]);
}

// hkArray operator=
static __forceinline void CopyEdges(Struct_14111a9c0_edges* dst, const Struct_14111a9c0_edges* src) {
    const int count = src->size;
    const int overlap = count > dst->size ? dst->size : count;
    const int capacity = dst->capacityAndFlags & kCapacityMask;
    if (capacity < count) {
        const int grown = 2 * capacity;
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, dst, count < grown ? grown : count, 8);
    }
    unsigned long long* data = dst->data;
    for (int i = 0; i < overlap; ++i)
        data[i] = src->data[i];
    for (int i = overlap; i < count; ++i) {
        unsigned long long* slot = dst->data + i;
        if (slot)
            *slot = src->data[i];
    }
    dst->size = count;
}

// Three or fewer marked vertices: the hull is the point, edge or triangle they make.
static __forceinline void BuildSmallHull(Struct_14111a9c0_vertices* vertices, int first, int last, int markedCount,
                                         Struct_14111a9c0_hull* hull) {
    Struct_14111a9c0_indices indices;
    indices.data = indices.storage;
    hull->vertexBase = vertices->data;
    indices.size = 0;
    indices.capacityAndFlags = (int)0x80000003;
    for (int i = first; i < last + 1; ++i) {
        if (!IsMarked(vertices->data[i].w))
            continue;
        if (indices.size == (indices.capacityAndFlags & kCapacityMask))
            hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, &indices, 4);
        indices.data[indices.size] = i;
        ++indices.size;
    }
    if (markedCount == 1)
        hkGeomHull_initializeWithVertex(hull, indices.data[0]);
    else if (markedCount == 2)
        hkGeomHull_initializeWithEdge(hull, indices.data[0], indices.data[1]);
    else if (markedCount != 0)
        hkGeomHull_initializeWithTriangle(hull, indices.data[0], indices.data[1], indices.data[2]);
    indices.size = 0;
    if (indices.capacityAndFlags >= 0)
        BufFree(indices.data, (indices.capacityAndFlags & kCapacityMask) << 2);
}

}  // namespace

extern "C" void sub_14111a9c0(const Opaque_14111a9c0_tolerances* tolerances /* src: GUESS (high) */,
                              Struct_14111a9c0_vertices* vertices /* src: GUESS (high) */,
                              int first /* src: GUESS (high) */, int last /* src: GUESS (high) */,
                              Struct_14111a9c0_hull* hull /* src: GUESS (high) */) {
    int markedCount = 0;  // src: GUESS (confidence: high) (vertices with w == 0 in the range)
    for (int i = first; i < last + 1; ++i)
        if (IsMarked(vertices->data[i].w))
            ++markedCount;

    if (markedCount <= 3) {
        BuildSmallHull(vertices, first, last, markedCount, hull);
        return;
    }

    const int mid = (first + last) / 2;
    alignas(16) Struct_14111a9c0_hull lower;  // src: GUESS (confidence: high) (hull of [first, mid])
    hkInplaceArray_8_byte_item_128_ctor(&lower);
    lower.vertexBase = vertices->data;
    alignas(16) Struct_14111a9c0_hull upper;  // src: GUESS (confidence: high) (hull of [mid + 1, last])
    hkInplaceArray_8_byte_item_128_ctor(&upper);
    upper.vertexBase = vertices->data;

    // Build both halves until filtering stops removing vertices, then filter each against the whole range.
    for (;;) {
        bool changed = true;
        while (changed) {
            lower.edges.size = 0;
            sub_14111a9c0(tolerances, vertices, first, mid, &lower);
            postFilterVertices(&lower, first, mid, tolerances, &changed);
        }
        changed = true;
        while (changed) {
            upper.edges.size = 0;
            sub_14111a9c0(tolerances, vertices, mid + 1, last, &upper);
            postFilterVertices(&upper, mid + 1, last, tolerances, &changed);
        }
        changed = true;
        postFilterVertices(&lower, first, last, tolerances, &changed);
        bool upperChanged = true;
        postFilterVertices(&upper, first, last, tolerances, &upperChanged);
        if (!changed && !upperChanged)
            break;
    }

    if (lower.edges.size == 0)
        AppendEdges(&hull->edges, &upper.edges);
    else if (upper.edges.size == 0)
        AppendEdges(&hull->edges, &lower.edges);
    else
        hkGeomConvexHullBuilder_mergeHulls(tolerances, &lower, &upper, hull);

    if (hull->edges.size == 0)
        CopyEdges(&hull->edges, &lower.edges);

    upper.edges.size = 0;
    if (upper.edges.capacityAndFlags >= 0)
        BufFree(upper.edges.data, (upper.edges.capacityAndFlags & kCapacityMask) << 3);
    upper.edges.data = nullptr;
    upper.edges.capacityAndFlags = (int)0x80000000;

    lower.edges.size = 0;
    if (lower.edges.capacityAndFlags >= 0)
        BufFree(lower.edges.data, (lower.edges.capacityAndFlags & kCapacityMask) << 3);
}
