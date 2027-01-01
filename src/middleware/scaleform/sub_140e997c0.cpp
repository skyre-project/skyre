// name: GEdgeAA::ProcessEdges  // src: GUESS (confidence: medium) (what GEdgeAA does after the triangles are known; the library header declares it)
// Makes the smooth edges of a shape. Around every vertex that lies on an edge it makes new vertices beside the old one, one for each style
// that meets there, and fills the gaps between the triangles with narrow ones. Their vertices have the styles of both sides.
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
#include <math.h>
#include "gfx_edge_aa.h"

// FindNeighbour: the triangle on the other side of an edge, or -1
extern "C" unsigned GEdgeAA_findAdjacentTriangle(gfx::EdgeAA* self, unsigned edge);  // 140e9bbb0
// Collects the edges around a corner in fanEdges. Returns true if the triangles go all around it.
extern "C" bool GEdgeAA_buildEdgesFan(gfx::EdgeAA* self, unsigned corner);  // 140e9b180
// Where the new vertex of the edges from firstEdge to lastEdge goes
extern "C" void sub_140e9b460(gfx::EdgeAA* self, float width, float maxLength, unsigned firstEdge, unsigned lastEdge, float* x, float* y);
// Keeps a new vertex inside of a triangle
extern "C" void sub_140e9b960(gfx::EdgeAA* self, const gfx::AAVertex* from, const gfx::AAMeshTriangle* triangle, unsigned corner,
                              gfx::AAVertex* vertex);
// The first vertex, or a copy of it with the style of the two others
extern "C" unsigned GEdgeAA_addVertex(gfx::EdgeAA* self, unsigned vertex, unsigned next, unsigned afterNext);  // 140e9aea0
extern "C" void GArrayPagedBase_allocatePage_9ae00(gfx::PagedArray<gfx::AAVertex, 8>* array, size_t page);  // 140e9ae00: AllocatePage
extern "C" void GArrayPagedBase_allocatePage_9ad60(gfx::PagedArray<gfx::AATriangle, 8>* array, size_t page);  // 140e9ad60: AllocatePage
extern "C" void GArrayPagedBase_allocatePage_9ab80(gfx::PagedArray<unsigned, 6>* array, size_t page);  // 140e9ab80: AllocatePage

namespace {
struct EdgeLess {
    const gfx::EdgeAA* self;                        // 00
    const gfx::PagedArray<gfx::AAEdge, 10>* edges;  // 08
};
enum StatId : int { kIndexMemory = 0x88,
                    kMapMemory = 2 };
constexpr unsigned kStyleOfNoTriangle = 0xFFFFFF;

// One of the three corners or edges of a triangle in one number.
struct Corner {
    unsigned code;

    __forceinline unsigned Triangle() const { return code >> 2; }
    __forceinline unsigned Index() const { return code & 3; }
    __forceinline unsigned NextIndex() const { return (Index() + 1) % 3; }
};
}  // namespace

extern "C" void G_QuickSortSliced_98d50(gfx::ArrayData* indices, long long first, long long last, const EdgeLess* less);  // 140e98d50: sorts

// The old numbers are not kept.
static __forceinline void SetSize(gfx::ArrayData* numbers, size_t size, StatId statId) {
    if (size > numbers->capacity) {
        gfx::Free(numbers->items);
        numbers->capacity = size;
        numbers->items = size ? gfx::Allocate(numbers, size * sizeof(unsigned), statId) : nullptr;
    }
    numbers->size = size;
}

static __forceinline void AddVertex(gfx::EdgeAA* self, float x, float y, unsigned id) {
    const gfx::AAVertex vertex = {x, y, id};
    self->vertices.Append(vertex, GArrayPagedBase_allocatePage_9ae00);
}
static __forceinline void AddTriangle(gfx::EdgeAA* self, unsigned vertex1, unsigned vertex2, unsigned vertex3) {
    const gfx::AATriangle triangle = {{vertex1, vertex2, vertex3}};
    self->triangles.Append(triangle, GArrayPagedBase_allocatePage_9ad60);
}

static __forceinline unsigned StyleAtFanEdge(const gfx::EdgeAA* self, size_t index) {
    return self->meshTriangles[(size_t)(long long)(self->fanEdges[index] >> 2)].style;
}

static __forceinline void FindNeighbours(gfx::EdgeAA* self) {
    SetSize(&self->edgeIndices, self->edges.size, kIndexMemory);
    for (size_t i = 0; i < self->edges.size; ++i)
        ((unsigned*)self->edgeIndices.items)[i] = i;
    const EdgeLess less = {self, &self->edges};
    G_QuickSortSliced_98d50(&self->edgeIndices, 0, self->edgeIndices.size, &less);

    for (size_t i = 0; i < self->meshTriangles.size; ++i) {
        gfx::AAMeshTriangle& triangle = self->meshTriangles[i];
        for (unsigned edge = 0; edge < 3; ++edge)
            triangle.neighbours[edge] = GEdgeAA_findAdjacentTriangle(self, triangle.firstEdge + edge);
    }
}

