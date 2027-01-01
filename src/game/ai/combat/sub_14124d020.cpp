// name: NavMeshInfo::BuildEdgeList  // src: GUESS (confidence: medium) (iterates triangle indices, classifies edges as open border or flagged, creates vertex and edge nodes)
// sub_14124d020: an obstacle cuts a hole into a navmesh: finds the edges around the triangles that it touches, and makes a record for each of them and
// for their ends, from which the hole is filled with new triangles.
// locals: src: GUESS (confidence: high) (named from their use)
#include "types/BSNavmesh.h"
#include "types/BSNavmeshObstacleUndoData.h"
#include "types/BSNavmeshObstacleCutter.h"

extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char* sub_14124fc10(BSNavmeshObstacleCutter* self, unsigned short a2, char a3, char a4, char a5);
extern "C" char* BSNavmeshObstacleCutter_CreateEdge(void* poolRef, void* a2, void* a3, int a4);  // 14124fd30
extern "C" bool BSNavmesh_GetMatchingEdge_dfdd0(char* self, unsigned short a, unsigned b, long long* o1, unsigned short* o2, unsigned* o3);  // 1411dfdd0
extern "C" bool sub_1411e6810(char* self, unsigned short key, void** outRef);

namespace {

enum EdgeKind {
    kInside = 0,  // between two of the triangles: not needed
    kToOutside = 2,
    kBorder = 3,  // nothing behind it, or a ledge
    kPortal = 4,  // leads into another navmesh
};
const unsigned short kNone = 0xFFFF;

struct Triangle {  // BSNavmeshTriangle
    unsigned short vertices[3];
    unsigned short triangles[3];  // the neighbours, or places in extraEdgeInfo
    unsigned flags;  // a bit for each edge with a place in extraEdgeInfo; from bit 16 on how one may walk along it, 6 bits an edge
    __forceinline bool HasExtraInfo(int edge) const { return (flags >> edge & 1) != 0; }
};
struct ExtraInfo {  // BSNavmeshEdgeExtraInfo
    unsigned type;  // 0: portal
    unsigned char _pad_4[8];
};

struct Vertex {
    unsigned short id;
    unsigned char unk02;
    bool isAtOutside;                   // 03
    bool isAtBorder;                    // 04
};
struct Edge {
    unsigned char _pad_0[0x10];
    unsigned short triangles[2];        // 10  on its two sides
    unsigned short triangleEdges[2];    // 14
    unsigned char _pad_18[6];
    unsigned short traversal;           // 1E  src: GUESS (medium)
    bool traversalFlags[2];             // 20  src: GUESS (medium)
    unsigned char _pad_22[6];
    void* unk28;                        // 28
    long long portalMesh;               // 30  src: GUESS (medium)
    unsigned short portalTriangle;      // 38
    unsigned char _pad_3A[6];
    unsigned portalEdge;  // 40
    unsigned _pad_44;
    unsigned short portalInfo;  // 48
};
static_assert(offsetof(Edge, traversalFlags) == 0x20 && offsetof(Edge, portalInfo) == 0x48, "edge layout");

template <class T>
struct List {  // a BSTArray
    T* items;
    unsigned capacity;
    unsigned _pad_0C;
    unsigned size;
    unsigned _pad_14;
};
struct Hole {
    unsigned char _pad_0[0x10];
    List<Vertex*> vertices;             // 10
    List<Edge*> edges;                  // 28
    BSNavmesh* navmesh;                 // 40
    void* unk48;
    BSNavmeshObstacleUndoData* undo;  // 50  its touchedTriangles: the triangles that the obstacle touches
};
static_assert(offsetof(Hole, edges) == 0x28 && offsetof(Hole, undo) == 0x50, "hole layout");

struct HeapFunctor {
    const char* vtable;
    void* array;
};
template <class T>
__forceinline void Append(List<T*>* list, T* item) {
    HeapFunctor allocator = {vtbl_1417e16e8, list};
    const unsigned index = BSTArrayBase_AddUninitialized(&list->size, &allocator, list->capacity, sizeof(T*));
    allocator.vtable = vtbl_1417e1408;
    if (index != 0xFFFFFFFF) list->items[index] = item;
}

__forceinline const unsigned short* TouchedTriangles(const Hole* hole) { return (const unsigned short*)hole->undo->touchedTriangles.data; }
__forceinline bool IsTouched(const Hole* hole, unsigned short triangle) {
    const unsigned count = hole->undo->touchedTriangles.size;
    for (unsigned i = 0; i < count; ++i)
        if (TouchedTriangles(hole)[i] == triangle) return true;
    return false;
}

__forceinline EdgeKind KindOf(const Hole* hole, const Triangle* triangle, int edge) {
    const unsigned short behind = triangle->triangles[edge];
    if (triangle->HasExtraInfo(edge)) {
        const auto& extra = hole->navmesh->extraEdgeInfo;
        const bool isPortal = behind < extra.size && ((const ExtraInfo*)extra.data)[behind].type == 0;
        return isPortal ? kPortal : kBorder;
    }
    if (behind == kNone) return kBorder;
    return IsTouched(hole, behind) ? kInside : kToOutside;
}

Vertex* FindOrAddVertex(Hole* hole, unsigned short id, bool isAtOutside, bool isAtBorder) {
    for (unsigned i = 0; i < hole->vertices.size; ++i) {
        Vertex* const vertex = hole->vertices.items[i];
        if (vertex->id != id) continue;
        vertex->isAtOutside = vertex->isAtOutside || isAtOutside;
        vertex->isAtBorder = vertex->isAtBorder || isAtBorder;
        return vertex;
    }
    Vertex* const vertex = (Vertex*)sub_14124fc10((BSNavmeshObstacleCutter*)hole, id, 0, isAtOutside, isAtBorder);
    Append(&hole->vertices, vertex);
    return vertex;
}

// Notes which edge of the triangle outside is the same one.
__forceinline void ConnectToOutside(const Hole* hole, unsigned short triangle, int side, Edge* edge) {
    long long otherMesh[11];
    unsigned short otherTriangle;
    unsigned otherEdge;
    if (!BSNavmesh_GetMatchingEdge_dfdd0((char*)hole->navmesh, triangle, side, otherMesh, &otherTriangle, &otherEdge)) return;
    for (int i = 0; i < 2; ++i) {
        if (edge->triangles[i] != kNone) continue;
        edge->triangles[i] = otherTriangle;
        edge->triangleEdges[i] = (unsigned short)otherEdge;
        return;
    }
}

void AddEdge(Hole* hole, unsigned short index, const Triangle* triangle, int side, EdgeKind kind) {
    const bool isAtOutside = kind == kToOutside;
    Vertex* const from = FindOrAddVertex(hole, triangle->vertices[side], isAtOutside, !isAtOutside);
    Vertex* const to = FindOrAddVertex(hole, triangle->vertices[(side + 1) % 3], isAtOutside, !isAtOutside);
    Edge* const edge = (Edge*)BSNavmeshObstacleCutter_CreateEdge(hole, from, to, kind);
    if (kind == kToOutside) {
        ConnectToOutside(hole, index, side, edge);
    } else if (kind == kBorder) {
        sub_1411e6810((char*)hole->navmesh, index, &edge->unk28);
    } else {
        edge->portalMesh = 0;
        edge->portalTriangle = index;
        edge->portalEdge = side;
        edge->portalInfo = triangle->triangles[side];
    }
    Append(&hole->edges, edge);
    if (side < 2) {
        const unsigned flags = triangle->flags >> (16 + 6 * side);
        edge->traversal = flags & 0xF;
        edge->traversalFlags[0] = (flags & 1 << 4) != 0;
        edge->traversalFlags[1] = (flags & 1 << 5) != 0;
    }
}

}  // namespace

extern "C" void sub_14124d020(BSNavmeshObstacleCutter* cutHole /* src: GUESS (medium) */) {
    Hole* const hole = (Hole*)cutHole;
    for (unsigned i = 0; i < hole->undo->touchedTriangles.size; ++i) {
        const unsigned short index = TouchedTriangles(hole)[i];
        const Triangle* const triangle = (const Triangle*)hole->navmesh->triangles.data + index;
        for (int side = 0; side < 3; ++side) {
            const EdgeKind kind = KindOf(hole, triangle, side);
            if (kind != kInside) AddEdge(hole, index, triangle, side, kind);
        }
    }
}
