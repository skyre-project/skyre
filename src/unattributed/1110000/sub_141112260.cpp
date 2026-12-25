// name: hkGeometryUtils::weldVertices  // src: LE_MAP (?weldVertices@hkGeometryUtils@@SAXAAUhkGeometry@@MVhkBool@@AAV?$hkArray@HUhkContainerHeapAllocator@@@@2@Z, matched within its source file (tools: small pool), confidence: medium: score 10.9, gap 5.1)
// Makes strips out of the triangles of a mesh, always the longest one that is left, and lists the triangles that are in none. `order` gets the
// triangles as they come in the strips and then in the list.
#include "havok_array_copy.h"
#include "havok_indexed_mesh.h"

using namespace havok::indexed;
using IntArray = clib::hkArrayOf<int>;
using EdgeArray = clib::hkArrayOf<Edge>;

namespace {
struct StripConfig {  // hkgpIndexedMesh::StripConfig  src: SHAPE
    int minStripLength;                 // 00  in vertices
    int maxStripLength;                 // 04
    int maxSearches;                    // 08  how often a longer strip is looked for once there is one
};
struct Empty {};

template <class T>
__forceinline void Clear(clib::hkArrayOf<T>& array) {
    havok::FreeArray<sizeof(T)>(array);
    havok::InitArray(array);
}
__forceinline void Push(IntArray& array, int value) {
    havok::ReserveOneMore<sizeof(int)>(array);
    array.items[array.size] = value;
    ++array.size;
}
__forceinline int IndexOf(const Edge& edge, int corner) { return edge.triangle->vertices[corner]->index; }
}

// The strip that begins with an edge, as one edge for each triangle; its triangles count as used.
extern "C" void hkgpIndexedMesh_growStrip(Mesh* self, Edge* edge, EdgeArray* strip, const StripConfig* config);  // 141112100: growStrip
extern "C" void hkAlgorithm_quickSortRecursive_12d90(Triangle** triangles, int first, int last, Empty isLess);  // 141112d90: quickSortRecursive

extern "C" void sub_141112260(Mesh* self, clib::hkArrayOf<IntArray>* strips, IntArray* triangleList, IntArray* order, const StripConfig* config) {
    for (int i = strips->size - 1; i >= 0; --i) Clear(strips->items[i]);
    Clear(*strips);
    Clear(*triangleList);
    if (!self->triangleCount)
        return;

    clib::hkArrayOf<Triangle*> triangles;
    havok::InitArray(triangles);
    if (self->triangleCount > 0)
        hkArrayUtil_reserve(havok::ContainerHeap(), &triangles, self->triangleCount, sizeof(Triangle*));
    for (Triangle* triangle = self->firstTriangle; triangle; triangle = triangle->next) {
        triangle->flags &= ~kIsUsed;
        triangles.items[triangles.size++] = triangle;
    }
    if (triangles.size > 1)
        hkAlgorithm_quickSortRecursive_12d90(triangles.items, 0, triangles.size - 1, Empty());

    EdgeArray strip;
    havok::InitArray(strip);
    for (;;) {
        int longest = config->minStripLength;
        int searches = 0;
        Edge best = NoEdge();
        for (int i = 0; i < triangles.size; ++i) {
            Triangle* const triangle = triangles.items[i];
            if (triangle->flags & kIsUsed) {
                --triangles.size;
                for (int k = i; k < triangles.size; ++k) triangles.items[k] = triangles.items[k + 1];
                --i;
                continue;
            }
            for (int side = 0; side < 3; ++side) {
                Edge edge;
                edge.triangle = triangle;
                edge.index = side;
                const Edge first = edge;
                hkgpIndexedMesh_growStrip(self, &edge, &strip, config);
                const int length = strip.size + 2;
                for (int k = 0; k < strip.size; ++k) strip.items[k].triangle->flags &= ~kIsUsed;
                if (length >= longest) {
                    longest = length;
                    best = first;
                }
            }
            if (best.triangle && ++searches > config->maxSearches)
                break;
        }
        if (!best.triangle)
            break;

        havok::ReserveOneMore<sizeof(IntArray)>(*strips);
        havok::InitArray(strips->items[strips->size]);
        IntArray& indices = strips->items[strips->size++];
        hkgpIndexedMesh_growStrip(self, &best, &strip, config);
        Push(indices, IndexOf(strip.items[0], strip.items[0].index));
        for (int i = 0; i < strip.size; ++i) {
            const Edge& edge = strip.items[i];
            Push(indices, IndexOf(edge, i & 1 ? edge.index : havok::NextCorner(edge.index)));
            Push(*order, strip.items[i].triangle->reference);
        }
        const Edge& last = strip.items[strip.size - 1];
        Push(indices, IndexOf(last, havok::PreviousCorner(last.index)));
    }

    for (int i = 0; i < triangles.size; ++i) {
        for (int corner = 0; corner < 3; ++corner) Push(*triangleList, triangles.items[i]->vertices[corner]->index);
        Push(*order, triangles.items[i]->reference);
    }
    havok::FreeArray<sizeof(Edge)>(strip);
    havok::FreeArray<sizeof(Triangle*)>(triangles);
}
