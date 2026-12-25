// name: BSCircleConstructor::CreateWireData  // src: FO4_PDB (?CreateWireData@BSCircleConstructor@@UEAA_N..., build/matching code)
// sub_1415928a0: makes the line of a circle around the Z axis: one corner for each slice and the first one again at the end.
#include "shape_mesh.h"
#include "types/BSCircleConstructor.h"

extern "C" bool sub_1415928a0(const BSCircleConstructor* self, shape::Corners* corners /* src: GUESS (high) */, clib::BSScrapArray<clib::NiColorA>* colors /* src: FO4_PDB */, shape::EdgeFlags* edges /* src: GUESS (high) */) {
    const float sliceAngle = shape::kFullTurn / (float)self->slices;  // src: GUESS (high)
    shape::SetCapacity(corners, self->slices + 1);
    shape::SetCapacity(edges, self->slices + 1);

    for (unsigned int slice = 0; slice < self->slices; ++slice) {  // src: GUESS (high)
        const shape::SineCosine angle((float)slice * sliceAngle);  // src: GUESS (high)
        shape::Add(corners, angle.OnCircle(self->radius, 0.0f));
        shape::Add(edges, true);
    }
    shape::Add(corners, {0.0f, self->radius, 0.0f});
    shape::Add(edges, false);
    return true;
}
