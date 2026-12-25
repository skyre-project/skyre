// name: hkgpMesh::appendFromGeometry  // src: LE_MAP (?appendFromGeometry@hkgpMesh@@QAEXABUhkGeometry@@ABVhkMatrix4@@H_N2@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Adds a geometry to the mesh. Vertices at the same place become one, and triangles that share an edge become neighbours.
#include "havok_array_size.h"
#include "havok_gp_mesh_links.h"

using namespace havok;

namespace {
struct Geometry {  // hkGeometry
    clib::hkArrayOf<__m128> vertices;  // 00
    struct Face {
        int a, b, c, material;
    };
    clib::hkArrayOf<Face> triangles;  // 10
};
struct Triangle {  // hkgpMesh::Triangle: GpTriangle and the rest
    Triangle* next;                     // 00
    Triangle* previous;                 // 08
    GpVertex* vertices[3];              // 10
    uintptr_t links[3];                 // 28
    __m128 plane;                       // 40
    int object;                         // 50  which geometry it came with  src: GUESS (low)
    int region;                         // 54
    int material;                       // 58
    int unk5C;                          // 5C
    long long unk60;                    // 60
    int unk68;                          // 68
    int unk6C;                          // 6C
    PoolBlock<Triangle>* block;         // 70
    unsigned char unk78[8];             // 78
};
static_assert(sizeof(Triangle) == 0x80 && offsetof(Triangle, object) == offsetof(GpTriangle, material) && offsetof(Triangle, material) == 0x58 && offsetof(Triangle, block) == 0x70, "Triangle layout");
static_assert(offsetof(PoolBlock<Triangle>, freeItem) == 0x1000 && sizeof(PoolBlock<Triangle>) == 0x1020, "PoolBlock layout");

struct VertexEntry {
    const clib::hkVector4f* position;
    GpVertex* vertex;
};
struct EdgeEntry {  // an edge and how many triangles have it
    GpVertex* start;                    // 00
    GpVertex* end;                      // 08
    GpEdge open;                        // 10  the side that waits for its neighbour
    int triangleCount;                  // 20
    int pad24;                          // 24
};
static_assert(sizeof(EdgeEntry) == 0x28, "EdgeEntry layout");

constexpr int kBucketCount = 0x2011;
constexpr float kLengthTolerance = 0.0001f;

// A hash table with lists.
template <class Entry>
struct Table {
    clib::hkArrayOf<clib::hkArrayOf<Entry>> buckets;
    int entryCount;

    __forceinline Table() {
        InitArray(buckets);
        entryCount = 0;
        hkArrayUtil_reserve(ContainerHeap(), &buckets, kBucketCount, (int)sizeof(buckets.items[0]));
        for (int i = 0; i < kBucketCount; ++i) InitArray(buckets.items[i]);
        buckets.size = kBucketCount;
    }
    __forceinline ~Table() {
        for (int i = buckets.size - 1; i >= 0; --i) FreeArray<sizeof(Entry)>(buckets.items[i]);
        FreeArray<sizeof(buckets.items[0])>(buckets);
    }
    __forceinline clib::hkArrayOf<Entry>& BucketOf(unsigned hash) { return buckets.items[hash % (unsigned)buckets.size]; }
    __forceinline Entry& Add(unsigned hash, const Entry& entry) {
        ++entryCount;
        clib::hkArrayOf<Entry>& bucket = BucketOf(hash);
        ReserveOneMore<sizeof(Entry)>(bucket);
        bucket.items[bucket.size] = entry;
        return bucket.items[bucket.size++];
    }
};
}

extern "C" PoolBlock<GpVertex>* hkGeometryProcessing_PoolAllocator_allocateNewPool_52520(PoolBlock<GpVertex>** blocks);  // 141152520: makes a block
extern "C" PoolBlock<Triangle>* hkGeometryProcessing_PoolAllocator_allocateNewPool_52400(void** blocks);  // 141152400: makes a block
// The plane of a triangle; false if it is too small for that.
extern "C" bool hkgpMesh_setPlane_401f0(GpMesh* self, const __m128* a, const __m128* b, const __m128* c, __m128* plane, bool checkSize);  // 1411401f0
extern "C" bool hkgpMesh_setPlane_40440(GpMesh* self, const GpTriangle* triangle, clib::hkVector4f* plane, bool checkSize);  // 141140440
extern "C" const bool* hkVector4_isNormalized3(const clib::hkVector4f* vector, bool* result, float tolerance);  // 140aa7540: hkVector4::isNormalized3
// These two only note that the mesh has something wrong: an edge with more than two triangles, or two that don't go the same way round.
extern "C" void sub_141149930(GpMesh* self, const clib::hkVector4f* start, const clib::hkVector4f* end);
extern "C" void sub_141149940(GpMesh* self, const clib::hkVector4f* start, const clib::hkVector4f* end);
extern "C" void hkgpMesh_removeOrphanVertices(GpMesh* self);  // 141145c00: renumberVertices
extern "C" void hkgpMesh_invalidateConvexHull(GpMesh* self);  // 141143b40: invalidateConvexHull

