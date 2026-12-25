// name: BSSphereConstructor::CreateVertexArray  // src: FO4_PDB (?CreateVertexArray@BSSphereConstructor@@QEAAXAEAV?$BSScrapArray@VNiPoint3@@@@@Z, build/matching code)
// sub_141590d50: makes the corners of a sphere, three for each triangle. It starts with an octahedron and then cuts each
// triangle into four, as often as asked for; the new corners are moved out to the sphere.
#include "ni_math.h"
#include "shape_mesh.h"

extern "C" bool BSScrapArray_Resize_93c70(shape::Corners* corners, unsigned int size);  // 141593c70: Resize; new corners are zero

namespace {

// Struct_141590d50_sphere: a BSSphereConstructor; the types header does not have its members; src: SHAPE
struct Struct_141590d50_sphere {
    void** vtable;                      // 00
    float radius;                       // 08  src: GUESS (high)
    unsigned int subdivisions;          // 0C  src: GUESS (high)
};
static_assert(sizeof(Struct_141590d50_sphere) == 0x10, "BSSphereConstructor layout");

constexpr float kDiagonal = 0.70710677f;
constexpr unsigned int kStartCorners = 24;
const clib::NiPoint3 kOctahedron[kStartCorners] = {
    {0.0f, 0.0f, 1.0f},
    {kDiagonal, -kDiagonal, 0.0f},
    {kDiagonal, kDiagonal, 0.0f},
    {0.0f, 0.0f, 1.0f},
    {kDiagonal, kDiagonal, 0.0f},
    {-kDiagonal, kDiagonal, 0.0f},
    {0.0f, 0.0f, 1.0f},
    {-kDiagonal, kDiagonal, 0.0f},
    {-kDiagonal, -kDiagonal, 0.0f},
    {0.0f, 0.0f, 1.0f},
    {-kDiagonal, -kDiagonal, 0.0f},
    {kDiagonal, -kDiagonal, 0.0f},
    {0.0f, 0.0f, -1.0f},
    {kDiagonal, kDiagonal, 0.0f},
    {kDiagonal, -kDiagonal, 0.0f},
    {0.0f, 0.0f, -1.0f},
    {-kDiagonal, kDiagonal, 0.0f},
    {kDiagonal, kDiagonal, 0.0f},
    {0.0f, 0.0f, -1.0f},
    {-kDiagonal, -kDiagonal, 0.0f},
    {-kDiagonal, kDiagonal, 0.0f},
    {0.0f, 0.0f, -1.0f},
    {kDiagonal, -kDiagonal, 0.0f},
    {-kDiagonal, -kDiagonal, 0.0f},
};

__forceinline clib::NiPoint3 MiddleOnSphere(const clib::NiPoint3& a, const clib::NiPoint3& b) {
    return ni_math::Unitized(ni_math::operator*(ni_math::operator+(a, b), 0.5f));
}

// Retail hands the old corners over by reference, so after the list has grown they come from its old block.
__forceinline void CutTriangle(shape::Corners* corners, unsigned int first) {
    const clib::NiPoint3* const old = &corners->items[first];  // src: GUESS (high)
    const clib::NiPoint3 middle01 = MiddleOnSphere(old[0], old[1]);  // src: GUESS (high)
    const clib::NiPoint3 middle12 = MiddleOnSphere(old[2], old[1]);  // src: GUESS (high)
    const clib::NiPoint3 middle20 = MiddleOnSphere(old[2], old[0]);  // src: GUESS (high)

    shape::Add(corners, corners->items[first]);
    shape::Add(corners, middle01);
    shape::Add(corners, middle20);
    shape::Add(corners, middle01);
    shape::Add(corners, corners->items[first + 1]);
    shape::Add(corners, middle12);
    shape::Add(corners, middle12);
    shape::Add(corners, corners->items[first + 2]);
    shape::Add(corners, middle20);

    corners->items[first] = middle01;
    corners->items[first + 1] = middle12;
    corners->items[first + 2] = middle20;
}

}  // namespace

extern "C" void sub_141590d50(const Struct_141590d50_sphere* self, shape::Corners* corners /* src: GUESS (high) */) {
    BSScrapArray_Resize_93c70(corners, kStartCorners);
    for (unsigned int i = 0; i < kStartCorners; ++i)  // src: GUESS (high)
        corners->items[i] = kOctahedron[i];

    for (unsigned int round = 0; round < self->subdivisions; ++round) {  // src: GUESS (high)
        const unsigned int triangles = corners->size / 3;  // src: GUESS (high)
        for (unsigned int i = 0; i < triangles; ++i)  // src: GUESS (high)
            CutTriangle(corners, i * 3);
    }

    for (unsigned int i = 0; i < corners->size; ++i)  // src: GUESS (high)
        corners->items[i] = ni_math::operator*(corners->items[i], self->radius);
}
