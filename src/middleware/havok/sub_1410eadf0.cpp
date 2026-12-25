// name: hkpCompressedMeshShapeBuilder::hasSeveralMaterials  // src: GUESS (confidence: medium) (compares a number that every triangle of a geometry has)
// Whether the triangles of a geometry differ in their material.
#include "types/hkGeometry.h"

extern "C" bool sub_1410eadf0(const hkGeometry* geometry) {
    struct Triangle {  // hkGeometry::Triangle  src: HAVOK_SDK
        int a, b, c, material;
    };
    const Triangle* triangles = (const Triangle*)geometry->triangles.data;
    const int material = triangles[0].material;
    for (int i = 1; i < geometry->triangles.size; ++i)
        if (triangles[i].material != material)
            return true;
    return false;
}
