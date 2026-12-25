// name: NavMesh::CollectConnectedTriangles  // src: GUESS (confidence: medium) (marks a triangle, notes its number and goes on to its neighbours)
// Collects every triangle that can be reached from one over the edges inside the mesh.
#include "types/_nested.h"

extern "C" unsigned BSTArray_u16_Push(clib::BSTArray<void>* array, const unsigned short* value);  // 1404c0410: BSTArray::Push

namespace {
struct Triangle {  // BSNavmeshTriangle  src: SHAPE
    unsigned short vertices[3];
    unsigned short neighbours[3];       // 06  by edge; 0xFFFF for none
    unsigned flags;                     // 0C  bits 0-2: the edge leads to another mesh; 0x800: seen by a search
};
static_assert(sizeof(Triangle) == 0x10, "BSNavmeshTriangle layout");
struct Mesh {  // src: SHAPE
    unsigned char _pad_0[0x50];
    Triangle* triangles;  // 50
    unsigned char _pad_58[8];
    unsigned triangleCount;  // 60
};
static_assert(sizeof(Mesh) == 0x68, "mesh layout");
enum { kSeen = 0x800,
       kNone = 0xFFFF };
}

extern "C" void sub_1404bfc60(Mesh* self, unsigned short triangle, clib::BSTArray<void>* collected) {
    if (triangle > self->triangleCount || (self->triangles[triangle].flags & kSeen))
        return;
    if (collected)
        BSTArray_u16_Push(collected, &triangle);
    self->triangles[triangle].flags |= kSeen;
    for (int edge = 0; edge < 3; ++edge) {
        const Triangle& current = self->triangles[triangle];
        const unsigned short neighbour = current.neighbours[edge];
        if (neighbour != kNone && !(current.flags & (1u << edge)))
            sub_1404bfc60(self, neighbour, collected);
    }
}
