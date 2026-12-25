// name: BSDiskConstructor::CreateTriangleData  // src: FO4_PDB (?CreateTriangleData@BSDiskConstructor@@UEAA_N..., build/matching code)
// sub_1415937e0: makes a disk, or a piece of one between two angles: corners along the edge at whole slices and at both
// ends, then the middle, and a triangle from the middle to each piece of the edge.
#include "shape_mesh.h"
#include "types/BSDiskConstructor.h"

namespace {

constexpr float kTurnsPerRadian = 0.15915494f;

__forceinline int Floor(float value) {
    float whole = (float)(int)value;  // src: GUESS (high)
    if (value - whole < 0.0f)
        whole -= 1.0f;
    return (int)whole;
}

__forceinline int Ceiling(float value) {
    float whole = (float)(int)value;  // src: GUESS (high)
    if (whole - value < 0.0f)
        whole += 1.0f;
    return (int)whole;
}

}  // namespace

extern "C" bool sub_1415937e0(const BSDiskConstructor* self, shape::Corners* corners /* src: GUESS (high) */, clib::BSScrapArray<clib::NiColorA>* colors /* src: FO4_PDB */, shape::Indices* indices /* src: GUESS (high) */) {
    const float sliceAngle = shape::kFullTurn / (float)self->slices;  // src: GUESS (high)
    shape::SetCapacity(corners, self->slices + 1);
    shape::SetCapacity(indices, self->slices * 3);

    const float slices = (float)self->slices;  // src: GUESS (high)
    int first = Floor(self->startAngle * slices * kTurnsPerRadian);  // src: GUESS (high)
    const int last = Ceiling(self->endAngle * slices * kTurnsPerRadian);  // src: GUESS (high)
    if (!(self->startAngle < self->endAngle))
        first -= self->slices;  // the piece goes past the full turn

    for (int slice = first; slice <= last; ++slice) {  // src: GUESS (high)
        float at;  // src: GUESS (high)
        if (slice == first)
            at = self->startAngle;
        else if (slice == last)
            at = self->endAngle;
        else
            at = (float)slice * sliceAngle;
        const shape::SineCosine angle(at);  // src: GUESS (high)
        shape::Add(corners, angle.OnCircle(self->radius, 0.0f));
    }
    const unsigned int middle = shape::Add(corners, {0.0f, 0.0f, 0.0f});  // src: GUESS (high)

    const unsigned int triangles = last - first + 1;  // src: GUESS (high)
    for (unsigned int i = 0; i < triangles; ++i)  // src: GUESS (high)
        shape::AddTriangle(indices, i + 1, i, middle);
    return true;
}
