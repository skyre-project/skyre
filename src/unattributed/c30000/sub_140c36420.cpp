// name: hkpInertiaTensorComputer::computeSphereVolumeMassProperties  // src: GUESS (confidence: high) (the packet's declaration in our sources; the call site passes a convex radius and a unit mass)
// sub_140c36420: fills the mass properties of a solid sphere: volume 4/3*pi*r^3, the given mass, a zero centre of mass and a diagonal
// inertia tensor of 0.4*m*r^2. Returns 1 and writes nothing when the radius or the mass is not positive, 0 otherwise.

#include <cstddef>
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// The mass properties this function fills; src: SHAPE (offsets as written: volume, mass, centre of mass, inertia tensor as three 16-byte columns; matches hkpMassProperties)
struct alignas(16) Struct_140c36420_massProperties {
    float volume;                       // 00
    float mass;                         // 04
    unsigned char _pad_08[0x8];         // 08
    float centerOfMass[4];              // 10
    float inertiaColumn0[4];            // 20
    float inertiaColumn1[4];            // 30
    float inertiaColumn2[4];            // 40
};
static_assert(sizeof(Struct_140c36420_massProperties) == 0x50, "Struct_140c36420_massProperties layout");
static_assert(offsetof(Struct_140c36420_massProperties, centerOfMass) == 0x10, "centerOfMass offset");
static_assert(offsetof(Struct_140c36420_massProperties, inertiaColumn0) == 0x20, "inertiaColumn0 offset");
static_assert(offsetof(Struct_140c36420_massProperties, inertiaColumn1) == 0x30, "inertiaColumn1 offset");
static_assert(offsetof(Struct_140c36420_massProperties, inertiaColumn2) == 0x40, "inertiaColumn2 offset");
}

// 4/3*pi, the sphere volume factor; src: GUESS (confidence: medium) (read from the multiplication by the radius in the retail code)
extern "C" float DAT_141a11ef4;
// 0.4, the solid sphere inertia factor; src: GUESS (confidence: medium) (read from the multiplication by m*r^2 in the retail code)
extern "C" float DAT_1418c1514;

extern "C" int sub_140c36420(float radius /* src: GUESS (high) */, float mass /* src: GUESS (high) */, Struct_140c36420_massProperties* result /* src: GUESS (high) */) {
    if (!(mass > 0.0f) || !(radius > 0.0f))
        return 1;

    const __m128 zero = _mm_setzero_ps();
    _mm_store_ps(result->inertiaColumn0, zero);
    _mm_store_ps(result->inertiaColumn1, zero);
    _mm_store_ps(result->inertiaColumn2, zero);
    result->inertiaColumn0[0] = 1.0f;
    result->inertiaColumn1[1] = 1.0f;
    result->inertiaColumn2[2] = 1.0f;
    _mm_store_ps(result->centerOfMass, zero);

    const float inertia = ((mass * radius) * radius) * kFloat_0p4;
    const float volume = ((radius * kFloat_4p18879) * radius) * radius;

    result->inertiaColumn0[0] = inertia;
    result->inertiaColumn1[1] = inertia;
    result->volume = volume;
    result->inertiaColumn2[2] = inertia;
    result->mass = mass;
    return 0;
}
