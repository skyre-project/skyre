// name: BSCapsuleConstructor::CreateTriangleData  // src: FO4_PDB (?CreateTriangleData@BSCapsuleConstructor@@UEAA_N..., build/matching code)
// sub_141591d30: makes a capsule along the Z axis: four rings of corners (two at the ends of the straight part, two halfway
// round the caps), the tips of the caps, and the triangles between them.
#include "shape_mesh.h"
#include "types/BSCapsuleConstructor.h"

extern "C" bool BSScrapArray_Resize_93c70(shape::Corners* corners, unsigned int size);  // 141593c70: Resize; new corners are zero
extern "C" bool BSScrapArray_SetSize_c0c10(shape::Indices* indices, unsigned int size);  // 1404c0c10: SetSize

namespace {

constexpr unsigned int kRings = 4;
constexpr float kHalfwayRadius = 0.70710677f;  // the sine of 45 degrees
constexpr float kHalfwayHeight = 0.29289323f;  // how far it is from there to the tip, 1 - cos 45

struct IndexWriter {
    shape::Indices* indices;
    unsigned int count;
    __forceinline void Add(int corner) { indices->items[count++] = (unsigned short)corner; }
    __forceinline void AddTriangle(int a, int b, int c) {
        Add(a);
        Add(b);
        Add(c);
    }
};

// All triangles between the corners number `slice` and `next` of the rings.
__forceinline void AddSide(IndexWriter& writer, int slice, int next, int slices, int tips) {
    for (unsigned int ring = 0; ring < kRings - 1; ++ring) {  // src: GUESS (high)
        const int lower = ring * slices;  // src: GUESS (high)
        const int upper = lower + slices;  // src: GUESS (high)
        writer.AddTriangle(lower + slice, lower + next, upper + next);
        writer.AddTriangle(lower + slice, upper + next, upper + slice);
    }
    writer.AddTriangle(next, slice, tips);
    writer.AddTriangle(slices * (kRings - 1) + slice, slices * (kRings - 1) + next, tips + 1);
}

}  // namespace

extern "C" bool sub_141591d30(const BSCapsuleConstructor* self, shape::Corners* corners /* src: GUESS (high) */, clib::BSScrapArray<clib::NiColorA>* colors /* src: FO4_PDB */, shape::Indices* indices /* src: GUESS (high) */) {
    const unsigned int cornerCount = self->slices * kRings + 2;  // src: GUESS (high)
    BSScrapArray_Resize_93c70(corners, cornerCount);
    BSScrapArray_SetSize_c0c10(indices, self->slices * kRings * 6);

    const float tip = self->height * 0.5f;  // src: GUESS (high)
    const float straight = tip - self->radius;  // src: GUESS (high)
    const float halfway = tip - self->radius * kHalfwayHeight;  // src: GUESS (high)
    const float sliceAngle = shape::kFullTurn / (float)self->slices;  // src: GUESS (high)
    float at = 0.0f;  // src: GUESS (high)
    for (unsigned int slice = 0; slice < self->slices; ++slice) {  // src: GUESS (high)
        const shape::SineCosine angle(at);  // src: GUESS (high)
        at += sliceAngle;
        const float x = angle.cosine * self->radius;  // src: GUESS (high)
        const float y = angle.sine * self->radius;  // src: GUESS (high)
        corners->items[slice] = {x * kHalfwayRadius, y * kHalfwayRadius, -halfway};
        corners->items[slice + self->slices] = {x, y, -straight};
        corners->items[slice + self->slices * 2] = {x, y, straight};
        corners->items[slice + self->slices * 3] = {x * kHalfwayRadius, y * kHalfwayRadius, halfway};
    }
    const unsigned int tips = cornerCount - 2;  // src: GUESS (high)
    corners->items[tips] = {0.0f, 0.0f, -tip};
    corners->items[tips + 1] = {0.0f, 0.0f, tip};

    IndexWriter writer = {indices, 0};  // src: GUESS (high)
    const unsigned short slices = (unsigned short)self->slices;  // src: GUESS (high)
    for (unsigned short slice = 0; slice < self->slices - 1; ++slice)  // src: GUESS (high)
        AddSide(writer, slice, slice + 1, slices, tips);
    AddSide(writer, slices - 1, 0, slices, tips);
    return true;
}
