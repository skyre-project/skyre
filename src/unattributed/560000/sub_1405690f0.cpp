// name: BoundingSphere::ContainsPoint  // src: GUESS (confidence: medium) (compares squared extent at +0x10 with distance from point to center at +4)
// sub_1405690f0: returns (*(float*)(a1+0x10))^2 > sub_140566020(a2, a1+4)
#include <windows.h>

namespace {
// Struct_1405690f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405690f0_self {
    unsigned char _pad_0[0x4];
    unsigned char center[0xC];           // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float extent;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1405690f0_self) == 0x14, "Struct_1405690f0_self layout");
}

extern "C" float GetSquaredConeDistance(float* a, float* b);  // 140566020

extern "C" bool sub_1405690f0(Struct_1405690f0_self* self /* src: GUESS (medium) */, float* point /* src: GUESS (medium) */) {
    float dist = GetSquaredConeDistance(point, (float*)&self->center);  // src: GUESS (low)
    float extent = self->extent;  // src: GUESS (low)
    return extent * extent > dist;
}
