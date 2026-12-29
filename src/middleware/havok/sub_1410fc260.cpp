// name: hkgpConvexHullImpl::decimateVertices  // src: LE_MAP (matching code,  unique string "Invalid dimension for this operation, ("; matching code,  agrees)
// sub_1410fc260: repeatedly removes the hull vertices whose fan of tetrahedra has the smallest volume (never two neighbours in one
// pass) and rebuilds the hull from the rest until at most maxVertices (at least 4) remain; optionally makes sure the original points stay inside.
#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include <xmmintrin.h>
#include <emmintrin.h>
#include "global_names.h"  // global names

namespace {
struct Struct_1410fc260_block;
struct Struct_1410fc260_triangle;

// a pool block the vertices are allocated from; src: SHAPE (unk<offset>)
struct Struct_1410fc260_block {
    unsigned char _pad_0[0xA08];
    Struct_1410fc260_block* prev;       // A08  // src: GUESS (confidence: medium) (unlinked from a list headed at hull+0x20)
    Struct_1410fc260_block* next;       // A10  // src: GUESS (confidence: medium)
    int used;                           // A18  // src: GUESS (confidence: medium) (block freed when it drops to 0)
    unsigned char _pad_a1c[0x4];
};
static_assert(sizeof(Struct_1410fc260_block) == 0xA20, "Struct_1410fc260_block layout");
static_assert(offsetof(Struct_1410fc260_block, used) == 0xA18, "Struct_1410fc260_block used");

// a hull vertex; src: SHAPE (unk<offset>)
struct Struct_1410fc260_vertex {
    Struct_1410fc260_vertex* next;      // 00  // src: GUESS (confidence: high) (list walk)
    Struct_1410fc260_vertex* prev;      // 08  // src: GUESS (confidence: high)
    __m128 position;                    // 10  // src: GUESS (confidence: high) (copied out as the point set)
    int x;                              // 20  // src: GUESS (confidence: high) (quantized coordinates)
    int y;                              // 24
    int z;                              // 28
    float mark;                         // 2C  // src: GUESS (confidence: medium) (visit counter)
    unsigned char _pad_30[0x10];
    Struct_1410fc260_block* block;  // 40  // src: GUESS (confidence: medium) (pool block of the vertex)
};
static_assert(sizeof(Struct_1410fc260_vertex) == 0x50, "Struct_1410fc260_vertex layout");
static_assert(offsetof(Struct_1410fc260_vertex, mark) == 0x2C, "Struct_1410fc260_vertex mark");
static_assert(offsetof(Struct_1410fc260_vertex, block) == 0x40, "Struct_1410fc260_vertex block");

// a hull triangle; src: SHAPE (unk<offset>)
struct Struct_1410fc260_triangle {
    Struct_1410fc260_triangle* next;  // 00  // src: GUESS (confidence: high)
    unsigned char _pad_8[0x8];
    Struct_1410fc260_vertex* vertices[3];  // 10  // src: GUESS (confidence: high)
    uintptr_t links[3];                    // 28  // src: GUESS (confidence: high) (neighbour triangle | edge index in the low 2 bits)
};
static_assert(sizeof(Struct_1410fc260_triangle) == 0x40, "Struct_1410fc260_triangle layout");
static_assert(offsetof(Struct_1410fc260_triangle, links) == 0x28, "Struct_1410fc260_triangle links");

// the hull implementation; src: SHAPE (unk<offset>)
struct Struct_1410fc260_hull {
    unsigned char _pad_0[0x20];
    Struct_1410fc260_block* blocks;     // 20  // src: GUESS (confidence: medium)
    Struct_1410fc260_vertex* vertices;  // 28  // src: GUESS (confidence: high)
    int numVertices;                    // 30  // src: GUESS (confidence: high)
    unsigned char _pad_34[0xC];
    Struct_1410fc260_triangle* triangles;  // 40  // src: GUESS (confidence: high)
    unsigned char _pad_48[0xB8];
    __m128 quantOffset;  // 100 // src: GUESS (confidence: medium) (added after scaling the integer coordinates)
    unsigned char _pad_110[0x10];
    __m128 quantScale;  // 120 // src: GUESS (confidence: medium)
    unsigned char _pad_130[0x88];
    int dimension;  // 1B8 // src: GUESS (confidence: high) (asserted == 3)
    unsigned char _pad_1bc[0x8];
    unsigned char buildMassProperties;  // 1C4 // src: GUESS (confidence: medium) (gates sub_1410f67e0)
    unsigned char _pad_1c5[0x1];
    unsigned char buildIndices;  // 1C6 // src: GUESS (confidence: medium) (gates sub_1410f5ad0)
    unsigned char _pad_1c7[0x9];
};
static_assert(sizeof(Struct_1410fc260_hull) == 0x1D0, "Struct_1410fc260_hull layout");
static_assert(offsetof(Struct_1410fc260_hull, numVertices) == 0x30, "hull numVertices");
static_assert(offsetof(Struct_1410fc260_hull, triangles) == 0x40, "hull triangles");
static_assert(offsetof(Struct_1410fc260_hull, quantOffset) == 0x100, "hull quantOffset");
static_assert(offsetof(Struct_1410fc260_hull, quantScale) == 0x120, "hull quantScale");
static_assert(offsetof(Struct_1410fc260_hull, dimension) == 0x1B8, "hull dimension");
static_assert(offsetof(Struct_1410fc260_hull, buildMassProperties) == 0x1C4, "hull 1C4");
static_assert(offsetof(Struct_1410fc260_hull, buildIndices) == 0x1C6, "hull 1C6");

// an edge: triangle and edge index; src: SHAPE
struct Struct_1410fc260_edge {
    Struct_1410fc260_triangle* tri;     // 00
    int index;                          // 08
};
static_assert(sizeof(Struct_1410fc260_edge) == 0x10, "Struct_1410fc260_edge layout");

// hkgpConvexHullImpl::SortedEdge as the sort routine sees it; src: SHAPE
struct Struct_1410fc260_sortedEdge {
    Struct_1410fc260_edge edge;         // 00
    float volume;                       // 10  // src: GUESS (confidence: medium) (sum of determinants around the vertex)
};
static_assert(sizeof(Struct_1410fc260_sortedEdge) == 0x18, "Struct_1410fc260_sortedEdge layout");

// hkArray header; src: SHAPE
template <class T>
struct Struct_1410fc260_array {
    T* data;                            // 00
    int size;                           // 08
    int capacityAndFlags;               // 0C
};
static_assert(sizeof(Struct_1410fc260_array<__m128>) == 0x10, "Struct_1410fc260_array layout");

// an object reached through its vtable only; src: SHAPE
struct Struct_1410fc260_vobject {
    void** vtbl;  // 00
};

// hkErrStream storage; src: SHAPE (0x60 bytes of stack before the text buffer)
struct Struct_1410fc260_errStream {
    unsigned char unk00[0x60];
};
}  // namespace

