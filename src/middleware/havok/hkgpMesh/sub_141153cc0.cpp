// name: hkgpMesh::TriangleShape::getBoundingBox  // src: HAVOK_SDK (between matched neighbours of the same object 0.833; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkAabb hkgpMesh::TriangleShape::getBoundingBox(void)const)
// The box around a triangle of a mesh.
#include "havok_gp_mesh.h"
#include "types/hkAabb.h"

namespace {
struct TriangleShape {  // hkgpMesh::TriangleShape
    const void* vtbl;                   // 00
    const havok::GpTriangle* triangle;  // 08
};
}  // namespace

extern "C" void ComputeAABBFromPoints(const clib::hkVector4f* points, int numPoints, hkAabb* aabb);  // 140aa7bb0

extern "C" hkAabb* sub_141153cc0(const TriangleShape* self, hkAabb* result) {
    const clib::hkVector4f points[3] = {
        self->triangle->vertices[0]->position,
        self->triangle->vertices[1]->position,
        self->triangle->vertices[2]->position,
    };
    ComputeAABBFromPoints(points, 3, result);
    return result;
}