// A corner at the border of the shape also gets a vertex outside of it, which its first and its last edge share.
static __forceinline void AddOuterVertex(gfx::EdgeAA* self, float width, float maxLength, unsigned id) {
    float x, y;
    sub_140e9b460(self, -width, maxLength, 0, (unsigned)self->fanEdges.size - 1, &x, &y);
    const unsigned vertex = (unsigned)self->vertices.size;
    AddVertex(self, x, y, id);
    self->starVertices.Append(vertex, GArrayPagedBase_allocatePage_9ab80);
    const Corner first = {(unsigned)self->fanEdges[0]};
    self->meshTriangles[first.Triangle()].outerVertices[first.NextIndex()] = vertex;
    const Corner last = {(unsigned)self->fanEdges[self->fanEdges.size - 1]};
    self->meshTriangles[last.Triangle()].outerVertices[last.Index()] = vertex;
}

// Every run of triangles with the same style gets its own vertex in place of the old one.
static __forceinline void AddInnerVertices(gfx::EdgeAA* self, const unsigned* oldVertex, float width, float maxLength, unsigned id) {
    unsigned end;
    for (unsigned begin = 0; begin < self->fanEdges.size; begin = end) {
        end = begin + 1;
        if (end < self->fanEdges.size) {
            const unsigned style = StyleAtFanEdge(self, begin);
            while (end < self->fanEdges.size && StyleAtFanEdge(self, end) == style)
                ++end;
        }
        float x, y;
        sub_140e9b460(self, width, maxLength, begin, end - 1, &x, &y);
        const unsigned vertex = (unsigned)self->vertices.size;
        AddVertex(self, x, y, id);
        self->starVertices.Append(vertex, GArrayPagedBase_allocatePage_9ab80);
        gfx::AAVertex* added = &self->vertices[self->vertices.size - 1];
        for (unsigned i = begin; i < end; i += 2) {  // each triangle has two edges in the fan
            const Corner edge = {(unsigned)self->fanEdges[i]};
            const unsigned corner = edge.NextIndex();
            gfx::AAMeshTriangle* triangle = &self->meshTriangles[edge.Triangle()];
            sub_140e9b960(self, &self->vertices[*oldVertex], triangle, corner, added);
            triangle->newVertices[corner] = vertex;
            triangle->edgeStatus[corner] |= gfx::kEdgeHasNewVertex;
        }
    }
}

// Fills the polygon between the new vertices around a corner: again and again the vertex that is farthest away from it is cut off.
static __forceinline void FillStar(gfx::EdgeAA* self, const gfx::AAVertex* center) {
    gfx::PagedArray<unsigned, 6>& star = self->starVertices;
    while (star.size > 2) {
        const unsigned count = (unsigned)star.size;
        float maxDistance = 0;
        unsigned farthest = 0;
        for (unsigned i = 0; i < count; ++i) {
            const gfx::AAVertex& vertex = self->vertices[star[i]];
            const float y = center->y - vertex.y;
            const float x = center->x - vertex.x;
            const float distance = (float)sqrt(y * y + x * x);
            if (distance > maxDistance) {
                maxDistance = distance;
                farthest = i;
            }
        }
        const unsigned next = (farthest + 1) % count;
        const unsigned previous = (farthest - 1 + count) % count;
        AddTriangle(self, star[previous], star[farthest], star[next]);
        if (star.size != 0) {
            for (size_t i = (size_t)farthest + 1; i < star.size; ++i)
                star[i - 1] = star[i];
            --star.size;
        }
    }
}

static __forceinline void ProcessCorner(gfx::EdgeAA* self, const unsigned* oldVertex, unsigned corner, float width, float maxLength, unsigned method,
                                        unsigned id) {
    const bool isInside = GEdgeAA_buildEdgesFan(self, corner);
    const size_t numEdges = self->fanEdges.size;
    if (numEdges == 0 || (isInside && StyleAtFanEdge(self, 0) == StyleAtFanEdge(self, numEdges - 1)))
        return;
    self->starVertices.size = 0;
    const gfx::AAVertex* center = &self->vertices[*oldVertex];
    if (!isInside)
        AddOuterVertex(self, width, maxLength, id);
    if (method == gfx::kAllEdges) {
        AddInnerVertices(self, oldVertex, width, maxLength, id);
        FillStar(self, center);
    }
    self->vertices[*oldVertex].id |= gfx::kAAVertexProcessed;
}

