// name: SphereSphereIntersect  // src: GUESS (confidence: medium) (sums two radii at +0x20/+0x10, squares, compares against a distance-squared from sub_1405655d0 on +4)
// sub_140568f50: returns (*(float*)(a1+0x20) + *(float*)(a2+0x10))^2 > sub_1405655d0(a1+4, a2+4)[0]
#include <intrin.h>

namespace {
// Struct_140568f50_other: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140568f50_other {
    unsigned char _pad_0[0x4];
    unsigned char center[0xC];           // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float radius;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140568f50_other) == 0x14, "Struct_140568f50_other layout");
}

namespace {
// Struct_140568f50_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140568f50_self {
    unsigned char _pad_0[0x4];
    unsigned char ray[0x1C];          // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
    float radius;                        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140568f50_self) == 0x24, "Struct_140568f50_self layout");
}

extern "C" __m128 GetSquaredDistancePointToRay(char* a, char* b);  // 1405655d0

extern "C" bool sub_140568f50(Struct_140568f50_self* self /* src: GUESS (low) */, Struct_140568f50_other* other /* src: GUESS (low) */) {
    float sum = self->radius + other->radius;  // src: GUESS (medium)
    // Hit test: combined radius squared versus the squared ray/point distance.
    return (float)(sum * sum) > _mm_cvtss_f32(GetSquaredDistancePointToRay((char*)&self->ray, (char*)&other->center));
}
