// name: hkpCompressedMeshShapeBuilder::snapGeometry  // src: GUESS (confidence: medium) (sub_1410e95c0 for every vertex of a geometry)
// Moves all vertices to multiples of the error.
#include "types/hkGeometry.h"

extern "C" void hkpCompressedMeshShapeBuilder_snapVertex(clib::hkVector4f* vertex, float error);  // 1410e95c0

extern "C" void sub_1410e9570(hkGeometry* geometry /* src: GUESS (high) */, float error /* src: GUESS (high) */) {
    for (int i = 0; i < geometry->vertices.size; ++i)
        hkpCompressedMeshShapeBuilder_snapVertex(&geometry->vertices.items[i], error);
}
