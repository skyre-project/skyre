// name: ComputeSphericalShellDistance  // src: GUESS (confidence: medium) (squared distance from center at +0x38 compared against radii at +0x24/+0x28, returns signed shell di)
// Computes the distance of a 3D point from a spherical shell [rMin, rMax] centered at *(a1)+0x38.
#include <math.h>
#include <stdint.h>

namespace {
// Struct_1408d72c0_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408d72c0_p_2 {
    unsigned char _pad_0[0x24];
    float unk24;                        // 24
    float unk28;                        // 28
    unsigned char _pad_2C[0xC];
    float unk38;                        // 38
    float unk3C;                        // 3C
    float unk40;                        // 40
};
static_assert(sizeof(Struct_1408d72c0_p_2) == 0x44, "Struct_1408d72c0_p_2 layout");
}

namespace {
struct Struct_1408d72c0_p;
}

namespace {
// Struct_1408d72c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d72c0_a1 {
    Struct_1408d72c0_p* unk00;  // 00
};
static_assert(sizeof(Struct_1408d72c0_a1) == 0x8, "Struct_1408d72c0_a1 layout");
}

extern "C" float sub_1408d72c0(Struct_1408d72c0_a1* holder /* src: GUESS (medium) */, const float* point /* src: GUESS (medium) */) {
    Struct_1408d72c0_p_2* p = (Struct_1408d72c0_p_2*)holder->unk00;
    float dx = point[4] - *(const float*)&p->unk38;
    float dy = point[5] - *(const float*)&p->unk3C;
    float dz = point[6] - *(const float*)&p->unk40;
    float distSq = dy * dy + dx * dx + dz * dz;

    float rMin = *(const float*)&p->unk24;
    if (distSq < rMin * rMin)
        return rMin - sqrtf(distSq);

    float rMax = *(const float*)&p->unk28;
    if (distSq > rMax * rMax)
        return sqrtf(distSq) - rMax;

    return 0.0f;
}