// Two triangles between an edge and the same edge of the neighbour, or of the border. The edge's two triangles are done together.
static __forceinline void FillGapAtEdge(gfx::EdgeAA* self, gfx::AAMeshTriangle* triangle, unsigned edge) {
    const unsigned nextEdge = (edge + 1) % 3;
    if (triangle->neighbours[edge] < 0) {
        const int nextOuter = triangle->outerVertices[nextEdge];
        const int outer = triangle->outerVertices[edge];
        if (nextOuter < 0 || outer < 0)
            return;
        const unsigned start = (unsigned)triangle->newVertices[edge];
        const unsigned end = (unsigned)triangle->newVertices[nextEdge];
        AddTriangle(self, start, end, outer);
        AddTriangle(self, outer, end, nextOuter);
        return;
    }
    const Corner other = {(unsigned)triangle->neighbours[edge]};
    gfx::AAMeshTriangle* neighbour = &self->meshTriangles[other.Triangle()];
    if (neighbour->style == triangle->style)
        return;
    const unsigned start = (unsigned)triangle->newVertices[edge];
    const unsigned end = (unsigned)triangle->newVertices[nextEdge];
    const unsigned otherStart = (unsigned)neighbour->newVertices[other.Index()];
    const unsigned otherEnd = (unsigned)neighbour->newVertices[other.NextIndex()];
    AddTriangle(self, start, end, otherEnd);
    AddTriangle(self, otherEnd, end, otherStart);
    neighbour->edgeStatus[other.Index()] |= gfx::kEdgeProcessed;
}

static __forceinline void AddMeshTriangle(gfx::EdgeAA* self, gfx::AAMeshTriangle* triangle) {
    const int* vertices = triangle->newVertices;
    if (vertices[0] != vertices[1] && vertices[1] != vertices[2] && vertices[2] != vertices[0])
        AddTriangle(self, vertices[0], vertices[1], vertices[2]);
    for (unsigned edge = 0; edge < 3; ++edge) {
        self->vertices[(unsigned)vertices[edge]].id = triangle->style | gfx::kAAVertexUsed;
        if (triangle->edgeStatus[edge] & gfx::kEdgeProcessed)
            continue;
        FillGapAtEdge(self, triangle, edge);
        triangle->edgeStatus[edge] |= gfx::kEdgeProcessed;
    }
}

// Takes the vertices out that no triangle uses.
static __forceinline void RemoveUnusedVertices(gfx::EdgeAA* self) {
    SetSize(&self->vertexMap, self->vertices.size, kMapMemory);
    unsigned numUsed = 0;
    for (unsigned i = 0; i < (unsigned)self->vertices.size; ++i) {
        ((unsigned*)self->vertexMap.items)[i] = numUsed;
        const gfx::AAVertex& vertex = self->vertices[i];
        if (vertex.id & gfx::kAAVertexUsed)
            self->vertices[numUsed++] = vertex;
    }
    self->numUsedVertices = numUsed;
    if (numUsed < self->vertices.size)
        self->vertices.size = numUsed;
}

static __forceinline void RenumberTriangles(gfx::EdgeAA* self) {
    for (unsigned i = 0; i < (unsigned)self->triangles.size; ++i) {
        const gfx::AATriangle old = self->triangles[i];
        const auto* map = (const unsigned*)self->vertexMap.items;
        const unsigned vertex3 = map[old.vertices[2]];
        const unsigned vertex1 = map[old.vertices[0]];
        const unsigned vertex2 = map[old.vertices[1]];
        gfx::AATriangle triangle;
        triangle.vertices[0] = GEdgeAA_addVertex(self, vertex1, vertex2, vertex3);
        triangle.vertices[1] = GEdgeAA_addVertex(self, vertex2, vertex3, vertex1);
        triangle.vertices[2] = GEdgeAA_addVertex(self, vertex3, vertex1, vertex2);
        self->triangles[i] = triangle;
    }
}

// A width of 0 or more means that the edges stay as they are; a negative one is how far the edges move inwards.
extern "C" void sub_140e997c0(gfx::EdgeAA* self, float width, unsigned method) {
    constexpr float kLongestCorner = 10;  // in widths
    self->triangles.size = 0;
    FindNeighbours(self);
    if (width >= 0)
        return;

    unsigned newVertexId = gfx::kAAVertexNew | gfx::kAAVertexUsed | kStyleOfNoTriangle;
    if (method == gfx::kOuterEdges) {
        width += width;
        newVertexId = gfx::kAAVertexNew | gfx::kAAVertexUsed | self->outsideStyle;
    }
    const float maxLength = fabsf(width) * kLongestCorner;
    for (unsigned i = 0; i < self->meshTriangles.size; ++i) {
        const gfx::AAMeshTriangle& triangle = self->meshTriangles[i];
        for (unsigned corner = 0; corner < 3; ++corner) {
            const unsigned* vertex = &triangle.vertices[corner];
            if ((triangle.edgeStatus[corner] & gfx::kEdgeHasNewVertex) || (self->vertices[*vertex].id & gfx::kAAVertexProcessed))
                continue;
            ProcessCorner(self, vertex, 4 * i + corner, width, maxLength, method, newVertexId);
        }
    }
    for (unsigned i = 0; i < self->meshTriangles.size; ++i)
        AddMeshTriangle(self, &self->meshTriangles[i]);
    if (method == gfx::kAllEdges) {
        RemoveUnusedVertices(self);
        RenumberTriangles(self);
    }
}
