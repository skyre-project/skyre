// name: hkgpIndexedMesh::addTriangle  // src: GUESS (confidence: medium) (hkgpIndexedMesh's vertex map and edge table; sub_141111ab0 adds all triangles of a geometry with it)
// Adds a triangle by the numbers of its three vertices and makes it a neighbour of the triangles it shares edges with. Null if two numbers are
// the same.
#include <string.h>
#include "havok_indexed_mesh.h"
#include "havok_map.h"

using namespace havok::indexed;

extern "C" havok::PoolBlock<Vertex>* hkgpPooledList_allocPool_130d0(havok::PoolBlock<Vertex>** blocks);  // 1411130d0: makes a block
extern "C" Triangle* hkgpPooledList_allocCopy_12f80(void* triangles, const Triangle* source);  // 141112f80: a copy of a triangle, in the list

namespace {
__forceinline Vertex* AddVertex(Mesh* self, long long index) {
    havok::PoolBlock<Vertex>* block = self->vertexBlocks;
    if (!block || !block->freeItem)
        block = hkgpPooledList_allocPool_130d0(&self->vertexBlocks);
    Vertex* const vertex = block->freeItem;
    block->freeItem = vertex->next;
    vertex->block = block;
    ++block->numUsed;
    vertex->previous = nullptr;
    vertex->next = self->firstVertex;
    if (self->firstVertex)
        self->firstVertex->previous = vertex;
    ++self->vertexCount;
    self->firstVertex = vertex;
    vertex->id = self->vertexCount - 1;
    vertex->index = index;
    vertex->triangleCount = 0;
    havok::Insert(&self->vertexMap, (unsigned long long)index, vertex);
    return vertex;
}

// The place in the table for an edge, whichever way it runs.
__forceinline Edges& BucketOf(Mesh* self, const Edge& edge) {
    const unsigned long long a = (unsigned long long)StartOf(edge), b = (unsigned long long)EndOf(edge);
    const unsigned long long low = a < b ? a : b, high = a < b ? b : a;
    const unsigned hash = (unsigned)(low * 0x3442A5 ^ high * 0x1958E9);
    return self->openEdges.items[hash % (unsigned)self->openEdges.size];
}

// The edge in the list that runs from the end of another to its start, or -1.
__forceinline int FindOpposite(const Edges& edges, const Edge& edge) {
    for (int i = 0; i < edges.size; ++i)
        if (StartOf(edges.items[i]) == EndOf(edge) && EndOf(edges.items[i]) == StartOf(edge))
            return i;
    return -1;
}

__forceinline void BindToNone(Triangle* triangle, int index) {
    const Edge& none = NoEdge();
    triangle->links[index] = LinkTo(none.triangle, none.index);
    if (none.triangle)
        none.triangle->links[none.index] = LinkTo(triangle, index);
}
}

extern "C" Triangle* sub_141111b50(Mesh* self, const long long* indices, long long reference, int material, int flags) {
    if (indices[0] == indices[1] || indices[1] == indices[2] || indices[2] == indices[0])
        return nullptr;
    Vertex* vertices[3] = {};
    for (int i = 0; i < 3; ++i) {
        vertices[i] = havok::LookupPointer<Vertex>(&self->vertexMap, (unsigned long long)indices[i]);
        if (!vertices[i])
            vertices[i] = AddVertex(self, indices[i]);
        ++vertices[i]->triangleCount;
    }

    Triangle empty;
    memset(&empty, 0, sizeof(empty));
    Triangle* const triangle = hkgpPooledList_allocCopy_12f80(&self->triangleBlocks, &empty);
    for (int i = 0; i < 3; ++i) triangle->vertices[i] = vertices[i];
    triangle->reference = reference;
    triangle->material = material;
    triangle->flags = flags;
    triangle->region = -1;
    triangle->id = self->triangleCount - 1;

    self->nakedEdgeCount += 3;
    for (int i = 0; i < 3; ++i) {
        Edge edge;
        edge.triangle = triangle;
        edge.index = i;
        const Edges& opposite = BucketOf(self, edge);
        const int found = FindOpposite(opposite, edge);
        if (found != -1) {
            const Edge& other = opposite.items[found];
            other.triangle->links[other.index] = LinkTo(triangle, i);
            triangle->links[i] = LinkTo(other.triangle, other.index);
            --self->openEdgeCount;
            Edges& edges = BucketOf(self, edge);
            const int place = FindOpposite(edges, edge);
            if (place >= 0) {
                --edges.size;
                if (edges.size != place)
                    edges.items[place] = edges.items[edges.size];
            }
            self->nakedEdgeCount -= 2;
        } else {
            BindToNone(triangle, i);
            ++self->openEdgeCount;
            Edges& edges = BucketOf(self, edge);
            havok::ReserveOneMore<sizeof(Edge)>(edges);
            edges.items[edges.size] = edge;
            ++edges.size;
        }
    }
    return triangle;
}
