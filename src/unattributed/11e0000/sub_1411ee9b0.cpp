// name: EditorNavMeshBounds::GetAdjacentVerts  // src: FO4_PDB (order: between 1411ee8a0 and 1411eeca0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 456, here 418)
// Collects the corners that belong to just one of the triangles around a vertex, except the vertex itself.
#include "bst_array_push.h"

namespace {
struct Triangle;
struct Vertex {  // src: SHAPE
    unsigned char _pad_0[0x18];
    clib::BSTArray<Triangle*> triangles;  // 18  src: GUESS (medium)
    unsigned char _pad_30[4];
    int useCount;  // 34  src: GUESS (high)
};
static_assert(sizeof(Vertex) == 0x38, "vertex layout");
struct Triangle {  // src: SHAPE
    Vertex* corners[3];
};
}

extern "C" void sub_1411ee9b0(void* /*self*/, Vertex* vertex, clib::BSScrapArray<Vertex*>* border) {
    if (border->items)
        border->size = 0;
    Triangle**& triangles = *(Triangle***)&vertex->triangles.data;
    for (unsigned i = 0; i < vertex->triangles.size; ++i)
        for (int corner = 0; corner < 3; ++corner) triangles[i]->corners[corner]->useCount = 0;
    for (unsigned i = 0; i < vertex->triangles.size; ++i)
        for (int corner = 0; corner < 3; ++corner) ++triangles[i]->corners[corner]->useCount;
    for (unsigned i = 0; i < vertex->triangles.size; ++i) {
        const Triangle* triangle = triangles[i];
        for (int corner = 0; corner < 3; ++corner) {
            if (triangle->corners[corner]->useCount != 1 || triangle->corners[corner] == vertex)
                continue;
            unsigned index;
            {
                bstarray::AllocatorFunctor functor(vtbl_1417efb40, border);
                index = BSTArrayBase_AddUninitialized(&border->size, &functor, border->capacity, sizeof(Vertex*));
            }
            if (index != bstarray::kNoMemory)
                border->items[index] = triangle->corners[corner];
        }
    }
}
