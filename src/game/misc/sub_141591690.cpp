// name: BSCylinderConstructor::CreateTriangleData  // src: FO4_PDB (?CreateTriangleData@BSCylinderConstructor@@UEAA_N..., build/matching code)
// sub_141591690: makes a cylinder, or a cone, along the Z axis: two corners for each slice, the middles of both ends, and
// for each slice two triangles on the side and one on each end. An end without a radius is a point and has no triangles.
#include "shape_mesh.h"
#include "types/BSCylinderConstructor.h"

namespace {

// Struct_141591690_cylinder: a BSCylinderConstructor with the members the types header does not name; src: SHAPE
struct Struct_141591690_cylinder {
    void** vtable;                      // 00
    float topRadius;                    // 08  src: GUESS (high)
    float bottomRadius;                 // 0C  src: GUESS (high)
    float height;                       // 10  src: GUESS (high)
    unsigned int slices;                // 14  src: GUESS (high)
};
static_assert(offsetof(Struct_141591690_cylinder, slices) == offsetof(BSCylinderConstructor, sliceCount) && sizeof(Struct_141591690_cylinder) == sizeof(BSCylinderConstructor), "BSCylinderConstructor layout");

}  // namespace

extern "C" bool sub_141591690(const Struct_141591690_cylinder* self, shape::Corners* corners /* src: GUESS (high) */, clib::BSScrapArray<clib::NiColorA>* colors /* src: FO4_PDB */, shape::Indices* indices /* src: GUESS (high) */) {
    const float sliceAngle = shape::kFullTurn / (float)self->slices;  // src: GUESS (high)
    const float top = self->height * 0.5f;  // src: GUESS (high)
    const float bottom = self->height * -0.5f;  // src: GUESS (high)
    shape::SetCapacity(corners, self->slices * 2 + 2);
    shape::SetCapacity(indices, (self->slices + 1) * 6);

    for (unsigned int slice = 0; slice < self->slices; ++slice) {  // src: GUESS (high)
        const shape::SineCosine angle((float)slice * sliceAngle);  // src: GUESS (high)
        shape::Add(corners, angle.OnCircle(self->bottomRadius, bottom));
        shape::Add(corners, angle.OnCircle(self->topRadius, top));
    }
    unsigned int bottomMiddle = bstarray::kNoMemory;  // src: GUESS (high)
    if (self->bottomRadius > 0.0f)
        bottomMiddle = shape::Add(corners, {0.0f, 0.0f, bottom});
    unsigned int topMiddle = bstarray::kNoMemory;  // src: GUESS (high)
    if (self->topRadius > 0.0f)
        topMiddle = shape::Add(corners, {0.0f, 0.0f, top});

    for (unsigned int slice = 0; slice < self->slices; ++slice) {  // src: GUESS (high)
        const unsigned int here = slice * 2;  // src: GUESS (high)
        const unsigned int next = slice < self->slices - 1 ? here + 2 : 0;  // src: GUESS (high)
        shape::AddTriangle(indices, here, here + 1, next);
        shape::AddTriangle(indices, next + 1, next, here + 1);
        if (bottomMiddle != bstarray::kNoMemory)
            shape::AddTriangle(indices, next, bottomMiddle, here);
        if (topMiddle != bstarray::kNoMemory)
            shape::AddTriangle(indices, here + 1, topMiddle, next + 1);
    }
    return true;
}