extern "C" void hkArrayUtil_reserve(void* alloc, void* arr, int count, int elemSize);  // 140aa36f0
extern "C" void hkArrayUtil_reserveMore(void* alloc, void* arr, int elemSize);  // 140aa3780
extern "C" void* hkErrStream_ctor(void* self, char* buf, int size);  // 140aa6e90
extern "C" __m128* hkMatrix3_getDeterminant(const __m128* columns, __m128* determinant);  // 140aab280
extern "C" void hkOstream_dtor_aeed0(void* self);  // 140aaeed0
extern "C" void* hkOstream_write_char_const(void* self, const char* str);  // 140aaf000
extern "C" void* hkOstream_write_int(void* self, int value);  // 140aaf0d0
extern "C" void hkgpConvexHullImpl_buildIndices(void* hull);  // 1410f5ad0
extern "C" void hkgpConvexHullImpl_buildMassProperties(void* hull);  // 1410f67e0
extern "C" void hkAlgorithm_quickSortRecursive_f8b60(Struct_1410fc260_sortedEdge* edges, int first, int last, unsigned char less);  // 1410f8b60
extern "C" int hkgpConvexHullImpl_build(void* hull, const __m128* points, int numPoints, int flag, void* extra);  // 1410fa090
extern "C" const unsigned char* hkgpConvexHullImpl_ensureContainment(void* hull, unsigned char* resultOut, const void* points);  // 1410fce80

