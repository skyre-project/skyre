// name: hkgpMesh::updatePlane  // src: HAVOK_SDK (called from a matched function 0.920; the same declaration in the 2010.2.0-r1 x86 libraries; declared bool hkgpMesh::updatePlane(hkgpMeshBase::Triangle *))
#include "types/hkgpMesh.h"
#include <intrin.h>

namespace {
// Struct_141140480_triangle: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141140480_triangle {
    unsigned char _pad_0[0x10];
    char* vertexA;                        // 10  src: GUESS (medium)
    char* vertexB;                        // 18  src: GUESS (medium)
    char* vertexC;                        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_141140480_triangle) == 0x28, "Struct_141140480_triangle layout");
}

extern "C" char hkgpMesh_setPlane_401f0(void* self, void* a, void* b, void* c, void* out, bool flag);  // 1411401f0

// Wrapper: fetch three sub-object pointers (+0x20), call sub_1411401f0 into a local, copy result to a2[4] on success.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_141140480(hkgpMesh* mesh /* src: GUESS (medium) */, __m128* triangle /* name src: FO4_PDB */) {
    __m128 v;
    char* vertCObj = ((Struct_141140480_triangle*)triangle)->vertexC + 0x20;
    char* vertBObj = ((Struct_141140480_triangle*)triangle)->vertexB + 0x20;
    char* pd = ((Struct_141140480_triangle*)triangle)->vertexA + 0x20;
    if (!hkgpMesh_setPlane_401f0(mesh, pd, vertBObj, vertCObj, &v, true))
        return 0;
    triangle[4] = v;
    return 1;
}
