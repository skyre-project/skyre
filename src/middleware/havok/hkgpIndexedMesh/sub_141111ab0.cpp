// name: hkGeometryEdgeTable_AddTriangles  // src: GUESS (confidence: low) (goes through a geometry's triangles and calls sub_141111b50 with the three vertex indices of each)
// sub_141111ab0: unpacks 16-byte int4 records into int64[3] and calls sub_141111b50
#include <stdint.h>
#include "types/hkGeometry.h"

extern "C" void hkgpIndexedMesh_addTriangle(void* self, int64_t* coords, int64_t idx, int material, int flags);  // 141111b50

struct Opaque_141111ab0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141111ab0(Opaque_141111ab0_a1* mesh /* src: GUESS (medium) */, hkGeometry* geometry /* src: GUESS (low) */) {
    int i = 0;
    if (geometry->triangles.size > 0) {
        int64_t offset = 0;
        do {
            int* rec = (int*)((char *)geometry->triangles.data + offset);
            int material = rec[3];
            int64_t coords[3];
            coords[0] = rec[0];
            coords[1] = rec[1];
            coords[2] = rec[2];
            hkgpIndexedMesh_addTriangle(mesh, coords, i, material, 0);
            ++i;
            offset += 0x10;
        } while (i < geometry->triangles.size);
    }
}
