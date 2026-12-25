// name: hkgpMesh::updatePlane  // src: HAVOK_SDK (called from a matched function 0.920; the same declaration in the 2010.2.0-r1 x86 libraries; declared bool hkgpMesh::updatePlane(hkgpMeshBase::Triangle *))
#include "types/hkgpMesh.h"
#include <intrin.h>

namespace {
// Struct_141140480_triangle: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141140480_triangle {
    unsigned char _pad_0[0x10];
    char* unk10;                        // 10
    char* unk18;                        // 18
    char* unk20;                        // 20
};
static_assert(sizeof(Struct_141140480_triangle) == 0x28, "Struct_141140480_triangle layout");
}

extern "C" char hkgpMesh_setPlane_401f0(void* self, void* a, void* b, void* c, void* out, bool flag);  // 1411401f0

// Wrapper: fetch three sub-object pointers (+0x20), call sub_1411401f0 into a local, copy result to a2[4] on success.
extern "C" char sub_141140480(hkgpMesh* a1, __m128* triangle /* name src: FO4_PDB */) {
    __m128 v;
    char* p9 = ((Struct_141140480_triangle*)triangle)->unk20 + 0x20;
    char* p8 = ((Struct_141140480_triangle*)triangle)->unk18 + 0x20;
    char* pd = ((Struct_141140480_triangle*)triangle)->unk10 + 0x20;
    if (!hkgpMesh_setPlane_401f0(a1, pd, p8, p9, &v, true))
        return 0;
    triangle[4] = v;
    return 1;
}
