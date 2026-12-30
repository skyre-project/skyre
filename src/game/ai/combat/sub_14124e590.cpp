// name: NavMesh::CreateTrianglesFromOpenEdges  // src: GUESS (confidence: medium) (closes open edge triples into triangles, adds them to the mesh via sub_1411df380, links edges to new)
// Fills the holes that are left in a navigation mesh when something is cut out of it: wherever three edges with a free side make a triangle, and nothing is in
// it, the triangle is added. Answers whether there was any.
// locals: src: GUESS (confidence: high) (named from their use)
#include <stddef.h>
#include "types/BSNavmesh.h"
#include "types/Struct_141250650.h"
#include "types/Struct_14124b080.h"
extern "C" bool sub_14124f6c0(Struct_14124b080* a1, unsigned short* idxA, unsigned short* idxB, unsigned short* idxC);
extern "C" char BSNavmeshObstacleCutter_IsPointInOverlappedArea(Struct_14124b080* a1, void* a2);  // 14124fa90
extern "C" long long sub_1411df380(char* self, void* a2);
extern "C" void BSNavmeshTriangle_SetEdgeCover(char* a1, unsigned short slot, unsigned short count, unsigned char flagA, unsigned char flagB);  // 1411fe0d0
extern "C" bool sub_141250650(Struct_141250650* a1);

namespace open_edge_triangles {

const unsigned short kNone = 0xFFFF;

struct Edge {  // Struct_141250650
    const unsigned short* vertex1;  // where the number of the vertex stands
    const unsigned short* vertex2;
    unsigned short triangles[2];  // on its two sides
    unsigned short sides[2];  // which edge of the triangle it is
    unsigned int kind;
    unsigned char _pad_1C[2];
    unsigned short unk1E;
    unsigned char unk20;
    unsigned char unk21;
    unsigned char _pad_22[0x26];
    unsigned short link;  // to another mesh; src: GUESS (medium)

    __forceinline void AddTriangle(unsigned short index, unsigned short side) {
        const int place = triangles[0] == kNone ? 0 : 1;
        if (triangles[place] != kNone)
            return;
        triangles[place] = index;
        sides[place] = side;
    }
};
static_assert(offsetof(Edge, kind) == 0x18 && offsetof(Edge, link) == 0x48, "retail layout");
enum { kUnk1 = 1,
       kUnk3 = 3,
       kOutside = 4 };  // Edge::kind; src: GUESS (low)

struct Edges {  // BSTArray<Edge*>
    unsigned long long unk00;
    Edge** data;
    unsigned int capacity;
    unsigned int unk14;
    unsigned int size;
};
static_assert(offsetof(Struct_14124b080, edges) - offsetof(Struct_14124b080, cutVertexCount) == offsetof(Edges, data), "retail layout");

struct Triangle {  // BSNavmeshTriangle
    unsigned short vertices[3];
    unsigned short links[3];
    unsigned int flags;
    __forceinline Triangle() : flags(0) {
        for (int i = 0; i < 3; ++i)
            vertices[i] = links[i] = kNone;
    }
    __forceinline void LinkIfOutside(int side, const Edge* edge) {
        if (edge->kind != kOutside)
            return;
        links[side] = edge->link;
        flags |= 1u << side;
    }
};

struct Corner {  // the vertex that two edges share, and their other ends
    const unsigned short* vertex;
    const unsigned short* end1;
    const unsigned short* end2;
};

__forceinline bool IsOpen(const Edge* edge) {
    if (edge->triangles[0] == kNone)
        return true;
    return edge->triangles[1] == kNone && edge->kind != kUnk1 && edge->kind != kUnk3 && edge->kind != kOutside;
}

__forceinline bool FindCorner(const Edge* edge1, const Edge* edge2, Corner& corner) {
    const bool isFirst = edge1->vertex1 == edge2->vertex1 || edge1->vertex1 == edge2->vertex2;
    corner.vertex = isFirst ? edge1->vertex1 : edge1->vertex2;
    corner.end1 = isFirst ? edge1->vertex2 : edge1->vertex1;
    if (corner.vertex == edge2->vertex1)
        corner.end2 = edge2->vertex2;
    else if (corner.vertex == edge2->vertex2)
        corner.end2 = edge2->vertex1;
    else
        return false;
    return true;
}

__forceinline const clib::NiPoint3* VerticesOf(Struct_14124b080* self) { return *(const clib::NiPoint3* const*)&self->navmesh->vertices.data; }

__forceinline clib::NiPoint3 CenterOf(const clib::NiPoint3* vertices, const Corner& corner) {
    const clib::NiPoint3 &a = vertices[*corner.end1], &b = vertices[*corner.vertex], &c = vertices[*corner.end2];
    const float kThird = 0.33333334f;
    const clib::NiPoint3 center = {(a.x + b.x + c.x) * kThird, (b.y + a.y + c.y) * kThird, (b.z + a.z + c.z) * kThird};
    return center;
}

__forceinline clib::NiPoint3 NormalOf(const clib::NiPoint3* vertices, const Corner& corner) {
    const clib::NiPoint3 &from = vertices[*corner.vertex], &to1 = vertices[*corner.end1], &to2 = vertices[*corner.end2];
    const clib::NiPoint3 a = {to1.x - from.x, to1.y - from.y, to1.z - from.z};
    const clib::NiPoint3 b = {to2.x - from.x, to2.y - from.y, to2.z - from.z};
    const clib::NiPoint3 normal = {b.z * a.y - b.y * a.z, b.x * a.z - b.z * a.x, b.y * a.x - b.x * a.y};
    return normal;
}

__forceinline Edge* FindClosingEdge(Struct_14124b080* self, const Edges& edges, unsigned int first, const Corner& corner) {
    for (unsigned int i = first; i < edges.size; ++i) {
        Edge* const edge = edges.data[i];
        if (!IsOpen(edge))
            continue;
        const bool closes = (edge->vertex1 == corner.end1 && edge->vertex2 == corner.end2) || (edge->vertex1 == corner.end2 && edge->vertex2 == corner.end1);
        if (!closes || !sub_14124f6c0(self, (unsigned short*)corner.vertex, (unsigned short*)corner.end1, (unsigned short*)corner.end2))
            continue;
        clib::NiPoint3 center = CenterOf(VerticesOf(self), corner);
        if (BSNavmeshObstacleCutter_IsPointInOverlappedArea(self, &center))
            return edge;
    }
    return nullptr;
}

}  // namespace open_edge_triangles