extern "C" Struct_1410fc260_vobject DAT_1420bce08;  // the hkMemoryAllocator object
extern "C" Struct_1410fc260_vobject* DAT_14325a898;  // the hkError instance
extern "C" float DAT_141b5be28;  // 1.0f
extern "C" const char DAT_141a97800[];  // "Invalid dimension for this operation, ("
extern "C" const char DAT_141a97828[];  // " required)"
extern "C" const char DAT_141a97700[];  // source file path of hkgpConvexHullInternals.h

namespace {
typedef Struct_1410fc260_hull Hull;
typedef Struct_1410fc260_vertex Vertex;
typedef Struct_1410fc260_triangle Triangle;
typedef Struct_1410fc260_edge Edge;
typedef Struct_1410fc260_sortedEdge SortedEdge;
typedef Struct_1410fc260_array<__m128> PointArray;
typedef Struct_1410fc260_array<SortedEdge> EdgeArray;

const int kCapacityMask = 0x3FFFFFFF;
const int kDontDeallocate = (int)0x80000000u;

__forceinline int NextIndex(int i) { return (9LL >> (2 * i)) & 3; }
__forceinline int PrevIndex(int i) { return (0x12 >> (2 * i)) & 3; }

__forceinline Edge LinkedEdge(uintptr_t link, bool next) {
    Edge e;
    e.tri = (Triangle*)(link & ~(uintptr_t)3);
    e.index = next ? NextIndex(link & 3) : (int)(link & 3);
    return e;
}

__forceinline bool SameEdge(const Edge& a, const Edge& b) {
    return (uintptr_t)a.tri + (uint32_t)a.index == (uintptr_t)b.tri + (uint32_t)b.index;
}

// retail tests with ucomiss + jnz only: an unordered compare counts as "equal"
__forceinline bool IsUnmarked(float mark) { return !(mark < 0.0f) && !(mark > 0.0f); }

// visits every edge leaving the start vertex: around one way, and the other way if the fan is open
template <class F>
__forceinline void ForEachEdgeAroundVertex(const Edge& start, F& visit) {
    Edge e = start;
    for (;;) {
        visit(e);
        e = LinkedEdge(e.tri->links[PrevIndex(e.index)], false);
        if (!e.tri)
            break;
        if (SameEdge(e, start))
            return;
    }
    for (e = LinkedEdge(start.tri->links[start.index], true); e.tri; e = LinkedEdge(e.tri->links[e.index], true))
        visit(e);
}

__forceinline __m128 Position(const Hull* self, const Vertex* v) {
    __m128 q = _mm_cvtepi32_ps(_mm_setr_epi32(v->x, v->y, v->z, 0));
    return _mm_add_ps(_mm_mul_ps(q, self->quantScale), self->quantOffset);
}

// determinant of the tetrahedron the edge and its neighbour triangle span
__forceinline float EdgeVolume(const Hull* self, const Edge& e) {
    const Triangle* t = e.tri;
    const Vertex* a = t->vertices[e.index];
    const Vertex* b = t->vertices[NextIndex(e.index)];
    const Vertex* c = t->vertices[PrevIndex(e.index)];
    const Edge across = LinkedEdge(t->links[e.index], false);
    const Vertex* d = across.tri->vertices[PrevIndex(across.index)];
    const __m128 origin = Position(self, b);
    alignas(16) __m128 columns[3];
    columns[0] = _mm_sub_ps(Position(self, a), origin);
    columns[1] = _mm_sub_ps(Position(self, c), origin);
    columns[2] = _mm_sub_ps(Position(self, d), origin);
    alignas(16) __m128 determinant;
    return _mm_cvtss_f32(*hkMatrix3_getDeterminant(columns, &determinant));
}

__forceinline void ClearMarks(Hull* self) {
    for (Vertex* v = self->vertices; v; v = v->next)
        v->mark = 0.0f;
}

__forceinline void AppendVertexPositions(Hull* self, PointArray* points) {
    const int count = self->numVertices;
    const int oldSize = points->size;
    const int capacity = points->capacityAndFlags & kCapacityMask;
    const int needed = oldSize + count;
    if (capacity < needed) {
        const int grown = 2 * capacity;
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, points, needed < grown ? grown : needed, sizeof(__m128));
    }
    points->size = points->size + count;
    __m128* out = points->data + oldSize;
    for (Vertex* v = self->vertices; v; v = v->next)
        *out++ = v->position;
}

