// name: hkgpMesh: removes the triangles of a region  // src: GUESS (confidence: medium) (what it does; sub_1411477a0 gives triangles that belong together this number)
// Removes every triangle of a region.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "havok_gp_mesh.h"

extern "C" void sub_14114cb60(havok::GpMesh* self, int region) {
    for (havok::GpTriangle* triangle = self->firstTriangle; triangle;) {
        havok::GpTriangle* next = triangle->next;
        if (triangle->region == region) hkgpMesh_removeTriangle(self, triangle);
        triangle = next;
    }
    self->isPrepared = false;
}
