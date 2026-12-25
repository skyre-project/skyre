// name: hkgpConvexHullImpl::generateVertexAdjacencyGraph  // src: FO4_PDB (order: between 1410fd5b0 and 1410ff6a0; bytes alike, no other candidate close, callees or strings agree; FO4 size 1144, here 1145)
// Lists for each vertex of a hull the vertices it has an edge to.
#include "havok_array_copy.h"
#include "havok_convex_hull.h"

using namespace havok;

namespace {
struct Triangle {  // hkgpConvexHullImpl's  src: SHAPE
    Triangle* next;                     // 00
    Triangle* previous;                 // 08
    const HullVertex* vertices[3];      // 10
};
struct Hull {  // src: SHAPE
    unsigned char _pad_0[0x30];
    int vertexCount;  // 30
    unsigned char _pad_34[0xC];
    Triangle* firstTriangle;            // 40
    int triangleCount;                  // 48
};
using IntArray = clib::hkArrayOf<int>;

__forceinline void Reserve(IntArray& array, int size) {
    const int capacity = array.capacityAndFlags & kArrayCapacityMask;
    if (capacity < size)
        hkArrayUtil_reserve(ContainerHeap(), &array, size < 2 * capacity ? 2 * capacity : size, sizeof(int));
}
__forceinline void Push(IntArray& array, int value) {
    ReserveOneMore<sizeof(int)>(array);
    array.items[array.size++] = value;
}
}

// `neighbours` gets the count and the neighbours of the first vertex, then of the next one; `offsets` where each begins.
extern "C" void sub_1410fef90(const Hull* self, IntArray* neighbours, IntArray* offsets) {
    RequireIndices((const HullData*)self);
    clib::hkArrayOf<IntArray> lists;
    InitArray(lists);
    if (self->vertexCount > 0)
        hkArrayUtil_reserve(ContainerHeap(), &lists, self->vertexCount, sizeof(IntArray));
    for (int i = 0; i < self->vertexCount; ++i) InitArray(lists.items[i]);
    lists.size = self->vertexCount;
    for (const Triangle* triangle = self->firstTriangle; triangle; triangle = triangle->next)
        for (int edge = 0; edge < 3; ++edge) {
            const int nextCorner = (9 >> (2 * edge)) & 3;  // 1, 2, 0
            Push(lists.items[triangle->vertices[edge]->index], triangle->vertices[nextCorner]->index);
        }

    neighbours->size = 0;
    Reserve(*neighbours, 3 * self->triangleCount + self->vertexCount);
    Reserve(*offsets, self->vertexCount);
    offsets->size = self->vertexCount;
    int offset = 0;
    for (int i = 0; i < lists.size; ++i) {
        Push(*neighbours, lists.items[i].size);
        for (int k = 0; k < lists.items[i].size; ++k) Push(*neighbours, lists.items[i].items[k]);
        offsets->items[i] = offset;
        offset += 1 + lists.items[i].size;
    }
    for (int i = lists.size - 1; i >= 0; --i) FreeArray<sizeof(int)>(lists.items[i]);
    FreeArray<sizeof(IntArray)>(lists);
}