namespace {
__forceinline unsigned HashOf(__m128 position) {
    alignas(16) int bits[4];
    _mm_store_ps((float*)bits, position);
    return bits[2] * 0x728EEBF3 ^ bits[1] * 0x4037BAD5 ^ bits[0] * 0x402E2F4B;
}
__forceinline unsigned HashOf(const GpVertex* a, const GpVertex* b) {
    const int x = (int)(intptr_t)a, y = (int)(intptr_t)b;
    const int low = x <= y ? x : y, high = x <= y ? y : x;
    return (low * 0x2B743E5 ^ high * 0x5B23451) % 0x54E9D7;
}

__forceinline GpVertex* NewVertex(GpMesh* self) {
    PoolBlock<GpVertex>* block = self->vertexBlocks;
    if (!block || !block->freeItem)
        block = hkGeometryProcessing_PoolAllocator_allocateNewPool_52520(&self->vertexBlocks);
    GpVertex* const vertex = block->freeItem;
    block->freeItem = vertex->next;
    vertex->unk50 = -1;
    vertex->block = block;
    ++block->numUsed;
    vertex->previous = nullptr;
    vertex->next = self->firstVertex;
    if (self->firstVertex)
        self->firstVertex->previous = vertex;
    ++self->numVertices;
    self->firstVertex = vertex;
    return vertex;
}
__forceinline Triangle* NewTriangle(GpMesh* self) {
    PoolBlock<Triangle>* block = (PoolBlock<Triangle>*)self->triangleBlocks;
    if (!block || !block->freeItem)
        block = hkGeometryProcessing_PoolAllocator_allocateNewPool_52400(&self->triangleBlocks);
    Triangle* const triangle = block->freeItem;
    block->freeItem = triangle->next;
    for (int i = 0; i < 3; ++i) {
        triangle->vertices[i] = nullptr;
        triangle->links[i] = 0;
    }
    triangle->plane = _mm_setzero_ps();
    triangle->object = 0;
    triangle->region = 0;
    triangle->material = 0;
    triangle->unk60 = 0;
    triangle->unk68 = 0;
    triangle->block = block;
    ++block->numUsed;
    triangle->previous = nullptr;
    Triangle*& first = (Triangle*&)self->firstTriangle;
    triangle->next = first;
    if (first)
        first->previous = triangle;
    ++self->numTriangles;
    first = triangle;
    return triangle;
}
// Takes a triangle out of the list, and its block away if it was the last one there.
__forceinline void DeleteTriangle(GpMesh* self, Triangle* triangle) {
    Triangle* const next = triangle->next;
    Triangle* const previous = triangle->previous;
    if (next)
        next->previous = previous;
    if (previous)
        previous->next = next;
    else
        (Triangle*&)self->firstTriangle = next;
    --self->numTriangles;
    PoolBlock<Triangle>* const block = triangle->block;
    if (--block->numUsed)
        return;
    if (block->previous)
        block->previous->next = block->next;
    else
        self->triangleBlocks = block->next;
    if (block->next)
        block->next->previous = block->previous;
    ContainerHeap()->blockFree(block, sizeof(*block));
}

// The mesh's vertex for each vertex of the geometry.
__forceinline void AddVertices(GpMesh* self, const Geometry* geometry, const __m128* transform, clib::hkArrayOf<GpVertex*>& vertices) {
    using namespace hksimd;
    Table<VertexEntry> table;
    const long long count = geometry->vertices.size;
    for (long long i = 0; i < count; ++i) {
        const __m128 source = geometry->vertices.items[i];
        const __m128 xy = _mm_add_ps(_mm_add_ps(_mm_mul_ps(Splat<0>(source), transform[0]), transform[3]), _mm_mul_ps(Splat<1>(source), transform[1]));
        const __m128 position = _mm_add_ps(xy, _mm_mul_ps(Splat<2>(source), transform[2]));
        const unsigned hash = HashOf(position);
        const clib::hkArrayOf<VertexEntry>& bucket = table.BucketOf(hash);
        GpVertex* vertex = nullptr;
        for (int k = 0; k < bucket.size; ++k) {
            if ((_mm_movemask_ps(_mm_cmpeq_ps(Vec(*bucket.items[k].position), position)) & 7) == 7) {
                vertex = bucket.items[k].vertex;
                break;
            }
        }
        if (!vertex) {
            vertex = NewVertex(self);
            Vec(vertex->position) = position;
            Vec(vertex->unk10) = geometry->vertices.items[i];
            Vec(vertex->unk40) = _mm_setzero_ps();
            vertices.items[i] = vertex;
            table.Add(hash, {&vertex->position, vertex});
        } else {
            vertices.items[i] = vertex;
        }
    }
}

// Finds or notes the edge of a side, and makes the two triangles that have it neighbours.
__forceinline void ConnectSide(GpMesh* self, Table<EdgeEntry>& table, Triangle* triangle, int side) {
    GpVertex* const start = triangle->vertices[side];
    GpVertex* const end = triangle->vertices[NextCorner(side)];
    const unsigned hash = HashOf(start, end);
    const clib::hkArrayOf<EdgeEntry>& bucket = table.BucketOf(hash);
    EdgeEntry* entry = nullptr;
    for (int i = 0; i < bucket.size; ++i) {
        EdgeEntry& other = bucket.items[i];
        if ((other.start == start && other.end == end) || (other.end == start && other.start == end)) {
            entry = &other;
            break;
        }
    }
    if (!entry)
        entry = &table.Add(hash, {start, end, {nullptr, 0, 0}, 0, 0});
    switch (++entry->triangleCount) {
    case 1:
        entry->open.triangle = (GpTriangle*)triangle;
        entry->open.index = side;
        break;
    case 2:
        if (start == entry->end && end == entry->start) {
            Bind((GpTriangle*)triangle, side, LinkTo(entry->open.triangle, entry->open.index));
            entry->open = NoEdge();
        } else {
            sub_141149940(self, &start->position, &end->position);
        }
        break;
    default:
        sub_141149930(self, &start->position, &end->position);
        break;
    }
}

// Takes out the triangles that have no real plane.
__forceinline void RemoveDegenerate(GpMesh* self) {
    clib::hkArrayOf<Triangle*> removed;
    InitArray(removed);
    for (GpTriangle* triangle = self->firstTriangle; triangle; triangle = triangle->next) {
        clib::hkVector4f plane;
        bool isNormalized;
        if (hkgpMesh_setPlane_40440(self, triangle, &plane, true) && *hkVector4_isNormalized3(&plane, &isNormalized, kLengthTolerance))
            continue;
        ReserveOneMore<sizeof(Triangle*)>(removed);
        removed.items[removed.size] = (Triangle*)triangle;
        ++removed.size;
    }
    for (int i = 0; i < removed.size; ++i) {
        for (int side = 0; side < 3; ++side) {
            const uintptr_t link = removed.items[i]->links[side];
            if (GpTriangle* const neighbour = TriangleOfLink(link))
                neighbour->links[IndexOfLink(link)] = 0;
            removed.items[i]->links[side] = 0;
        }
    }
    for (int i = 0; i < removed.size; ++i) DeleteTriangle(self, removed.items[i]);
    FreeArray<sizeof(Triangle*)>(removed);
    hkgpMesh_removeOrphanVertices(self);
}
}

