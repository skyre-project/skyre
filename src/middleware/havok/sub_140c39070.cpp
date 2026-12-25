// name: hkpInertiaTensorComputer::combineMassProperties  // src: HAVOK_SDK (the same arguments and work; high confidence)
// Mass, centre and inertia of a body made of parts. Fails if the parts have no mass.
#include <string.h>
#include "havok_mass_properties.h"
#include "havok_object.h"
#include "havok_simd.h"

extern "C" void hkVector4_setTransformedPos_a71c0(clib::hkVector4f* result, const clib::hkTransformf* transform, const clib::hkVector4f* point);  // 140aa71c0: setTransformedPos
extern "C" void hkMatrix3f_changeBasis(clib::hkMatrix3f* inertia, const clib::hkMatrix3f* rotation);  // 140aab0f0: hkMatrix3::changeBasis
extern "C" void hkMatrix3_add(clib::hkMatrix3f* sum, const clib::hkMatrix3f* inertia);  // 140aab140: hkMatrix3::add
extern "C" void AccumulatePointMassInertia(const clib::hkVector4f* position, float mass, clib::hkMatrix3f* inertia);  // 140c39770: adds the inertia of a point with a mass

extern "C" int sub_140c39070(const clib::hkArrayOf<havok::MassElement>* elements, havok::MassProperties* result) {
    using namespace hksimd;
    constexpr int kSuccess = 0, kFailure = 1;  // hkResult

    __m128 weighted = _mm_setzero_ps();
    float mass = 0.0f;
    float volume = 0.0f;
    for (int i = 0; i < elements->size; ++i) {
        clib::hkVector4f centre;
        hkVector4_setTransformedPos_a71c0(&centre, &elements->items[i].transform, &elements->items[i].properties.centerOfMass);
        volume += elements->items[i].properties.volume;
        mass += elements->items[i].properties.mass;
        weighted = _mm_add_ps(weighted, Scale(Vec(centre), elements->items[i].properties.mass));
    }
    if (!(mass > 0.0f)) return kFailure;

    const __m128 centreOfAll = Scale(weighted, 1.0f / mass);
    result->mass = mass;
    result->volume = volume;
    Vec(result->centerOfMass) = centreOfAll;
    memset(&result->inertiaTensor, 0, sizeof(result->inertiaTensor));
    for (int i = 0; i < elements->size; ++i) {
        clib::hkMatrix3f inertia = elements->items[i].properties.inertiaTensor;
        hkMatrix3f_changeBasis(&inertia, &elements->items[i].transform.rotation);
        clib::hkVector4f offset;
        hkVector4_setTransformedPos_a71c0(&offset, &elements->items[i].transform, &elements->items[i].properties.centerOfMass);
        Vec(offset) = _mm_sub_ps(Vec(offset), centreOfAll);
        AccumulatePointMassInertia(&offset, elements->items[i].properties.mass, &inertia);
        hkMatrix3_add(&result->inertiaTensor, &inertia);
    }
    return kSuccess;
}
