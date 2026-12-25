// name: BSRingConstructor::CreateTriangleData  // src: FO4_PDB (?CreateTriangleData@BSRingConstructor@@UEAA_N..., build/matching code)
// sub_141592af0: makes a flat ring around the Z axis: two corners for each slice, one on each circle, and two triangles
// between a slice and the next one. The middle is added for each circle too, though no triangle uses it.
#include "shape_mesh.h"
#include "types/BSRingConstructor.h"

namespace {

// Struct_141592af0_ring: a BSRingConstructor; the types header does not have the radii; src: SHAPE
struct Struct_141592af0_ring {
    void** vtable;                      // 00
    float firstRadius;                  // 08  src: GUESS (high)
    float secondRadius;                 // 0C  src: GUESS (high)
    unsigned int slices;                // 10  src: FO4_PDB
};
static_assert(offsetof(Struct_141592af0_ring, slices) == offsetof(BSRingConstructor, slices) && sizeof(Struct_141592af0_ring) == sizeof(BSRingConstructor), "BSRingConstructor layout");

}  // namespace

extern "C" bool sub_141592af0(const Struct_141592af0_ring* self, shape::Corners* corners /* src: GUESS (high) */, clib::BSScrapArray<clib::NiColorA>* colors /* src: FO4_PDB */, shape::Indices* indices /* src: GUESS (high) */) {
    const float sliceAngle = shape::kFullTurn / (float)self->slices;  // src: GUESS (high)
    shape::SetCapacity(corners, self->slices * 2 + 2);
    shape::SetCapacity(indices, self->slices * 6);

    for (unsigned int slice = 0; slice < self->slices; ++slice) {  // src: GUESS (high)
        const shape::SineCosine angle((float)slice * sliceAngle);  // src: GUESS (high)
        shape::Add(corners, angle.OnCircle(self->firstRadius, 0.0f));
        shape::Add(corners, angle.OnCircle(self->secondRadius, 0.0f));
    }
    if (self->firstRadius > 0.0f)
        shape::Add(corners, {0.0f, 0.0f, 0.0f});
    if (self->secondRadius > 0.0f)
        shape::Add(corners, {0.0f, 0.0f, 0.0f});

    for (unsigned int slice = 0; slice < self->slices; ++slice) {  // src: GUESS (high)
        const unsigned int here = slice * 2;  // src: GUESS (high)
        const unsigned int next = slice < self->slices - 1 ? here + 2 : 0;  // src: GUESS (high)
        shape::AddTriangle(indices, here, here + 1, next);
        shape::AddTriangle(indices, next + 1, next, here + 1);
    }
    return true;
}