extern "C" void sub_141144320(GpMesh* self, const Geometry* geometry, const __m128* transform, int object, bool isFlipped, bool removesDegenerate) {
    const int vertexCount = geometry->vertices.size;
    clib::hkArrayOf<GpVertex*> vertices;
    InitArray(vertices);
    if (vertexCount > 0)
        hkArrayUtil_reserve(ContainerHeap(), &vertices, vertexCount, sizeof(GpVertex*));
    for (int i = 0; i < vertexCount; ++i) vertices.items[i] = nullptr;
    vertices.size = vertexCount;
    {
        Table<EdgeEntry> edges;
        AddVertices(self, geometry, transform, vertices);
        for (int i = 0; i < geometry->triangles.size; ++i) {
            const Geometry::Face& source = geometry->triangles.items[i];
            GpVertex* const a = vertices.items[source.a];
            GpVertex* const b = vertices.items[isFlipped ? source.c : source.b];
            GpVertex* const c = vertices.items[isFlipped ? source.b : source.c];
            if (a == b || b == c || c == a)
                continue;
            const __m128 positions[3] = {hksimd::Vec(a->position), hksimd::Vec(b->position), hksimd::Vec(c->position)};
            Triangle* const triangle = NewTriangle(self);
            triangle->object = object;
            triangle->material = geometry->triangles.items[i].material;
            triangle->vertices[0] = a;
            triangle->vertices[1] = b;
            triangle->vertices[2] = c;
            if (!hkgpMesh_setPlane_401f0(self, &positions[0], &positions[1], &positions[2], &triangle->plane, true))
                triangle->plane = _mm_setzero_ps();
            ConnectSide(self, edges, triangle, 2);
            ConnectSide(self, edges, triangle, 0);
            ConnectSide(self, edges, triangle, 1);
        }
        if (removesDegenerate)
            RemoveDegenerate(self);
        hkgpMesh_invalidateConvexHull(self);
    }
    FreeArray<sizeof(GpVertex*)>(vertices);
}