extern "C" bool sub_14124e590(Struct_14124b080* self) {
    using namespace open_edge_triangles;
    const Edges& edges = *(const Edges*)&self->cutVertexCount;
    bool isAnyAdded = false;
    for (unsigned i = 0; i < edges.size; ++i) {
        Edge* const edge1 = edges.data[i];
        if (!IsOpen(edge1)) continue;
        for (unsigned j = i + 1; j < edges.size; ++j) {
            Edge* const edge2 = edges.data[j];
            if (!IsOpen(edge2) || (edge1->triangles[0] != kNone && edge1->triangles[0] == edge2->triangles[0])) continue;
            Corner corner;
            if (!FindCorner(edge1, edge2, corner)) continue;
            Edge* const edge3 = FindClosingEdge(self, edges, j + 1, corner);
            if (!edge3) continue;
            const clib::NiPoint3 normal = NormalOf(VerticesOf(self), corner);
            const float kLeast = 0.1f;
            if (!(normal.x * normal.x + normal.y * normal.y + normal.z * normal.z >= kLeast)) continue;  // hardly a triangle

            // Seen from above the corners go around to the left.
            const bool isInOrder = normal.z >= 0.0f;
            Edge* const first = isInOrder ? edge1 : edge2;
            Edge* const last = isInOrder ? edge2 : edge1;
            Triangle triangle;
            triangle.vertices[0] = *corner.vertex;
            triangle.vertices[1] = isInOrder ? *corner.end1 : *corner.end2;
            triangle.vertices[2] = isInOrder ? *corner.end2 : *corner.end1;
            BSNavmeshTriangle_SetEdgeCover((char*)&triangle, 0, first->unk1E, first->unk20, first->unk21);
            BSNavmeshTriangle_SetEdgeCover((char*)&triangle, 1, edge3->unk1E, edge3->unk20, edge3->unk21);
            triangle.LinkIfOutside(0, first);
            triangle.LinkIfOutside(1, edge3);
            triangle.LinkIfOutside(2, last);
            const unsigned short index = (unsigned short)sub_1411df380((char*)self->navmesh, &triangle);
            first->AddTriangle(index, 0);
            edge3->AddTriangle(index, 1);
            last->AddTriangle(index, 2);
            isAnyAdded = true;
            if (!sub_141250650((Struct_141250650*)edge1)) break;
        }
    }
    return isAnyAdded;
}
