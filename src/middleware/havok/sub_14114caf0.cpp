// name: hkgpMesh: removes the triangles of a material  // src: GUESS (confidence: low) (what it does; the number at +50 of a triangle might be something else)
// Removes every triangle with a given number at +50.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "havok_gp_mesh.h"

extern "C" void sub_14114caf0(havok::GpMesh* self, int material) {
    for (havok::GpTriangle* triangle = self->firstTriangle; triangle;) {
        havok::GpTriangle* next = triangle->next;
        if (triangle->material == material) hkgpMesh_removeTriangle(self, triangle);
        triangle = next;
    }
    self->isPrepared = false;
}
