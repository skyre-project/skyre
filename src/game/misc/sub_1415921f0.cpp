// name: BSArrowConstructor::CreateTriangleData  // src: FO4_PDB (?CreateTriangleData@BSArrowConstructor@@UEAA_N..., build/matching code)
// sub_1415921f0: makes an arrow: a box as the shaft and a head five times as long as the arrow is thick. It is built along
// the X axis and then turned into its direction. An arrow that is too short has no shaft.
#include <math.h>
#include "ni_math.h"
#include "shape_mesh.h"
#include "types/BSArrowConstructor.h"
#include "types/BSBoxConstructor.h"
#include "global_names.h"  // global names

using Colors = clib::BSScrapArray<clib::NiColorA>;

extern "C" void* vtbl_141b4c2d8[];  // BSBoxConstructor
extern "C" const clib::NiPoint3 DAT_1420ced48;  // 1, 0, 0
extern "C" float NiPoint3_Normalize_c2d40(void* vector);  // 1406c2d40: NiPoint3::Length
extern "C" float asinf_a9900(float value);  // 1415a9900: asinf

namespace {

// Struct_1415921f0_arrow: a BSArrowConstructor with names; src: SHAPE
struct Struct_1415921f0_arrow {
    void** vtable;                      // 00
    float thickness;                    // 08  src: GUESS (high)
    clib::NiPoint3 direction;           // 0C  src: GUESS (high) as long as the arrow
};
static_assert(sizeof(Struct_1415921f0_arrow) == sizeof(BSArrowConstructor) && offsetof(Struct_1415921f0_arrow, direction) == offsetof(BSArrowConstructor, vector.x), "BSArrowConstructor layout");

// Struct_1415921f0_box: a BSBoxConstructor with names; src: SHAPE
struct Struct_1415921f0_box {
    void** vtable;                      // 00
    float x;                            // 08  src: GUESS (high) its sizes
    float y;                            // 0C  src: GUESS (high)
    float z;                            // 10  src: GUESS (high)
};
static_assert(sizeof(Struct_1415921f0_box) == sizeof(BSBoxConstructor), "BSBoxConstructor layout");

constexpr float kHalfTurn = 3.1415927f;
constexpr float kQuarterTurn = 1.5707964f;
constexpr float kHeadLength = 5.0f;  // times the thickness
constexpr float kHeadWidth = 3.0f;
constexpr float kShortest = 0.0001f;
constexpr unsigned int kHeadCorners = 6;
constexpr unsigned int kHeadIndices = 24;
const unsigned short kHead[kHeadIndices] = {4, 0, 5, 5, 0, 1, 1, 0, 2, 1, 2, 3, 3, 2, 4, 3, 4, 5, 2, 0, 4, 3, 5, 1};

__forceinline float ArcSine(float value) {
    if (value > -1.0f)
        return value < 1.0f ? asinf_a9900(value) : kQuarterTurn;
    return -kQuarterTurn;
}

// Makes the vector 1 long and returns how long it was; a very short one becomes zero.
__forceinline float Unitize(clib::NiPoint3& vector) {
    const float length = ni_math::Length(vector);  // src: GUESS (high)
    if (length <= 1e-6f) {
        vector = {0.0f, 0.0f, 0.0f};
        return 0.0f;
    }
    vector = ni_math::operator*(vector, 1.0f / length);
    return length;
}

__forceinline clib::NiMatrix3 RotationAbout(const clib::NiPoint3& axis, float angle) {
    const shape::SineCosine turn(angle);  // src: GUESS (high)
    const float rest = 1.0f - turn.cosine;  // src: GUESS (high)
    const float xy = axis.x * axis.y * rest;  // src: GUESS (high)
    const float xz = axis.x * axis.z * rest;  // src: GUESS (high)
    const float yz = axis.y * axis.z * rest;  // src: GUESS (high)
    const float sineX = turn.sine * axis.x;  // src: GUESS (high)
    const float sineY = turn.sine * axis.y;  // src: GUESS (high)
    const float sineZ = turn.sine * axis.z;  // src: GUESS (high)
    return {{
        {axis.x * axis.x * rest + turn.cosine, xy - sineZ, sineY + xz},
        {sineZ + xy, axis.y * axis.y * rest + turn.cosine, yz - sineX},
        {xz - sineY, sineX + yz, axis.z * axis.z * rest + turn.cosine},
    }};
}

// Makes room for `added` more items.
template <class T>
__forceinline void ReserveMore(clib::BSScrapArray<T>* array, unsigned int added) {
    if (array->size + added > array->capacity)
        shape::SetCapacity(array, array->size + added);
}

}  // namespace

extern "C" bool sub_1415921f0(const Struct_1415921f0_arrow* self, shape::Corners* corners /* src: GUESS (high) */, Colors* colors /* src: FO4_PDB */, shape::Indices* indices /* src: GUESS (high) */) {
    const float length = NiPoint3_Normalize_c2d40((void*)&self->direction);  // src: GUESS (high)
    const float headLength = self->thickness * kHeadLength;  // src: GUESS (high)
    const float shaftLength = length > headLength ? length - headLength : 0.0f;  // src: GUESS (high)
    if (fabsf(shaftLength) > kShortest) {
        Struct_1415921f0_box shaft = {vtbl_141b4c2d8, shaftLength, self->thickness, self->thickness};  // src: GUESS (high)
        ((BSBoxConstructor*)&shaft)->CreateTriangleData((Opaque_14158fbb0_verts__p*)corners, colors, (Opaque_14158fbb0_indices__p*)indices);
        for (unsigned int i = 0; i < corners->size; ++i)  // src: GUESS (high) the box has its middle at zero
            corners->items[i].x += shaftLength * 0.5f;
    }

    const unsigned int firstCorner = corners->size;  // src: GUESS (high)
    const float halfThickness = self->thickness * 0.5f;  // src: GUESS (high)
    const float headWidth = self->thickness * kHeadWidth;  // src: GUESS (high)
    ReserveMore(corners, kHeadCorners);
    shape::AddUnchecked(corners, {length, 0.0f, halfThickness});
    shape::AddUnchecked(corners, {length, 0.0f, -halfThickness});
    shape::AddUnchecked(corners, {shaftLength, headWidth, halfThickness});
    shape::AddUnchecked(corners, {shaftLength, headWidth, -halfThickness});
    shape::AddUnchecked(corners, {shaftLength, -headWidth, halfThickness});
    shape::AddUnchecked(corners, {shaftLength, -headWidth, -halfThickness});
    ReserveMore(indices, kHeadIndices);
    for (unsigned int i = 0; i < kHeadIndices; ++i)  // src: GUESS (high)
        shape::AddUnchecked(indices, (unsigned short)(kHead[i] + firstCorner));

    clib::NiPoint3 axis = ni_math::Cross(g_BSCubeMapCamera_SetFace_float, self->direction);  // src: GUESS (high)
    const float sine = Unitize(axis);  // src: GUESS (high) right only for an arrow of length 1
    const float angle = self->direction.x < 0.0f ? kHalfTurn - ArcSine(sine) : ArcSine(sine);  // src: GUESS (high)
    const clib::NiMatrix3 rotation = RotationAbout(axis, angle);  // src: GUESS (high)
    for (unsigned int i = 0; i < corners->size; ++i)  // src: GUESS (high)
        corners->items[i] = ni_math::Rotate(rotation, corners->items[i]);
    return true;
}
