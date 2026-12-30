// name: hkGeometryEdgeTable_AddTriangles  // src: GUESS (confidence: low) (goes through a geometry's triangles and calls sub_141111b50 with the three vertex indices of each)
// sub_141111ab0: unpacks 16-byte int4 records into int64[3] and calls sub_141111b50
#include <stdint.h>

namespace {
// Struct_141111ab0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141111ab0_a2 {
    unsigned char _pad_0[0x10];
    char* triangles;                        // 10  src: GUESS (medium)
    int triangleCount;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_141111ab0_a2) == 0x20, "Struct_141111ab0_a2 layout");
}

extern "C" void hkgpIndexedMesh_addTriangle(void* self, int64_t* coords, int64_t idx, int material, int flags);  // 141111b50

struct Opaque_141111ab0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141111ab0(Opaque_141111ab0_a1* mesh /* src: GUESS (medium) */, Struct_141111ab0_a2* geometry /* src: GUESS (low) */) {
    int i = 0;
    if (geometry->triangleCount > 0) {
        int64_t offset = 0;
        do {
            int* rec = (int*)(geometry->triangles + offset);
            int material = rec[3];
            int64_t coords[3];
            coords[0] = rec[0];
            coords[1] = rec[1];
            coords[2] = rec[2];
            hkgpIndexedMesh_addTriangle(mesh, coords, i, material, 0);
            ++i;
            offset += 0x10;
        } while (i < geometry->triangleCount);
    }
}
