// name: hkpSphereMotion::getInertiaWorld  // src: LE_MAP (?getInertiaWorld@hkpSphereMotion@@ in matching code, , matched by vtable slot 0x6)
// sub_140b69010: the world inertia of a sphere motion: a diagonal matrix of one value, computed from the inverse inertia
// kept in inertiaAndMassInv.x: 1 / max(inverse inertia, epsilon).
// Virtual (slot 6 of hkpSphereMotion, vtable 1419eb828); reached when Havok or game code asks a sphere-motion body for
// its inertia (impulses / constraint setup on such bodies).
#include "types/hkpSphereMotion.h"
#include "global_names.h"  // global names

extern "C" float DAT_141829400;  // lower clamp of the inverse inertia (float epsilon, 1.192e-7)
extern "C" float DAT_141b5be28;  // 1.0

extern "C" void sub_140b69010(const hkpSphereMotion* self, clib::hkMatrix3f* inertiaOut) {
    float inverseInertia = self->inertiaAndMassInv.x;
    if (!(inverseInertia > kFloat_1p192093em7))
        inverseInertia = kFloat_1p192093em7;
    clib::hkVector4f zero = {0.0f, 0.0f, 0.0f, 0.0f};
    inertiaOut->col0 = zero;
    inertiaOut->col1 = zero;
    inertiaOut->col2 = zero;
    float inertia = kFloat_1_copy10 / inverseInertia;
    inertiaOut->col0.x = inertia;
    inertiaOut->col1.y = inertia;
    inertiaOut->col2.z = inertia;
}