template <class T>
__forceinline void ClearAndDeallocate(Struct_1410fc260_array<T>* arr) {
    arr->size = 0;
    if (arr->capacityAndFlags >= 0)
        ((void (*)(void*, void*, int))hkContainerHeapAllocator_s_alloc.vtbl[4])(&hkContainerHeapAllocator_s_alloc, arr->data,
                                                                                (arr->capacityAndFlags & kCapacityMask) * (int)sizeof(T));
    arr->data = nullptr;
    arr->capacityAndFlags = kDontDeallocate;
}

__forceinline void RemoveVertex(Hull* self, Vertex* v) {
    Vertex* next = v->next;
    Vertex* prev = v->prev;
    if (next)
        next->prev = prev;
    if (prev)
        prev->next = next;
    else
        self->vertices = next;
    --self->numVertices;
    Struct_1410fc260_block* block = v->block;
    if (--block->used == 0) {
        Struct_1410fc260_block* blockPrev = block->prev;
        Struct_1410fc260_block* blockNext = block->next;
        if (blockPrev)
            blockPrev->next = blockNext;
        else
            self->blocks = blockNext;
        if (block->next)
            block->next->prev = block->prev;
        ((void (*)(void*, void*, int))hkContainerHeapAllocator_s_alloc.vtbl[2])(&hkContainerHeapAllocator_s_alloc, block, sizeof(Struct_1410fc260_block));
    }
}

__forceinline void ReportBadDimension() {
    alignas(16) Struct_1410fc260_errStream stream;
    char text[0x200];
    hkErrStream_ctor(&stream, text, 0x200);
    hkOstream_write_char_const(hkOstream_write_int(hkOstream_write_char_const(&stream, str_InvalidDimensionForThisOperation), 3), str_required);
    if (((int (*)(void*, int, int, const char*, const char*, int))hkSingleton_hkError_s_instance->vtbl[3])(
            hkSingleton_hkError_s_instance, 3, 0x79F9D888, text, str_PP4OtherDevRelClientsBethesdaTESV20102, 0x177))
        __debugbreak();
    hkOstream_dtor_aeed0(&stream);
}
}  // namespace

