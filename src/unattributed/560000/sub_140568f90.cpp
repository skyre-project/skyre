// name: SphereSphereOverlapTest  // src: GUESS (confidence: low) (compares radiusA+radiusB^2 against a center-distance-squared helper; a sphere-overlap shape)
// sub_140568f90: returns (a1->f10 + a2->f20)^2 > sub_1405655d0(a2+4, a1+4) (float low lane)
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140568f90_first: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140568f90_first {
    unsigned char _pad_0[0x4];
    unsigned char center[0xC];           // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float radius;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140568f90_first) == 0x14, "Struct_140568f90_first layout");
}

namespace {
// Struct_140568f90_second: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140568f90_second {
    unsigned char _pad_0[0x4];
    unsigned char ray[0x1C];          // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
    float radius;                        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140568f90_second) == 0x24, "Struct_140568f90_second layout");
}

extern "C" __m128 GetSquaredDistancePointToRay(char* a, char* b);  // 1405655d0

extern "C" bool sub_140568f90(Struct_140568f90_first* first /* src: GUESS (low) */, Struct_140568f90_second* second /* src: GUESS (low) */) {
    float sum = first->radius + second->radius;  // src: GUESS (medium)
    __m128 threshold = GetSquaredDistancePointToRay((char*)&second->ray, (char*)&first->center);  // src: GUESS (low)
    return (sum * sum) > threshold.m128_f32[0];
}