extern "C" bool sub_1410fc260(Struct_1410fc260_hull* self /* src: GUESS (high) */, int maxVertices /* src: GUESS (high) */,
                              bool ensureContainment /* src: GUESS (high) */) {
    int target = maxVertices < 4 ? 4 : maxVertices;
    bool result = true;
    if (self->numVertices <= target)
        return result;

    const unsigned char buildMass = self->buildMassProperties;
    const unsigned char buildIndices = self->buildIndices;
    PointArray originalPoints = {nullptr, 0, kDontDeallocate};
    EdgeArray edges = {nullptr, 0, kDontDeallocate};

    if (self->dimension != 3)
        ReportBadDimension();
    if (ensureContainment)
        AppendVertexPositions(self, &originalPoints);
    if ((edges.capacityAndFlags & kCapacityMask) < self->numVertices)
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, &edges, self->numVertices, sizeof(SortedEdge));

    while (self->numVertices > target) {
        // keep the current points to rebuild from if decimation fails
        PointArray backup = {nullptr, 0, kDontDeallocate};
        AppendVertexPositions(self, &backup);

        // one entry per vertex: the summed volume of the tetrahedra around it
        edges.size = 0;
        ClearMarks(self);
        for (Triangle* t = self->triangles; t; t = t->next) {
            for (int k = 0; k < 3; ++k) {
                Edge start;
                start.tri = t;
                start.index = k;
                if (!IsUnmarked(t->vertices[k]->mark))
                    continue;
                float volume = 0.0f;
                auto addVolume = [&](const Edge& e) { volume += EdgeVolume(self, e); };
                ForEachEdgeAroundVertex(start, addVolume);
                if (edges.size == (edges.capacityAndFlags & kCapacityMask))
                    hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, &edges, sizeof(SortedEdge));
                SortedEdge& entry = edges.data[edges.size++];
                entry.volume = volume;
                // stack note: the 4 bytes behind the edge index are padding that was never set, so they hold something else than in retail.
                // They stay in this array: the sort (sub_1410f8b60) compares only the volume, the loops below read the triangle and the
                // index, and the array is freed at the end.
                // retail stores the whole 16-byte edge record at once
                _mm_storeu_si128((__m128i*)&entry.edge, _mm_loadu_si128((const __m128i*)&start));
                t->vertices[k]->mark = 1.0f;
            }
        }
        ClearMarks(self);
        // retail passes the low byte of the target's stack slot as the empty comparator
        if (edges.size > 1)
            hkAlgorithm_quickSortRecursive_f8b60(edges.data, 0, edges.size - 1, target);

        // take the cheapest vertices until one of them neighbours an already taken one
        const int budget = self->numVertices - target;
        int removable = 0;
        for (int i = 0; i < budget; ++i) {
            bool touchesTaken = false;
            edges.data[i].edge.tri->vertices[edges.data[i].edge.index]->mark += kFloat_1_copy10;
            const Edge start = edges.data[i].edge;
            auto markNeighbour = [&](const Edge& e) {
                Vertex* v = e.tri->vertices[NextIndex(e.index)];
                const float mark = v->mark + kFloat_1_copy10;
                v->mark = mark;
                if (mark > kFloat_1_copy10)
                    touchesTaken = true;
            };
            ForEachEdgeAroundVertex(start, markNeighbour);
            if (touchesTaken)
                break;
            ++removable;
        }
        for (int i = 0; i < removable; ++i)
            RemoveVertex(self, edges.data[i].edge.tri->vertices[edges.data[i].edge.index]);

        PointArray points = {nullptr, 0, kDontDeallocate};
        AppendVertexPositions(self, &points);
        if (hkgpConvexHullImpl_build(self, points.data, points.size, 0, nullptr) == -1) {
            hkgpConvexHullImpl_build(self, backup.data, backup.size, 0, nullptr);
            result = false;
            ClearAndDeallocate(&points);
            ClearAndDeallocate(&backup);
            break;
        }
        ClearAndDeallocate(&points);
        ClearAndDeallocate(&backup);
    }

    if (ensureContainment) {
        unsigned char contained;
        result = *hkgpConvexHullImpl_ensureContainment(self, &contained, &originalPoints) != 0;
    }
    if (buildIndices)
        hkgpConvexHullImpl_buildIndices(self);
    if (buildMass)
        hkgpConvexHullImpl_buildMassProperties(self);
    ClearAndDeallocate(&edges);
    ClearAndDeallocate(&originalPoints);
    return result;
}
